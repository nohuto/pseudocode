/*
 * XREFs of ?DSA_ClearENUMTYPE_MERGEITEM@@YAHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z @ 0x18028A150
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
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
