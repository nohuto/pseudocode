/*
 * XREFs of ?HandleNotification@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801A6D90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const WCHAR *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rcx

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v4 = (const WCHAR *)&stru_1802D18C8;
  }
  else
  {
    if ( a2 != 5 )
      return;
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(a1 + 88) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues",
      a3);
    v4 = L"Value";
    v5 = v3;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v4, a3);
}
