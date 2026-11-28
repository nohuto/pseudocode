/*
 * XREFs of BaseMarkFileForDelete @ 0x18012CD40
 * Callers:
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 *     sub_18004F380 @ 0x18004F380 (sub_18004F380.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     ReplaceFileExInternal @ 0x180065890 (ReplaceFileExInternal.c)
 *     sub_1800B009C @ 0x1800B009C (sub_1800B009C.c)
 *     sub_18012DB04 @ 0x18012DB04 (sub_18012DB04.c)
 *     sub_18012EAE4 @ 0x18012EAE4 (sub_18012EAE4.c)
 *     CreateDirectoryExW @ 0x180131270 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  _OWORD FileInformation[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h]

  if ( !a2 )
  {
    LODWORD(v7) = 0;
    NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v7;
  }
  if ( (a2 & 1) != 0 )
  {
    v7 = 128LL;
    memset(FileInformation, 0, sizeof(FileInformation));
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}
