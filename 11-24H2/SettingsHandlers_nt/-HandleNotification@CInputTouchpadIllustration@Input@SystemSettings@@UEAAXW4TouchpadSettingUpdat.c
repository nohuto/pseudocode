/*
 * XREFs of ?HandleNotification@CInputTouchpadIllustration@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180204800
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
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
    v6 = &stru_180347370;
    goto LABEL_6;
  }
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 44LL) || a2 == 6 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180381B00,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180381738, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180381B38, v5);
    v6 = &stru_180381778;
    v7 = v3;
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)v6, a3);
  }
}
