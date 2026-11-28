/*
 * XREFs of ?HandleNotification@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z @ 0x18018F600
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  const WCHAR *v3; // rdx

  if ( a2 == 2 )
  {
    v3 = L"IsEnabled";
  }
  else
  {
    if ( a2 != 3 )
      return;
    v3 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v3, a3);
}
