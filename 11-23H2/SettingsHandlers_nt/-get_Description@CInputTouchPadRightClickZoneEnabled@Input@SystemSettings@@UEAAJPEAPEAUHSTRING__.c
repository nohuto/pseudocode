/*
 * XREFs of ?get_Description@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A5000
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::get_Description(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this,
        HSTRING *a2)
{
  int SystemMetrics; // eax
  HSTRING *v5; // r8
  const wchar_t *v6; // rcx
  unsigned int v7; // r8d

  *a2 = 0LL;
  SystemMetrics = GetSystemMetrics(23);
  v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_StandardButtonsDescription";
  if ( SystemMetrics )
    v6 = L"SystemSettings_Input_Touch_RightClickZoneEnabled_SwappedButtonsDescription";
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v6, a2, v5) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DA8F8, v7);
  return 0LL;
}
