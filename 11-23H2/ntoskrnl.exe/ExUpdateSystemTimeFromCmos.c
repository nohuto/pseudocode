/*
 * XREFs of ExUpdateSystemTimeFromCmos
 * Callers:
 *     ExpTimeRefreshWork
 *     KdpTimeSlipWork
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     ExLocalTimeToSystemTime
 *     ExpSetSystemTime
 *     HalQueryRealTimeClock
 *     RtlTimeFieldsToTime
 */

void __fastcall ExUpdateSystemTimeFromCmos(char a1, __int64 a2, LARGE_INTEGER a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  LARGE_INTEGER Time; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  TIME_FIELDS TimeFields; // [rsp+48h] [rbp-18h] BYREF

  SystemTime.QuadPart = 0LL;
  Time.QuadPart = 0LL;
  TimeFields = 0LL;
  if ( !(_DWORD)a2 )
  {
    a2 = (unsigned int)ExpMaxTimeSeperationBeforeCorrect;
  }
  v4 = 10000000LL * (unsigned int)a2;
  if ( HalQueryRealTimeClock(&TimeFields, a2, a3) && RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    if ( ExpRealTimeIsUniversal )
    {
      SystemTime = Time;
    }
    else
    {
      ExLocalTimeToSystemTime(&Time, &SystemTime);
    }
    v8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( SystemTime.QuadPart <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - SystemTime.QuadPart;
    }
    else
    {
      v5 = SystemTime.QuadPart - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v5 > v4 )
    {
      ExpSetSystemTime(0, a1, 2);
    }
  }
}
