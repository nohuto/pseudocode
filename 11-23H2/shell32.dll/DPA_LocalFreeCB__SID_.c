/*
 * XREFs of ??$DPA_LocalFreeCB@U_SID@@@@YAHPEAU_SID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_LocalFreeCB<_SID>(void *p, void *pData)
{
  LocalFree(p);
  return 1LL;
}
