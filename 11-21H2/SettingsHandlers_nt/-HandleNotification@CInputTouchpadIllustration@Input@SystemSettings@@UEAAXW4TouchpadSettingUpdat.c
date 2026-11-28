/*
 * XREFs of ?HandleNotification@CInputTouchpadIllustration@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180176E90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadIllustration::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rcx

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v6 = L"IsEnabled";
    goto LABEL_6;
  }
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 44LL) || a2 == 5 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"UpGestureDescription",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"DownGestureDescription", v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"LeftGestureDescription", v5);
    v6 = L"RightGestureDescription";
    v7 = v3;
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, v6, a3);
  }
}
