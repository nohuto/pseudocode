/*
 * XREFs of HidpAllocatePingPongIrps @ 0x1C0037138
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000DE10 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     HidpSetMaxReportSize @ 0x1C000E020 (HidpSetMaxReportSize.c)
 *     HidpInitializePingPongIrps @ 0x1C0037210 (HidpInitializePingPongIrps.c)
 */

__int64 __fastcall HidpAllocatePingPongIrps(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // esi

  v1 = 0;
  v3 = 2;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 688),
        2,
        5,
        10,
        (__int64)&WPP_bd61c7f72cc836e51daeaa4d8e68466b_Traceguids,
        *(_QWORD *)a1);
    *(_DWORD *)(a1 + 232) = 0;
    *(_QWORD *)(a1 + 240) = MmBadPointer;
  }
  else if ( (unsigned int)HidpSetMaxReportSize(a1) )
  {
    while ( 1 )
    {
      *(_DWORD *)(a1 + 232) = v3;
      v3 >>= 1;
      v1 = HidpInitializePingPongIrps(a1);
      if ( v1 >= 0 )
        break;
      if ( v3 < 2 )
      {
        *(_DWORD *)(a1 + 232) = 0;
        return (unsigned int)v1;
      }
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 280), 1);
  }
  return (unsigned int)v1;
}
