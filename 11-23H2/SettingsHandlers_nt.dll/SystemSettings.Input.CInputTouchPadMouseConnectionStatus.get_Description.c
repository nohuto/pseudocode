/*
 * XREFs of ?get_Description@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_Description(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  WCHAR *v4; // rcx

  *a2 = 0LL;
  v4 = L"SystemSettings_Input_Touch_MouseNotConnected";
  if ( (qword_180389C94 & 0x1000000000LL) != 0 )
  {
    v4 = L"SystemSettings_Input_Touch_MouseConnected";
  }
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById(v4, a2, a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DA8F8);
  return 0LL;
}
