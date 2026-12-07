/*
 * XREFs of LdrpResValidateFileHandle
 * Callers:
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     NtQueryInformationFile
 */

NTSTATUS __fastcall LdrpResValidateFileHandle(char *a1)
{
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h] BYREF
  _BYTE FileInformation[40]; // [rsp+40h] [rbp-38h] BYREF

  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return STATUS_INVALID_HANDLE;
  }
  else
  {
    return NtQueryInformationFile(a1, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
}
