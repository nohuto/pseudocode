/*
 * XREFs of PciLogDeviceEndDStateTransition @ 0x1C000ED40
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0009E30 (PciPowerUpDeviceTimerCallback.c)
 *     PciBridgeLogDStateTransition @ 0x1C000E240 (PciBridgeLogDStateTransition.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDsLi @ 0x1C000EFF4 (WPP_RECORDER_SF_qDDDsLi.c)
 */

char __fastcall PciLogDeviceEndDStateTransition(__int64 a1, __int64 a2, char a3)
{
  _UNKNOWN **v5; // rax
  int v6; // ebx
  const char *v7; // r8
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0LL;
  v5 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v6 = *(_DWORD *)(a1 + 32);
      KeQueryInterruptTimePrecise(&v9);
      v7 = "PDO";
      if ( !a3 )
        v7 = "FDO";
      LOBYTE(v5) = WPP_RECORDER_SF_qDDDsLi(
                     *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                     (unsigned __int8)v6 >> 5,
                     (_DWORD)v7,
                     53);
    }
  }
  return (char)v5;
}
