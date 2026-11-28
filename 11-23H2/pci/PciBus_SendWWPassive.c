/*
 * XREFs of PciBus_SendWWPassive @ 0x1C00192E4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C880 (RootPmeEventDispatcher.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C0018FDC (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     PciBus_WakeStateM @ 0x1C0019A90 (PciBus_WakeStateM.c)
 */

char __fastcall PciBus_SendWWPassive(char *Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  char result; // al

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_d(
      *((_QWORD *)Context + 109),
      4u,
      5u,
      0x16u,
      (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
      *((_DWORD *)Context + 73));
  }
  v2 = *((_QWORD *)Context + 51);
  Context[424] = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *((_DWORD *)Context + 72) == 3
         && ((*(_BYTE *)(*((_QWORD *)Context + 17) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
         && *((_QWORD *)Context + 18) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_DWORD *)(Context + 388);
  }
  PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 33), 0, v3, PciBus_WaitWakeCompletion, Context, (PIRP *)Context + 52);
  result = PciBus_WakeStateM(Context, 3LL);
  if ( *((_QWORD *)Context + 13) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*((_QWORD *)Context + 13) + 872LL),
        4u,
        5u,
        0x17u,
        (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
        Context);
    }
    return PciBus_PowerDereference(*((volatile signed __int32 **)Context + 13), 7);
  }
  return result;
}
