/*
 * XREFs of ??$DPA_CoTaskMemFreeCB@G@@YAHPEAGPEAX@Z @ 0x1802DFAE0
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
