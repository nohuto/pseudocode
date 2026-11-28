/*
 * XREFs of GetFileSecurityW @ 0x1800C5B30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileSecurityW(
        LPCWSTR lpFileName,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  int v9; // edx
  int v10; // ecx
  ACCESS_MASK v11; // r14d
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  int SecurityObject; // edi
  HANDLE FileHandle; // [rsp+30h] [rbp-51h] BYREF
  _UNICODE_STRING NtName; // [rsp+38h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-9h] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v9 = 0;
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  if ( (RequestedInformation & 0x10000) != 0 )
    v9 = 16908288;
  v10 = v9 | 0x20000;
  if ( (RequestedInformation & 0x17) == 0 )
    v10 = v9;
  if ( (RequestedInformation & 0x20) != 0 )
    v10 |= 0x20000u;
  if ( (RequestedInformation & 0x40) != 0 )
    v10 |= 0x20000u;
  if ( (RequestedInformation & 0x80u) != 0 )
    v10 |= 0x20000u;
  if ( (RequestedInformation & 0x100) != 0 )
    v10 |= 0x20000u;
  v11 = v10 | 0x1000000;
  if ( (RequestedInformation & 8) == 0 )
    v11 = v10;
  if ( RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, 0LL, &RelativeName) )
  {
    Buffer = NtName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.ObjectName = &NtName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    SecurityObject = NtOpenFile(&FileHandle, v11, &ObjectAttributes, &IoStatusBlock, 7u, 0x200000u);
    if ( SecurityObject == -1073741811 )
      SecurityObject = NtOpenFile(&FileHandle, v11, &ObjectAttributes, &IoStatusBlock, 7u, 0);
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( SecurityObject < 0
      || (SecurityObject = NtQuerySecurityObject(
                             FileHandle,
                             RequestedInformation,
                             pSecurityDescriptor,
                             nLength,
                             lpnLengthNeeded),
          NtClose(FileHandle),
          SecurityObject < 0) )
    {
      BaseSetLastNTError(SecurityObject);
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    BaseSetLastNTError(-1073741773);
    return 0;
  }
}
