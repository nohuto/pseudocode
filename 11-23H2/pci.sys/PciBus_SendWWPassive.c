/*
 * XREFs of PciBus_SendWWPassive
 * Callers:
 *     PciBus_SendCancelWWBusPowerAvailablePassive
 *     RootPmeEventDispatcher
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_WakeStateM
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciBus_SendWWPassive(__int64 a1)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  __int64 v4; // r8

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 872),
      4u,
      5u,
      0x16u,
      (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
      *(_DWORD *)(a1 + 292));
  }
  v2 = *(_QWORD *)(a1 + 408);
  *(_BYTE *)(a1 + 424) = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(a1 + 288) == 3
         && ((*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
         && *(_QWORD *)(a1 + 144) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(a1 + 388);
  }
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(a1 + 264),
    0,
    v3,
    (PREQUEST_POWER_COMPLETE)PciBus_WaitWakeCompletion,
    (PVOID)a1,
    (PIRP *)(a1 + 416));
  PciBus_WakeStateM(a1, 3LL, v4);
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 104) + 872LL),
        4u,
        5u,
        0x17u,
        (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(_QWORD *)(a1 + 104), 7);
  }
}
