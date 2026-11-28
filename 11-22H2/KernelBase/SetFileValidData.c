/*
 * XREFs of SetFileValidData @ 0x18008A8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetFileValidData(HANDLE hFile, LONGLONG ValidDataLength)
{
  int v2; // eax
  _IO_STATUS_BLOCK v4; // [rsp+30h] [rbp-18h] BYREF
  LONGLONG v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = ValidDataLength;
  v2 = NtSetInformationFile(hFile, &v4, &v5, 8u, FileValidDataLengthInformation);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
