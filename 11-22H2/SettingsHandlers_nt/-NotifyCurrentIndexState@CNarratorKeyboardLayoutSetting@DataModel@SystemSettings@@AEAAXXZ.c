/*
 * XREFs of ?NotifyCurrentIndexState@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007C2B0
 * Callers:
 *     ?GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18007B380 (-GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18007D670 (-SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_ecaf91f02f7d3d33108fb4169de4f364_@@@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ecaf91f02f7d3d33108fb4169de4f364_@@@Z @ 0x180075A9C (--$_Notify@V_lambda_ecaf91f02f7d3d33108fb4169de4f364_@@@-$CSingletonHelper@AEAW4NarratorKeyboard.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorKeyboardLayoutSetting::NotifyCurrentIndexState(
        SystemSettings::DataModel::CNarratorKeyboardLayoutSetting *this)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 31);
  if ( v1 >= 2 || (v2 = 0LL, dword_180385180[10 * v1]) )
    v2 = 1LL;
  v3 = v2;
  v4 = &v3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::_Notify<_lambda_ecaf91f02f7d3d33108fb4169de4f364_>(
    v2,
    &v4);
}
