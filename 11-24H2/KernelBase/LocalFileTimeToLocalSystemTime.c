/*
 * XREFs of LocalFileTimeToLocalSystemTime @ 0x18009C690
 * Callers:
 *     <none>
 * Callees:
 *     GetTzSpecificTimeBias @ 0x18009E184 (GetTzSpecificTimeBias.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18009FC90 (LocalFileTimeToLocalSystemTimeInternal.c)
 */

BOOL __cdecl LocalFileTimeToLocalSystemTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const FILETIME *localFileTime,
        SYSTEMTIME *localSystemTime)
{
  BOOL v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  v9 = 0LL;
  v8 = 0LL;
  if ( !(unsigned int)LocalFileTimeToLocalSystemTimeInternal(localFileTime, &v8, 0LL)
    || !(unsigned int)GetTzSpecificTimeBias(timeZoneInformation, localFileTime, (unsigned __int16)v8, &v9) )
  {
    return 0;
  }
  LOBYTE(v6) = (unsigned int)LocalFileTimeToLocalSystemTimeInternal(localFileTime, localSystemTime, &v9) != 0;
  return v6;
}
