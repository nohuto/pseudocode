/*
 * XREFs of PciBus_PoFxIdle @ 0x1C0018560
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_i @ 0x1C001A5E8 (WPP_RECORDER_SF_i_ea_1C001A5E8.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 872), a2, a3, 12);
  }
  KeClearEvent((PRKEVENT)(a1 + 600));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 848), a2);
}
