/*
 * XREFs of PciBus_StirringD0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     PciBus_ProcessDeferredPmeEvents
 */

__int64 __fastcall PciBus_StirringD0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 992);
    if ( v3 )
    {
      ExpressDownstreamSwitchPortEnableInterrupts(v3);
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  PciBus_ProcessDeferredPmeEvents(a1);
  PoFxReportDevicePoweredOn(*(POHANDLE *)(a1 + 848));
  return 12LL;
}
