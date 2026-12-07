/*
 * XREFs of PopThermalUpdateTelemetryClientCount
 * Callers:
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PopThermalZoneAdd
 *     PopThermalZoneRemove
 * Callees:
 *     KeCancelTimer2
 *     KeSetTimer2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void __fastcall PopThermalUpdateTelemetryClientCount(char a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalTelemetryLock);
  if ( a1 )
  {
    if ( ++PopThermalTelemetryClientCount == 1 )
    {
      v2[0] = 0LL;
      v2[1] = -1LL;
      KeSetTimer2((__int64)&PopThermalTelemetryTimer, -864000000000LL, 0LL, (__int64)v2);
    }
  }
  else if ( !--PopThermalTelemetryClientCount )
  {
    KeCancelTimer2((__int64)&PopThermalTelemetryTimer, 0LL);
  }
  PopReleaseRwLock(&PopThermalTelemetryLock);
}
