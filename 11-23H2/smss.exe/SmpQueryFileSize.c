/*
 * XREFs of SmpQueryFileSize
 * Callers:
 *     SmpCopyFile
 *     SmpGetDumpDestination
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall SmpQueryFileSize(void *a1, _QWORD *a2)
{
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  _QWORD FileInformation[3]; // [rsp+40h] [rbp-28h] BYREF

  result = NtQueryInformationFile(a1, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
  if ( result >= 0 )
  {
    *a2 = FileInformation[0];
  }
  return result;
}
