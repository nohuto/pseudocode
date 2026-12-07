/*
 * XREFs of ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 * Callees:
 *     ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<DirectUI::TouchCheckBox>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchCheckBox>(a1) )
  {
    return a1;
  }
  return v1;
}
