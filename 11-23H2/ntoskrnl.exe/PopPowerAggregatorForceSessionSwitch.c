/*
 * XREFs of PopPowerAggregatorForceSessionSwitch
 * Callers:
 *     PdcPoReportLidState
 *     PopPowerSourceChangeCallback
 *     PopPreCriticalBatteryNotify
 * Callees:
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

void __fastcall PopPowerAggregatorForceSessionSwitch(unsigned int a1)
{
  __int64 v2; // rcx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !PopPlatformAoAc )
  {
    Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage();
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  v3 = 0;
  if ( (_DWORD)xmmword_140C3AAD0 == 1 )
  {
    v2 = 3LL;
    if ( a1 != 4 && BYTE8(xmmword_140C3AAE0) )
    {
      v2 = 2LL;
    }
    goto LABEL_12;
  }
  if ( (_DWORD)xmmword_140C3AAD0 == 4 && BYTE8(xmmword_140C3AAE0) && ((a1 - 43) & 0xFFFFFFFC) == 0 && a1 != 44 )
  {
    v2 = 10LL;
LABEL_12:
    PopPowerAggregatorHandleIntentUnsafe(v2, &v3, 0, a1);
  }
  PopReleaseRwLock(&PopPowerAggregatorLock);
}
