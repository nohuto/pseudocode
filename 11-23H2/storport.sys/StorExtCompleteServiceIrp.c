/*
 * XREFs of StorExtCompleteServiceIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidpPortGetAdapter
 */

void __fastcall StorExtCompleteServiceIrp(__int64 a1)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *Adapter; // rbx
  PIRP v2; // r9

  Adapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)RaidpPortGetAdapter(a1);
  RaidCompleteRequestEx(v2, 0, v2->IoStatus.Status);
  if ( Adapter )
  {
    ExReleaseRundownProtectionCacheAware(Adapter[37]);
  }
}
