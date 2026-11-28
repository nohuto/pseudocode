/*
 * XREFs of ??$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z @ 0x18045004C
 * Callers:
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x180451B34 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VButton3d@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18044FFF8 (--$IsSubclassOf@VButton3d@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<Button3d>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<Button3d>(a1) )
    return a1;
  return v1;
}
