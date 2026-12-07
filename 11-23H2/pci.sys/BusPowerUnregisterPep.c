/*
 * XREFs of BusPowerUnregisterPep
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     WPP_RECORDER_SF_d
 */

void __fastcall BusPowerUnregisterPep(__int64 a1)
{
  POHANDLE v2; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 872),
      4u,
      5u,
      0xAu,
      (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
      *(_DWORD *)(a1 + 292));
  }
  v2 = *(POHANDLE *)(a1 + 848);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 848) = 0LL;
    PoFxUnregisterDevice(v2);
  }
}
