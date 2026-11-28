/*
 * XREFs of ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x180195D4C
 * Callers:
 *     ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180190920 (--1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x180191700 (-OnSingletonDeinit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180192618 (--1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x180193600 (-OnSingletonDeinit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800F7AEC (--4-$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180106860 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ @ 0x18019198C (-get@-$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@Q.c)
 *     ?revoke_impl@?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@AEAAXUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@3@@Z @ 0x1801919E4 (-revoke_impl@-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@win.c)
 */

void __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize(
        SystemSettings::Personalization::InputProfileAvailabilityManager *this)
{
  char *v1; // rdi
  __int64 v2; // rbx
  __int64 *v4; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  v1 = (char *)this + 8;
  v2 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  v6 = v2;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 1, &v5);
  v4 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(&v6, &v7);
  _revoke_impl___event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__AEAAXUICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_3__Z(
    (__int64)v1,
    v4);
  if ( v2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v6);
  if ( v5 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v5);
  v5 = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, &v5);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v5);
  *((_WORD *)this + 20) = 0;
}
