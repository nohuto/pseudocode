/*
 * XREFs of PciBus_SendWWPassive @ 0x1C0019E18
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C0019B0C (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciBus_WakeStateM @ 0x1C001A5E0 (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_D @ 0x1C001AA8C (WPP_RECORDER_SF_D_ea_1C001AA8C.c)
 */

__int64 __fastcall PciBus_SendWWPassive(char *Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  __int64 result; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_D(
      *((_QWORD *)Context + 109),
      4,
      5,
      22,
      (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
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
        (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
        Context);
    }
    return PciBus_PowerDereference(*((volatile signed __int32 **)Context + 13), 7);
  }
  return result;
}
