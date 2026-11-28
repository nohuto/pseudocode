/*
 * XREFs of ?HandleNotification@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAXW4AccessibleAudioControlNotifyType@23@@Z @ 0x18006CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  int v3; // edx
  int v4; // edx
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  SystemSettings::DataModel::CSettingBase *v6; // rcx

  if ( !a2 )
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value", a3);
    v6 = v5;
    goto LABEL_9;
  }
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180347370,
        a3);
      goto LABEL_8;
    }
  }
  v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_9:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_180347388, a3);
}
