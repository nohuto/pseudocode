/*
 * XREFs of ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 * Callees:
 *     ??$IsSubclassOf@VCAppControlHost@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<CAppControlHost>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CAppControlHost>(a1) )
  {
    return a1;
  }
  return v1;
}
