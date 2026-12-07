/*
 * XREFs of ?CalculateAppControlHostWidth@@YAHXZ
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 */

__int64 __fastcall CalculateAppControlHostWidth(AccessibilityHelpers *a1)
{
  int TextScaleFactorFromRegistry; // eax
  unsigned int v2; // ebx

  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(a1);
  v2 = 135;
  if ( TextScaleFactorFromRegistry > 150 )
  {
    return (unsigned int)(MulDiv(115, TextScaleFactorFromRegistry - 150, 75) + 135);
  }
  return v2;
}
