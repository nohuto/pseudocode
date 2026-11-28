/*
 * XREFs of PciDisablePme @ 0x1C001D5C8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001CF50 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C001D3AC (PciDevice_WakeTriggered.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C001CE44 (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C001E084 (WPP_RECORDER_SF_Dq.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0021E60 (ExpressRootPortAckPmeEvent.c)
 */

char __fastcall PciDisablePme(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx

  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFDFFFuLL);
  if ( (*(_DWORD *)(a1 + 1408) & 0x800LL) != 0 )
  {
    LOBYTE(v4) = PciAdjustPmeEnable(a1, 0, 0);
    v5 = *(_QWORD *)(a1 + 144);
    if ( *(_DWORD *)(v5 + 288) == 3 )
    {
      LOBYTE(v4) = (PciSystemWideHackFlags & 0x80u) == 0;
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        v6 = *(_QWORD *)(v5 + 144);
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 992);
          if ( *(_DWORD *)v7 != 4 )
          {
            if ( *(_DWORD *)v7 == 5 )
            {
              v7 = *(_QWORD *)(v7 + 1728);
            }
            else
            {
              if ( *(_DWORD *)v7 != 6 )
                return (char)v4;
              v7 = *(_QWORD *)(v7 + 1904);
            }
          }
          if ( v7 )
            LOBYTE(v4) = ExpressRootPortAckPmeEvent(v7);
        }
      }
    }
  }
  else
  {
    v4 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        LOBYTE(v4) = WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4, a3, 45);
    }
  }
  return (char)v4;
}
