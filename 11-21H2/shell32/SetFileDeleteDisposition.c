/*
 * XREFs of SetFileDeleteDisposition @ 0x1801E935C
 * Callers:
 *     SHFastDeleteFile @ 0x1801E90F0 (SHFastDeleteFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SetFileDeleteDisposition(void *a1)
{
  char FileInformation[8]; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  FileInformation[0] = 1;
  IoStatusBlock = 0LL;
  return NtSetInformationFile(a1, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation) >= 0;
}
