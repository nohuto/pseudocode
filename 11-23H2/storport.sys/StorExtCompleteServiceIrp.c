/*
 * XREFs of StorExtCompleteServiceIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidpPortGetAdapter
 */

void __fastcall StorExtCompleteServiceIrp(__int64 a1, __int64 a2, __int64 a3)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *Adapter; // rbx
  PIRP v4; // r9

  Adapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)RaidpPortGetAdapter(a1, a2, a3, a2);
  RaidCompleteRequestEx(v4, 0, v4->IoStatus.Status);
  if ( Adapter )
  {
    ExReleaseRundownProtectionCacheAware(Adapter[37]);
  }
}
