/*
 * XREFs of ??$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z @ 0x1804B2970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_LocalFreeCB<_tagpropertykey>(void *p, void *pData)
{
  LocalFree(p);
  return 1LL;
}
