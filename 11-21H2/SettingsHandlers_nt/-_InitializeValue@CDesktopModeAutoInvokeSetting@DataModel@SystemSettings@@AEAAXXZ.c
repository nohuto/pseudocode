/*
 * XREFs of ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BC99C
 * Callers:
 *     ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BB6E0 (-GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD2C0 (-get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD340 (-get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     SystemSettings::DataModel::__GetValue @ 0x1800BCD60 (SystemSettings--DataModel--__GetValue.c)
 */

void __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this)
{
  char Value; // al
  int v3; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 208) = 0;
  SHRegGetBOOL(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
    (const WCHAR *)L"ConvertibleSlateModeChanged",
    &v3);
  Value = SystemSettings::DataModel::__GetValue(
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
            L"Software\\Microsoft\\TabletTip\\1.7");
  *((_BYTE *)this + 210) = 1;
  *((_BYTE *)this + 209) = Value;
}
