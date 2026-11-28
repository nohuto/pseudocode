/*
 * XREFs of ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x180071190
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180071304 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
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
      L"IsApplicable",
      a3);
    switch ( *(_DWORD *)(v3 + 24) )
    {
      case 1:
        v6 = byte_18033C059;
        break;
      case 2:
        v6 = byte_18033C05A;
        break;
      case 3:
        v6 = byte_18033C05B;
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
    L"IsApplicable",
    a3);
LABEL_11:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", v5);
}
