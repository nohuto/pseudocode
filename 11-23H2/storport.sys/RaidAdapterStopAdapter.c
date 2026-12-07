/*
 * XREFs of RaidAdapterStopAdapter
 * Callers:
 *     RaidAdapterStop
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterStopAdapter(__int64 a1)
{
  KIRQL v2; // bl
  int v3; // esi

  if ( (*(_BYTE *)(a1 + 104) & 1) == 0 )
  {
    return 0LL;
  }
  v2 = RaidAdapterAcquireInterruptLock(a1);
  v3 = RaCallMiniportAdapterControl(a1 + 336, 1LL, 0LL);
  RaidAdapterReleaseInterruptLock(a1, v2);
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 3) )
  {
    RaCallMiniportAdapterControl(a1 + 336, 3LL, 0LL);
  }
  if ( v3 >= 0 )
  {
    *(_BYTE *)(a1 + 104) &= ~1u;
  }
  return (unsigned int)v3;
}
