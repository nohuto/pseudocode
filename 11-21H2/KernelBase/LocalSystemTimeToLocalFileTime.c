/*
 * XREFs of LocalSystemTimeToLocalFileTime @ 0x180148850
 * Callers:
 *     <none>
 * Callees:
 *     GetTzSpecificTimeBias @ 0x1800884F4 (GetTzSpecificTimeBias.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8 (LocalSystemTimeToLocalFileTimeInternal.c)
 */

BOOL __cdecl LocalSystemTimeToLocalFileTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const SYSTEMTIME *localSystemTime,
        FILETIME *localFileTime)
{
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = *(__m128i *)localSystemTime;
  if ( _mm_srli_si128(v7, 8).m128i_i16[2] == 60 )
    v7.m128i_i16[6] = 59;
  return (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v7, &v8, 0LL)
      && (unsigned int)GetTzSpecificTimeBias((__int64)timeZoneInformation, &v8, v7.m128i_u16[0], &v9)
      && (unsigned int)LocalSystemTimeToLocalFileTimeInternal(localSystemTime, localFileTime, (__int64)&v9);
}
