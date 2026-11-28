/*
 * XREFs of ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x180070C60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180070E20 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting *v4; // rbx
  unsigned int v5; // r8d
  char v6; // dl

  v3 = *(_QWORD *)(a1 - 120);
  if ( a2 )
  {
    if ( a2 != *(_DWORD *)(v3 + 24) )
      return;
    v4 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802DA8F8,
      a3);
    switch ( *(_DWORD *)(v3 + 24) )
    {
      case 1:
        v6 = byte_1803847A9;
        break;
      case 2:
        v6 = byte_1803847AA;
        break;
      case 3:
        v6 = byte_1803847AB;
        break;
      default:
        goto LABEL_11;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(v4, v6);
    goto LABEL_11;
  }
  v4 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_1802DA8F8,
    a3);
LABEL_11:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", v5);
}
