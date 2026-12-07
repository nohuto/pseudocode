/*
 * XREFs of ?RmpPowerBoostArmWatchdog@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 * Callers:
 *     ?RmpPowerBoostEnableDisable@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 *     ?RmpPowerBoostWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpPowerBoostArmWatchdog(struct _RM_POWERBOOST_CONTEXT *a1)
{
  int v2; // r8d
  unsigned int v3; // edx
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v2 = *((_DWORD *)a1 + 16);
  v3 = InterruptTime.QuadPart / 0x2710uLL - *((_DWORD *)a1 + 2);
  if ( v3 >= 0xBB8 )
  {
    *((_DWORD *)a1 + 16) = v2 & 0xFFFFFFFE;
  }
  else
  {
    *((_DWORD *)a1 + 16) = v2 | 1;
    DueTime.QuadPart = -10000LL * (3000 - v3);
    TpSetTimer(*((PTP_TIMER *)a1 + 3), &DueTime, 0, 0);
  }
}
