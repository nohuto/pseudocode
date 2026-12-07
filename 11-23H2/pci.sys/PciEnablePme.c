/*
 * XREFs of PciEnablePme
 * Callers:
 *     PciDevice_WaitWake
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     PciAdjustPmeEnable
 *     WPP_RECORDER_SF_Dq
 */

char __fastcall PciEnablePme(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  int v5; // [rsp+20h] [rbp-28h]

  if ( (*(_DWORD *)(a1 + 1408) & 0x800LL) != 0 )
  {
    LOBYTE(v3) = PciAdjustPmeEnable(a1, 1, 0);
  }
  else
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LOBYTE(v3) = WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL), 4u, a3, 0x2Cu, v5);
      }
    }
  }
  return (char)v3;
}
