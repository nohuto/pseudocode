/*
 * XREFs of GetRTZIForYear @ 0x1801F4CF8
 * Callers:
 *     GetDstDataForNextYear @ 0x1801F4398 (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x1801F43F0 (GetDstDataForPreviousYear.c)
 *     GetDstDataForYear @ 0x1801F4438 (GetDstDataForYear.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _itow_s @ 0x18000FE96 (_itow_s.c)
 *     GetRTZI @ 0x1801F4CAC (GetRTZI.c)
 */

__int64 __fastcall GetRTZIForYear(HKEY a1, unsigned __int16 a2, BYTE *a3)
{
  unsigned int v5; // ebx
  wchar_t Buffer[8]; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147467259;
  if ( !itow_s(a2, Buffer, 5uLL, 10) )
    return (unsigned int)GetRTZI(a1, (const WCHAR *)Buffer, a3);
  return v5;
}
