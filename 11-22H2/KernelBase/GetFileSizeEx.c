/*
 * XREFs of GetFileSizeEx @ 0x1800729D0
 * Callers:
 *     sub_18012A570 @ 0x18012A570 (sub_18012A570.c)
 *     sub_180148ACC @ 0x180148ACC (sub_180148ACC.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileSizeEx(HANDLE hFile, PLARGE_INTEGER lpFileSize)
{
  int v3; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  _BYTE FileInformation[8]; // [rsp+40h] [rbp-28h] BYREF
  LONGLONG v7; // [rsp+48h] [rbp-20h]

  v3 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
  if ( v3 < 0 )
  {
    sub_18002BF60(v3);
    return 0;
  }
  else
  {
    lpFileSize->QuadPart = v7;
    return 1;
  }
}
