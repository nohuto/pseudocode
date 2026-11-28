/*
 * XREFs of GetRTZIForYear @ 0x180224B6C
 * Callers:
 *     GetDstDataForNextYear @ 0x18022420C (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x180224260 (GetDstDataForPreviousYear.c)
 *     GetDstDataForYear @ 0x1802242A8 (GetDstDataForYear.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     _itow_s @ 0x18000D53E (_itow_s.c)
 *     GetRTZI @ 0x180224B20 (GetRTZI.c)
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
