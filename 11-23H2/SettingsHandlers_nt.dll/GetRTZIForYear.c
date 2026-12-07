/*
 * XREFs of GetRTZIForYear
 * Callers:
 *     GetDstDataForNextYear
 *     GetDstDataForPreviousYear
 *     GetDstDataForYear
 * Callees:
 *     __security_check_cookie
 *     _itow_s
 *     GetRTZI
 */

__int64 __fastcall GetRTZIForYear(HKEY a1, unsigned __int16 a2, BYTE *a3)
{
  unsigned int v5; // ebx
  wchar_t Buffer[8]; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147467259;
  if ( !itow_s(a2, Buffer, 5uLL, 10) )
  {
    return (unsigned int)GetRTZI(a1, Buffer, a3);
  }
  return v5;
}
