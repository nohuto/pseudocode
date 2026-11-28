/*
 * XREFs of TzSpecificLocalTimeToSystemTime @ 0x18000C1B0
 * Callers:
 *     <none>
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18000C654 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18000CCD0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetTzSpecificTimeBias @ 0x18000D594 (GetTzSpecificTimeBias.c)
 */

BOOL __stdcall TzSpecificLocalTimeToSystemTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  BOOL v6; // ebx
  __m128i v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v8 = *(__m128i *)lpLocalTime;
  if ( _mm_srli_si128(v8, 8).m128i_i16[2] == 60 )
    v8.m128i_i16[6] = 59;
  v6 = 0;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v8, &v9, 0LL)
    || !(unsigned int)GetTzSpecificTimeBias(lpTimeZoneInformation, &v9, v8.m128i_u16[0], &v10)
    || !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpLocalTime, &v9, &v10) )
  {
    return 0;
  }
  v8.m128i_i64[0] = v10 + v9;
  LOBYTE(v6) = (unsigned int)LocalFileTimeToLocalSystemTimeInternal(&v8, lpUniversalTime, 0LL) != 0;
  return v6;
}
