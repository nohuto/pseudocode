/*
 * XREFs of ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x180530C34
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053106C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCAppControlHost@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180530B8C (--$IsSubclassOf@VCAppControlHost@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CAppControlHost>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CAppControlHost>(a1) )
    return a1;
  return v1;
}
