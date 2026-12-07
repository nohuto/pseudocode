/*
 * XREFs of PspIoRateEntryIoControlReference
 * Callers:
 *     PsIoRateControlReference
 *     PspJobIoRateVolumeEntryReference
 * Callees:
 *     ExAcquireRundownProtection_0
 */

unsigned __int64 __fastcall PspIoRateEntryIoControlReference(_EX_RUNDOWN_REF *a1)
{
  BOOLEAN v2; // al
  __int64 v3; // rdx

  v2 = ExAcquireRundownProtection_0(a1 + 4);
  v3 = 0LL;
  if ( v2 )
  {
    return a1[5].Count;
  }
  return v3;
}
