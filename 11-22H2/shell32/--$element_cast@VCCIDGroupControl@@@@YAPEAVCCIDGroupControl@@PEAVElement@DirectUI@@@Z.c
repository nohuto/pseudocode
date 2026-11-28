/*
 * XREFs of ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x180531308
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053170C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCCIDGroupControl@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180531280 (--$IsSubclassOf@VCCIDGroupControl@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CCIDGroupControl>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CCIDGroupControl>(a1) )
    return a1;
  return v1;
}
