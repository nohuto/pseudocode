/*
 * XREFs of ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800345BC
 * Callers:
 *     ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801EC780 (--_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_9type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@winrt@@$BDI@AA @ 0x1801EADB8 (--_9type@-$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@win.c)
 *     ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ @ 0x1801EBE9C (-get@-$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@Q.c)
 *     ?revoke_impl@?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@AEAAXUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@3@@Z @ 0x1801EBEE8 (-revoke_impl@-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@win.c)
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x1801EC714 (--R-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEB.c)
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EF318 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::~TouchKeyboardCustomThemeSingleton(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  CO_MTA_USAGE_COOKIE v14; // rcx
  char *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rdx
  _QWORD **v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // rbx
  char *v21; // rcx
  unsigned __int64 v22; // [rsp+50h] [rbp+8h] BYREF
  void *Block; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  if ( *((_BYTE *)this + 608) )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 400));
    *((_BYTE *)this + 608) = 0;
  }
  v2 = *((_QWORD *)this + 75);
  if ( v2 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 72), 2 * v2 + 2);
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 7LL;
  *((_WORD *)this + 288) = 0;
  v3 = *((_QWORD *)this + 71);
  if ( v3 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 68), 2 * v3 + 2);
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 7LL;
  *((_WORD *)this + 272) = 0;
  v4 = *((_QWORD *)this + 67);
  if ( v4 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 64), 2 * v4 + 2);
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 7LL;
  *((_WORD *)this + 256) = 0;
  v5 = *((_QWORD *)this + 63);
  if ( v5 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 60), 2 * v5 + 2);
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 7LL;
  *((_WORD *)this + 240) = 0;
  v6 = *((_QWORD *)this + 59);
  if ( v6 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 56), 2 * v6 + 2);
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 7LL;
  *((_WORD *)this + 224) = 0;
  if ( *((_QWORD *)this + 53) )
  {
    v7 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
                                                                           (char *)this + 424,
                                                                           &v22);
    if ( *(_QWORD *)v7 )
       winrt::impl::abi<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager,void>::type::`vcall'{56,{flat}}(
        *(_QWORD *)v7,
        *((_QWORD *)this + 54));
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(v7);
    if ( *((_QWORD *)this + 53) )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((char *)this + 424);
  }
  if ( *((_QWORD *)this + 51) )
  {
    v8 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (char *)this + 408,
           &v22);
    _revoke_impl___event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__AEAAXUICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_3__Z(
      (char *)this + 408,
      v8);
    if ( *((_QWORD *)this + 51) )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((char *)this + 408);
  }
  if ( *((_QWORD *)this + 50) )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((char *)this + 400);
  v9 = *((_QWORD *)this + 49);
  if ( v9 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 46), 2 * v9 + 2);
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 7LL;
  *((_WORD *)this + 184) = 0;
  v10 = *((_QWORD *)this + 45);
  if ( v10 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 42), 2 * v10 + 2);
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 7LL;
  *((_WORD *)this + 168) = 0;
  v11 = *((_QWORD *)this + 41);
  if ( v11 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 38), 2 * v11 + 2);
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 7LL;
  *((_WORD *)this + 152) = 0;
  v12 = *((_QWORD *)this + 37);
  if ( v12 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 34), 2 * v12 + 2);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 7LL;
  *((_WORD *)this + 136) = 0;
  v13 = *((_QWORD *)this + 33);
  if ( v13 > 7 )
    std::_Deallocate<16,0>(*((_QWORD *)this + 30), 2 * v13 + 2);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 7LL;
  *((_WORD *)this + 120) = 0;
  if ( *((_QWORD *)this + 29) )
    std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()();
  v14 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v14 )
  {
    CoDecrementMTAUsage(v14);
    *((_QWORD *)this + 27) = 0LL;
  }
  v15 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v15);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v16 = (void *)*((_QWORD *)this + 8);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 10) - (_QWORD)v16;
    Block = (void *)*((_QWORD *)this + 8);
    v22 = v17 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v17 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v22);
      v16 = Block;
    }
    operator delete(v16);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v18 = (_QWORD **)*((_QWORD *)this + 6);
  *v18[1] = 0LL;
  v19 = *v18;
  if ( v19 )
  {
    do
    {
      v20 = (_QWORD *)*v19;
      operator delete(v19);
      v19 = v20;
    }
    while ( v20 );
  }
  operator delete(*((void **)this + 6));
  v21 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v21);
}
