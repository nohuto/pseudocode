/*
 * XREFs of ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BFEDC
 * Callers:
 *     ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800BF5A0 (-GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C0430 (-get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C04B0 (-get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056654 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     SystemSettings::DataModel::__GetValue @ 0x1800C0114 (SystemSettings--DataModel--__GetValue.c)
 */

void __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  char Value; // al
  int v6; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 208) = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
    (const WCHAR *)L"ConvertibleSlateModeChanged",
    a4,
    &v6);
  Value = SystemSettings::DataModel::__GetValue(
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
            L"Software\\Microsoft\\TabletTip\\1.7");
  *((_BYTE *)this + 210) = 1;
  *((_BYTE *)this + 209) = Value;
}
