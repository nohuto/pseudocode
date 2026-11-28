/*
 * XREFs of LocalSystemTimeToLocalFileTime @ 0x1801749F0
 * Callers:
 *     <none>
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18000C654 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetTzSpecificTimeBias @ 0x18000D594 (GetTzSpecificTimeBias.c)
 */

BOOL __cdecl LocalSystemTimeToLocalFileTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const SYSTEMTIME *localSystemTime,
        FILETIME *localFileTime)
{
  BOOL v6; // ebx
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v8 = *(__m128i *)localSystemTime;
  if ( _mm_srli_si128(v8, 8).m128i_i16[2] == 60 )
    v8.m128i_i16[6] = 59;
  v6 = 0;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v8, &v9)
    || !(unsigned int)GetTzSpecificTimeBias((__int64)timeZoneInformation, &v9, v8.m128i_u16[0], &v10) )
  {
    return 0;
  }
  LOBYTE(v6) = (unsigned int)LocalSystemTimeToLocalFileTimeInternal(localSystemTime, localFileTime) != 0;
  return v6;
}
