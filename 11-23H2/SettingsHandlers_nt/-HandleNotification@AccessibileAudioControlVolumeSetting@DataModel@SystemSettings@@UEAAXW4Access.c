/*
 * XREFs of ?HandleNotification@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAXW4AccessibleAudioControlNotifyType@23@@Z @ 0x180026B30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::HandleNotification(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  SystemSettings::DataModel::CSettingBase *v5; // rcx

  if ( !a2 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value");
    v5 = v4;
    goto LABEL_9;
  }
  v2 = a2 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return;
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802D18C8);
      goto LABEL_8;
    }
  }
  v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_9:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)&stru_1802D18B0);
}
