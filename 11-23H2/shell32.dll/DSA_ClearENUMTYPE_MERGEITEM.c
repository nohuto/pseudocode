/*
 * XREFs of ?DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 */

__int64 __fastcall DSA_ClearENUMTYPE_MERGEITEM(void *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*(LPVOID *)p);
    SafeRelease<IFilterCondition>((__int64 *)p + 1);
  }
  return 1LL;
}
