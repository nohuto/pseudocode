/*
 * XREFs of PciLogDeviceEndDStateTransition
 * Callers:
 *     PciBridgeLogDStateTransition
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     WPP_RECORDER_SF_qDDDsLi
 */

char __fastcall PciLogDeviceEndDStateTransition(__int64 a1, __int64 a2, char a3)
{
  _UNKNOWN **v5; // rax
  int v6; // ebx
  const char *v7; // r8
  int v9; // [rsp+20h] [rbp-48h]
  unsigned __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0LL;
  v5 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      v6 = *(_DWORD *)(a1 + 32);
      KeQueryInterruptTimePrecise(&v10);
      v7 = "PDO";
      if ( !a3 )
      {
        v7 = "FDO";
      }
      LOBYTE(v5) = WPP_RECORDER_SF_qDDDsLi(
                     *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
                     (unsigned __int8)v6 >> 5,
                     (__int64)v7,
                     0x3Au,
                     v9,
                     a1,
                     *(_DWORD *)(a1 + 28),
                     v6 & 0x1F);
    }
  }
  return (char)v5;
}
