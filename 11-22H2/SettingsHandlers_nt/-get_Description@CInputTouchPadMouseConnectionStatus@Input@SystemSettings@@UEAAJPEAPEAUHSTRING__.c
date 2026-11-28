/*
 * XREFs of ?get_Description@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A4FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_Description(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  const wchar_t *v4; // rcx
  unsigned int v5; // r8d

  *a2 = 0LL;
  v4 = L"SystemSettings_Input_Touch_MouseNotConnected";
  if ( (qword_180389C94 & 0x1000000000LL) != 0 )
    v4 = L"SystemSettings_Input_Touch_MouseConnected";
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v4, a2, a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DA8F8, v5);
  return 0LL;
}
