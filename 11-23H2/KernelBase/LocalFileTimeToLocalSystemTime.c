/*
 * XREFs of LocalFileTimeToLocalSystemTime @ 0x180174960
 * Callers:
 *     <none>
 * Callees:
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18000CCD0 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     GetTzSpecificTimeBias @ 0x18000D594 (GetTzSpecificTimeBias.c)
 */

BOOL __cdecl LocalFileTimeToLocalSystemTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const FILETIME *localFileTime,
        SYSTEMTIME *localSystemTime)
{
  BOOL v6; // ebx
  unsigned __int16 v8[12]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  if ( !(unsigned int)LocalFileTimeToLocalSystemTimeInternal((__int64 *)localFileTime, v8)
    || !(unsigned int)GetTzSpecificTimeBias((__int64)timeZoneInformation, (LARGE_INTEGER *)localFileTime, v8[0], &v9) )
  {
    return 0;
  }
  LOBYTE(v6) = (unsigned int)LocalFileTimeToLocalSystemTimeInternal((__int64 *)localFileTime, localSystemTime) != 0;
  return v6;
}
