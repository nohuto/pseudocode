/*
 * XREFs of LocalSystemTimeToLocalFileTime @ 0x18017C040
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C654 @ 0x18000C654 (sub_18000C654.c)
 *     sub_18000D594 @ 0x18000D594 (sub_18000D594.c)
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
  if ( !(unsigned int)sub_18000C654(&v8, &v9)
    || !(unsigned int)sub_18000D594((__int64)timeZoneInformation, &v9, v8.m128i_u16[0], &v10) )
  {
    return 0;
  }
  LOBYTE(v6) = (unsigned int)sub_18000C654(localSystemTime, localFileTime) != 0;
  return v6;
}
