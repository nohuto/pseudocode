/*
 * XREFs of GetVolumeInformationW @ 0x18002C5F0
 * Callers:
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18002BF10 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetVolumeInformationA @ 0x18002C2E0 (GetVolumeInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetVolumeInformationByHandleW @ 0x18002C970 (GetVolumeInformationByHandleW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetVolumeInformationW(
        LPCWSTR lpRootPathName,
        LPWSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  const WCHAR *v12; // rcx
  PWCH Buffer; // rbx
  int v14; // edi
  NTSTATUS v15; // eax
  NTSTATUS v16; // edi
  BOOL VolumeInformationByHandleW; // ebx
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  ULONG OldMode; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE FileHandle; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+50h] [rbp-B0h] BYREF
  ULONG DataWritten; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING LinkTarget; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR v26; // [rsp+80h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES v28; // [rsp+B8h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK v30; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD FileInformation[136]; // [rsp+110h] [rbp+10h] BYREF
  char v32; // [rsp+330h] [rbp+230h] BYREF

  v26 = lpFileSystemNameBuffer;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  OldMode = 0;
  v12 = (const WCHAR *)&v19;
  v19 = 92;
  if ( lpRootPathName )
    v12 = lpRootPathName;
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  if ( RtlDosPathNameToNtPathName_U(v12, &NtPathName, 0LL, 0LL) )
  {
    Buffer = NtPathName.Buffer;
    if ( NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 1] != 92 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      BaseSetLastNTError(-1073741773);
      return 0;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &NtPathName;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RtlSetThreadErrorMode(0x10u, &OldMode);
    v14 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
    RtlSetThreadErrorMode(OldMode, 0LL);
    if ( v14 < 0 )
    {
      BaseSetLastNTError(v14);
      goto LABEL_10;
    }
    *(&v28.Length + 1) = 0;
    *(&v28.Attributes + 1) = 0;
    SymbolicLinkHandle = 0LL;
    *(_DWORD *)(&LinkTarget.MaximumLength + 1) = 0;
    v30 = 0LL;
    if ( !FileHandle
      || NtQueryInformationFile(FileHandle, &v30, FileInformation, 0x218u, FileNameInformation) < 0
      || *((_WORD *)&FileInformation[1] + (unsigned int)((FileInformation[0] >> 1) - 1)) != 92 )
    {
      v28.Length = 48;
      NtPathName.Length -= 2;
      v28.RootDirectory = 0LL;
      v28.ObjectName = &NtPathName;
      v28.Attributes = 64;
      *(_OWORD *)&v28.SecurityDescriptor = 0LL;
      v15 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &v28);
      NtPathName.Length += 2;
      if ( v15 < 0
        || (LinkTarget.Buffer = (PWCH)&v32,
            *(_DWORD *)&LinkTarget.Length = 68157440,
            DataWritten = 0,
            v16 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &DataWritten),
            NtClose(SymbolicLinkHandle),
            v16 < 0) )
      {
        NtClose(FileHandle);
        RtlSetLastWin32Error(0x90u);
LABEL_10:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        return 0;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    VolumeInformationByHandleW = GetVolumeInformationByHandleW(
                                   FileHandle,
                                   lpVolumeNameBuffer,
                                   nVolumeNameSize,
                                   lpVolumeSerialNumber,
                                   lpMaximumComponentLength,
                                   lpFileSystemFlags,
                                   v26,
                                   nFileSystemNameSize);
    NtClose(FileHandle);
    return VolumeInformationByHandleW;
  }
  else
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
}
