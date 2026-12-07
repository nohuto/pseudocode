/*
 * XREFs of ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAutoHide::SetValue(
        SystemSettings::Taskbar::TaskbarAutoHide *this,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx

  v3 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 1, a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return v3;
}
