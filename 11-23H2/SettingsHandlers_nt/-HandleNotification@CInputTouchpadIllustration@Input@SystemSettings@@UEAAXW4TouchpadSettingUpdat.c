/*
 * XREFs of ?HandleNotification@CInputTouchpadIllustration@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801A62D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadIllustration::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  const HSTRING__ *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rcx

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v6 = &stru_1802D18C8;
    goto LABEL_6;
  }
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 44LL) || a2 == 5 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180309AE8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180309A70, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1803094F0, v5);
    v6 = &stru_180309AB0;
    v7 = v3;
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)v6, a3);
  }
}
