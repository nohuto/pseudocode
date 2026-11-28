/*
 * XREFs of LocalFileTimeToLocalSystemTime @ 0x18017BFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CCD0 @ 0x18000CCD0 (sub_18000CCD0.c)
 *     sub_18000D594 @ 0x18000D594 (sub_18000D594.c)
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
  if ( !(unsigned int)sub_18000CCD0((__int64 *)localFileTime, v8)
    || !(unsigned int)sub_18000D594((__int64)timeZoneInformation, (LARGE_INTEGER *)localFileTime, v8[0], &v9) )
  {
    return 0;
  }
  LOBYTE(v6) = (unsigned int)sub_18000CCD0((__int64 *)localFileTime, localSystemTime) != 0;
  return v6;
}
