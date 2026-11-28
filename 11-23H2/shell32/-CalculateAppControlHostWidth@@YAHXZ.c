/*
 * XREFs of ?CalculateAppControlHostWidth@@YAHXZ @ 0x180125EC4
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18052EBB4 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180121BF0 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 */

__int64 __fastcall CalculateAppControlHostWidth(AccessibilityHelpers *a1)
{
  int TextScaleFactorFromRegistry; // eax
  unsigned int v2; // ebx

  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(a1);
  v2 = 135;
  if ( TextScaleFactorFromRegistry > 150 )
    return (unsigned int)(MulDiv(115, TextScaleFactorFromRegistry - 150, 75) + 135);
  return v2;
}
