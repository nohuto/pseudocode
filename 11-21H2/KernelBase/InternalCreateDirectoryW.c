/*
 * XREFs of InternalCreateDirectoryW @ 0x18003E6A0
 * Callers:
 *     CreateDirectoryW @ 0x18003E670 (CreateDirectoryW.c)
 * Callees:
 *     GetFullPathNameW @ 0x18003B150 (GetFullPathNameW.c)
 *     RtlAreLongPathsEnabled @ 0x18003F8E0 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

__int64 __fastcall InternalCreateDirectoryW(LPCWSTR lpFileName, __int64 a2)
{
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // edi
  ULONG v8; // ecx
  DWORD FullPathNameW; // eax
  _UNICODE_STRING NtName; // [rsp+60h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+80h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+100h] [rbp+77h] BYREF
  LPWSTR FilePart; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, 0LL, &RelativeName) )
  {
    v8 = 3;
LABEL_16:
    RtlSetLastWin32Error(v8);
    return 0LL;
  }
  if ( !RtlAreLongPathsEnabled()
    && NtName.Length > 0x1F0u
    && (*lpFileName != 92 || lpFileName[1] != 92 || lpFileName[2] != 63 || lpFileName[3] != 92) )
  {
    FullPathNameW = GetFullPathNameW(lpFileName, 0, 0LL, &FilePart);
    if ( !FullPathNameW || FullPathNameW + 12 > 0x104 )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtName.Buffer);
      v8 = 206;
      goto LABEL_16;
    }
  }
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
  if ( a2 )
    ObjectAttributes.SecurityDescriptor = *(PVOID *)(a2 + 8);
  v6 = NtCreateFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 2u, 0x204021u, 0LL, 0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v6 < 0 )
  {
    if ( RtlIsDosDeviceName_U(lpFileName) )
      v6 = -1073741565;
    BaseSetLastNTError((unsigned int)v6);
    return 0LL;
  }
  NtClose(FileHandle);
  return 1LL;
}
