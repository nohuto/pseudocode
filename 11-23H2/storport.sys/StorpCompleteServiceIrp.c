/*
 * XREFs of StorpCompleteServiceIrp
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidpPortGetAdapter
 */

__int64 __fastcall StorpCompleteServiceIrp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PEX_RUNDOWN_REF_CACHE_AWARE *Adapter; // rdi
  PIRP v5; // r9

  v3 = 0;
  if ( a2 )
  {
    Adapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)RaidpPortGetAdapter(a1, a2, a3, a2);
    RaidCompleteRequestEx(v5, 0, v5->IoStatus.Status);
    if ( Adapter )
    {
      ExReleaseRundownProtectionCacheAware(Adapter[37]);
    }
  }
  else
  {
    return (unsigned int)-1056964602;
  }
  return v3;
}
