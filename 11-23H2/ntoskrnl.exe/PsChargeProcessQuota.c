/*
 * XREFs of PsChargeProcessQuota
 * Callers:
 *     MmAdjustWorkingSetSizeEx
 *     MmCreateProcessAddressSpace
 * Callees:
 *     PspChargeQuota
 */

__int64 __fastcall PsChargeProcessQuota(struct _KPROCESS *a1, __int64 a2, unsigned __int64 a3)
{
  if ( a1 == PsInitialSystemProcess )
  {
    return 0LL;
  }
  else
  {
    return PspChargeQuota(a1[1].Affinity.StaticBitmap[27], (__int64)a1, 3, a3);
  }
}
