/*
 * XREFs of PciEnablePme @ 0x1C001D5AC
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_WaitWake @ 0x1C001CF90 (PciDevice_WaitWake.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C001CD34 (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C001DF74 (WPP_RECORDER_SF_Dq.c)
 */

char __fastcall PciEnablePme(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax

  if ( (*(_DWORD *)(a1 + 1408) & 0x800LL) != 0 )
  {
    LOBYTE(v3) = PciAdjustPmeEnable(a1, 1, 0);
  }
  else
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        LOBYTE(v3) = WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4, a3, 44);
    }
  }
  return (char)v3;
}
