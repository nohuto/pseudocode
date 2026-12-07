/*
 * XREFs of ??$DPA_CoTaskMemFreeCB@G@@YAHPEAGPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_CoTaskMemFreeCB<unsigned short>(void *p, void *pData)
{
  CoTaskMemFree(p);
  return 1LL;
}
