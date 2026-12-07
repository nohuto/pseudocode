/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@$$V@?$optional@V?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@@std@@QEAAAEAV?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@XZ
 *     ??$emplace@$$V@?$optional@VThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAVThemeHelper@Personalization@SystemSettings@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction@@@details@wil@@QEAA_NXZ
 */

__int64 *__fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *result; // rax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction>::GetImpl'::`2'::impl,
         a2,
         a3) )
  {
    result = std::optional<wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>>::emplace<>();
  }
  else
  {
    result = std::optional<SystemSettings::Personalization::ThemeHelper>::emplace<>();
  }
  SystemSettings::Personalization::g_themeHelperSingleton = (SystemSettings::Personalization::ThemeHelper *)result;
  return result;
}
