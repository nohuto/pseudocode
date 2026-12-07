/*
 * XREFs of HUBPDO_CompleteWaitWake
 * Callers:
 *     HUBDSM_AckingPortEventInD3Cold
 *     HUBDSM_CompletingWaitWakeOnDetachDuringSuspending
 *     HUBDSM_DisarmingDeviceForWakeOnD0Entry
 *     HUBDSM_WaitingForD0EntryOnHwWake
 *     HUBPDO_WakeNotificationIoctlComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

void __fastcall HUBPDO_CompleteWaitWake(__int64 a1)
{
  KIRQL v2; // bl
  __int64 v3; // rax
  int v4; // esi
  char v5[4]; // [rsp+28h] [rbp-10h]

  v2 = KfRaiseIrql(2u);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 16));
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 688))(
         WdfDriverGlobals,
         v3,
         0LL);
  KeLowerIrql(v2);
  if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = v4;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      3u,
      5u,
      0x94u,
      &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
      *(_DWORD *)v5);
  }
}
