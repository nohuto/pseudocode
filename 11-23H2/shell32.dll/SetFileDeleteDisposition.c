/*
 * XREFs of SetFileDeleteDisposition
 * Callers:
 *     SHFastDeleteFile
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall SetFileDeleteDisposition(void *a1)
{
  char FileInformation[8]; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  FileInformation[0] = 1;
  IoStatusBlock = 0LL;
  return NtSetInformationFile(a1, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation) >= 0;
}
