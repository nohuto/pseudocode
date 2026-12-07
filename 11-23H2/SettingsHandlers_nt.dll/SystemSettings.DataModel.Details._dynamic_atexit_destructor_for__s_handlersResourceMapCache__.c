/*
 * XREFs of SystemSettings::DataModel::Details::_dynamic_atexit_destructor_for__s_handlersResourceMapCache__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 SystemSettings::DataModel::Details::_dynamic_atexit_destructor_for__s_handlersResourceMapCache__()
{
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&SystemSettings::DataModel::Details::s_handlersResourceMapCache);
}
