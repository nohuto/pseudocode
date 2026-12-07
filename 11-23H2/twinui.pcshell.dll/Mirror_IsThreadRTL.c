/*
 * XREFs of ?Mirror_IsThreadRTL@@YAHXZ
 * Callers:
 *     _dynamic_initializer_for__PPIWin32VtcLayoutOperation::_sideBarLocation__
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 */

__int64 Mirror_IsThreadRTL(void)
{
  LANGID ThreadUILanguage; // ax

  ThreadUILanguage = GetThreadUILanguage();
  return IsBiDiLocale(ThreadUILanguage);
}
