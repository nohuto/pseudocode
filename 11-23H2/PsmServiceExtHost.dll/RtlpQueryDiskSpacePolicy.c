/*
 * XREFs of RtlpQueryDiskSpacePolicy
 * Callers:
 *     RtlQueryResourcePolicy
 * Callees:
 *     __security_check_cookie
 *     NtClose_0
 *     RtlpQueryDiskSpacePolicyByHandle
 *     StringCbPrintfW
 */

__int64 __fastcall RtlpQueryDiskSpacePolicy(__int64 a1, int *a2)
{
  NTSTATUS DiskSpacePolicyByHandle; // ebx
  wchar_t *v4; // rcx
  __int64 v5; // rdx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v8; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t pszDest[264]; // [rsp+C0h] [rbp-40h] BYREF

  FileHandle = 0LL;
  if ( BYTE2(RtlpUserPolicies) )
  {
    *a2 = BYTE2(RtlpUserPolicies);
    return 0;
  }
  else
  {
    StringCbPrintfW(pszDest, 0x208uLL, L"\\??\\%s", a1);
    v4 = pszDest;
    v8 = 0LL;
    v5 = 0x7FFFLL;
    while ( *v4 )
    {
      ++v4;
      if ( !--v5 )
      {
        goto LABEL_8;
      }
    }
    LOWORD(v8) = 2 * (0x7FFF - v5);
    WORD1(v8) = v8 + 2;
    *((_QWORD *)&v8 + 1) = pszDest;
LABEL_8:
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v8;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    DiskSpacePolicyByHandle = NtCreateFile(
                                &FileHandle,
                                0x100080u,
                                &ObjectAttributes,
                                &IoStatusBlock,
                                0LL,
                                0,
                                FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                                FILE_OPEN,
                                FILE_SYNCHRONOUS_IO_NONALERT,
                                0LL,
                                0);
    if ( DiskSpacePolicyByHandle >= 0 )
    {
      DiskSpacePolicyByHandle = RtlpQueryDiskSpacePolicyByHandle(FileHandle, a2);
      if ( DiskSpacePolicyByHandle >= 0 )
      {
        DiskSpacePolicyByHandle = 0;
      }
    }
    if ( FileHandle )
    {
      NtClose_0(FileHandle);
    }
  }
  return (unsigned int)DiskSpacePolicyByHandle;
}
