/*
 * XREFs of SmpSetTargetAttributes
 * Callers:
 *     SmpDeleteFile
 *     SmpForceDeleteTargetFile
 *     SmpTryOverwriteReadonlyFile
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall SmpSetTargetAttributes(void *a1, unsigned int a2)
{
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h] BYREF
  _OWORD FileInformation[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v5; // [rsp+60h] [rbp-18h]

  v5 = a2;
  memset(FileInformation, 0, sizeof(FileInformation));
  result = NtSetInformationFile(a1, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
