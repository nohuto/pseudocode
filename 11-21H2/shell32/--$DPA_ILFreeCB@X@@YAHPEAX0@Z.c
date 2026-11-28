/*
 * XREFs of ??$DPA_ILFreeCB@X@@YAHPEAX0@Z @ 0x1803AA660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_ILFreeCB<void>(void *p, void *pData)
{
  CoTaskMemFree(p);
  return 1LL;
}
