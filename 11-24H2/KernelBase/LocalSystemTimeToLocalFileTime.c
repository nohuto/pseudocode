/*
 * XREFs of LocalSystemTimeToLocalFileTime @ 0x18009C490
 * Callers:
 *     <none>
 * Callees:
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18009DDD0 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     GetTzSpecificTimeBias @ 0x18009E184 (GetTzSpecificTimeBias.c)
 */

BOOL __cdecl LocalSystemTimeToLocalFileTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const SYSTEMTIME *localSystemTime,
        FILETIME *localFileTime)
{
  SYSTEMTIME v3; // xmm0
  BOOL v4; // ebx
  SYSTEMTIME v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v3 = *localSystemTime;
  v4 = 0;
  v10 = 0LL;
  v9 = v3;
  v11 = 0LL;
  if ( (unsigned __int16)WORD2(*(_QWORD *)&localSystemTime->wHour) == 60 )
    v9.wSecond = 59;
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v9, &v10, 0LL)
    || !(unsigned int)GetTzSpecificTimeBias(timeZoneInformation, &v10, v9.wYear, &v11) )
  {
    return 0;
  }
  LOBYTE(v4) = (unsigned int)LocalSystemTimeToLocalFileTimeInternal(localSystemTime, localFileTime, &v11) != 0;
  return v4;
}
