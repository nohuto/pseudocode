/*
 * XREFs of ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z @ 0x180191E44
 * Callers:
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18016A2F0 (-Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800F75B8 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x1801068A0 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z @ 0x180191E18 (-Notify@-$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked(__int64 a1, winrt::impl **a2)
{
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h]
  volatile signed __int32 *v7[2]; // [rsp+28h] [rbp-10h] BYREF

  v6 = -1;
  winrt::hstring::hstring((winrt::hstring *)v7, (const unsigned __int16 *)&pszDefault);
  v5 = 3;
  v6 = *(_DWORD *)(a1 + 168);
  winrt::hstring::operator=((__int64)v7, a2);
  *(_DWORD *)(a1 + 168) = -1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
    a1,
    v4,
    (__int64)&v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
}
