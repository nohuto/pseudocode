/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VColorFilteringSettingState@DataModel@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@0@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_colorFilteringSettingState__()
{
  std::make_shared<SystemSettings::DataModel::ColorFilteringSettingState,>();
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_colorFilteringSettingState__);
}
