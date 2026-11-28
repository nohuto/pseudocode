/*
 * XREFs of ??$DPA_ILFreeCB@U_ITEMID_CHILD@@@@YAHPEAU_ITEMID_CHILD@@PEAX@Z @ 0x1801A1620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_ILFreeCB<_ITEMID_CHILD>(void *p, void *pData)
{
  CoTaskMemFree(p);
  return 1LL;
}
