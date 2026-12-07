/*
 * XREFs of PciBus_PoFxIdleState
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Ddi
 */

void __fastcall PciBus_PoFxIdleState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG v4; // edi
  int v6; // [rsp+20h] [rbp-28h]

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Ddi(*(PVOID *)(a1 + 872), a2, a3, a4, v6);
  }
  PoFxCompleteIdleState(*(POHANDLE *)(a1 + 848), v4);
}
