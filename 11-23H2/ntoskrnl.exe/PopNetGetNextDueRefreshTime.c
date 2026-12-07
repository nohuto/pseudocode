/*
 * XREFs of PopNetGetNextDueRefreshTime
 * Callers:
 *     PopNetRefreshTimerWorkerCallback
 *     PopNetWnfLowPowerEpochCallback
 * Callees:
 *     ExLocalTimeToSystemTime
 *     ExSystemTimeToLocalTime
 */

LARGE_INTEGER PopNetGetNextDueRefreshTime()
{
  LARGE_INTEGER LocalTime; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp+10h] BYREF

  LocalTime.QuadPart = 0LL;
  SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  if ( qword_140C3CD68
    && *(__int64 *)&SharedUserData.SystemTime.LowPart < qword_140C3CD68
    && qword_140C3CD68 - *(_QWORD *)&SharedUserData.SystemTime.LowPart >= 1200000000 )
  {
    return (LARGE_INTEGER)(qword_140C3CD68 - 1200000000);
  }
  else
  {
    ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
    LocalTime.QuadPart = LocalTime.QuadPart
                       + 18000000000LL
                       - (LocalTime.QuadPart + 18000000000LL) % 18000000000LL
                       - 1200000000
                       + (-(__int64)((unsigned __int64)(18000000000LL
                                                      - (LocalTime.QuadPart + 18000000000LL) % 18000000000LL) < 0x47868C00) & 0x430E23400LL);
    ExLocalTimeToSystemTime(&LocalTime, &LocalTime);
    return LocalTime;
  }
}
