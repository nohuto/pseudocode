/*
 * XREFs of ExpRefreshSystemTime
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     ExAcquireTimeRefreshLock
 *     ExLocalTimeToSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExReleaseResourceLite
 *     ExSystemTimeToLocalTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     KeLeaveCriticalRegion
 *     KeSetSystemTime
 *     PoNotifySystemTimeSet
 *     PsGetCurrentServerSiloGlobals
 *     RtlTimeFieldsToTime
 *     RtlTimeToTimeFields
 */

void ExpRefreshSystemTime()
{
  __int64 v0; // rbx
  unsigned __int8 v1; // di
  __int64 v2; // rdx
  LARGE_INTEGER v3; // r8
  int v4; // esi
  LARGE_INTEGER v5; // rax
  int v6; // [rsp+28h] [rbp-28h]
  TIME_FIELDS TimeFields; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER Time; // [rsp+70h] [rbp+20h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+78h] [rbp+28h] BYREF
  LARGE_INTEGER v10; // [rsp+80h] [rbp+30h] BYREF

  SystemTime.QuadPart = 0LL;
  v10.QuadPart = 0LL;
  Time.QuadPart = 0LL;
  TimeFields = 0LL;
  v0 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 157);
  ExAcquireTimeRefreshLock(1u);
  v1 = ExpSystemIsInCmosMode;
  if ( HalQueryRealTimeClock(&TimeFields, v2, v3) )
  {
    if ( RtlTimeFieldsToTime(&TimeFields, &Time) )
    {
      v4 = *(_DWORD *)(v0 + 436);
      if ( ExpRefreshTimeZoneInformation(0) )
      {
        if ( v4 != *(_DWORD *)(v0 + 436) )
        {
          v5 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          if ( !ExpRealTimeIsUniversal )
          {
            if ( v1 )
            {
              ExLocalTimeToSystemTime(&Time, &v10);
              KeSetSystemTime((__int64)&v10, (__int64)&SystemTime, 0);
              goto LABEL_10;
            }
            ExSystemTimeToLocalTime(&SystemTime, &Time);
            RtlTimeToTimeFields(&Time, &TimeFields);
            HalSetRealTimeClock(&TimeFields.Year);
            v5 = SystemTime;
          }
          v10 = v5;
LABEL_10:
          PoNotifySystemTimeSet((__int64 *)&v10, (__int64 *)&SystemTime, 3, &Time, *(_DWORD *)(v0 + 436), v6, v1);
        }
      }
    }
  }
  ExReleaseResourceLite(&ExpTimeRefreshLock);
  KeLeaveCriticalRegion();
}
