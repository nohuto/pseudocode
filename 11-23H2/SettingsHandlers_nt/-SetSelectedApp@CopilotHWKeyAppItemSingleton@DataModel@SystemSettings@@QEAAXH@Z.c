/*
 * XREFs of ?SetSelectedApp@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXH@Z @ 0x180191ECC
 * Callers:
 *     ?SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016CF90 (-SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800F75B8 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z @ 0x180191E18 (-Notify@-$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetSelectedApp(
        SystemSettings::DataModel::CopilotHWKeyAppItemSingleton *this,
        int a2)
{
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h]
  volatile signed __int32 *v6[2]; // [rsp+28h] [rbp-10h] BYREF

  *((_DWORD *)this + 42) = a2;
  v5 = -1;
  winrt::hstring::hstring((winrt::hstring *)v6, (const unsigned __int16 *)&pszDefault);
  v4 = 2;
  v5 = *((_DWORD *)this + 42);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
    (__int64)this,
    v3,
    (__int64)&v4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v6);
}
