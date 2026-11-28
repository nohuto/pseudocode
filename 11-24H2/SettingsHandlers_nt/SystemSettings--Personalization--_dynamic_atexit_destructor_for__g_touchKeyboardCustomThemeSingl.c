/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__ @ 0x1802C9CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_9type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@winrt@@$BDI@AA @ 0x1801EADB8 (--_9type@-$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@win.c)
 *     ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ @ 0x1801EBE9C (-get@-$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@Q.c)
 *     ?revoke_impl@?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@AEAAXUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@3@@Z @ 0x1801EBEE8 (-revoke_impl@-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@win.c)
 *     ??R?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEBAXPEAVTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@Z @ 0x1801EC714 (--R-$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@QEB.c)
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EF318 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

int SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__()
{
  __int64 *v0; // rbx
  __int64 *v1; // rax
  __int64 v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx
  char *v8; // rcx
  int result; // eax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  if ( byte_1803FBF90 )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::InputProfileAvailabilityManager *)&qword_1803FBEC0);
    byte_1803FBF90 = 0;
  }
  if ( *((_QWORD *)&xmmword_1803FBF80 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBF70, 2LL * *((_QWORD *)&xmmword_1803FBF80 + 1) + 2);
  xmmword_1803FBF80 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBF70) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBF70);
  if ( *((_QWORD *)&xmmword_1803FBF60 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBF50, 2LL * *((_QWORD *)&xmmword_1803FBF60 + 1) + 2);
  xmmword_1803FBF60 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBF50) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBF50);
  if ( *((_QWORD *)&xmmword_1803FBF40 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBF30, 2LL * *((_QWORD *)&xmmword_1803FBF40 + 1) + 2);
  xmmword_1803FBF40 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBF30) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBF30);
  if ( *((_QWORD *)&xmmword_1803FBF20 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBF10, 2LL * *((_QWORD *)&xmmword_1803FBF20 + 1) + 2);
  xmmword_1803FBF20 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBF10) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBF10);
  if ( *((_QWORD *)&xmmword_1803FBF00 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBEF0, 2LL * *((_QWORD *)&xmmword_1803FBF00 + 1) + 2);
  xmmword_1803FBF00 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBEF0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBEF0);
  if ( (_QWORD)xmmword_1803FBED8 )
  {
    v0 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)&xmmword_1803FBED8,
           &v10);
    if ( *v0 )
       winrt::impl::abi<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager,void>::type::`vcall'{56,{flat}}(*v0);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v0);
    if ( (_QWORD)xmmword_1803FBED8 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&xmmword_1803FBED8);
  }
  if ( (_QWORD)xmmword_1803FBEC8 )
  {
    v1 = winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
           (__int64 *)&xmmword_1803FBEC8,
           &v10);
    _revoke_impl___event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__AEAAXUICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_3__Z(
      (__int64)&xmmword_1803FBEC8,
      v1);
    if ( (_QWORD)xmmword_1803FBEC8 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&xmmword_1803FBEC8);
  }
  if ( qword_1803FBEC0 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&qword_1803FBEC0);
  if ( *((_QWORD *)&xmmword_1803FBEB0 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBEA0, 2LL * *((_QWORD *)&xmmword_1803FBEB0 + 1) + 2);
  xmmword_1803FBEB0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBEA0) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBEA0);
  if ( *((_QWORD *)&xmmword_1803FBE90 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBE80, 2LL * *((_QWORD *)&xmmword_1803FBE90 + 1) + 2);
  xmmword_1803FBE90 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBE80) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBE80);
  if ( *((_QWORD *)&xmmword_1803FBE70 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBE60, 2LL * *((_QWORD *)&xmmword_1803FBE70 + 1) + 2);
  xmmword_1803FBE70 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBE60) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBE60);
  if ( *((_QWORD *)&xmmword_1803FBE50 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBE40, 2LL * *((_QWORD *)&xmmword_1803FBE50 + 1) + 2);
  xmmword_1803FBE50 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBE40) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBE40);
  if ( *((_QWORD *)&xmmword_1803FBE30 + 1) > 7uLL )
    std::_Deallocate<16,0>((void *)xmmword_1803FBE20, 2LL * *((_QWORD *)&xmmword_1803FBE30 + 1) + 2);
  xmmword_1803FBE30 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBE20) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_1803FBE20);
  if ( qword_1803FBE18 )
    std::default_delete<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::operator()(
      v2,
      (__int64 (__fastcall ***)(_QWORD, __int64))qword_1803FBE18);
  if ( qword_1803FBE08 )
  {
    CoDecrementMTAUsage(qword_1803FBE08);
    qword_1803FBE08 = 0LL;
  }
  v3 = (char *)qword_1803FBDF8;
  qword_1803FBDF8 = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection(&stru_1803FBDD0);
  DeleteCriticalSection(&stru_1803FBDA0);
  v4 = (void *)xmmword_1803FBD70;
  if ( (_QWORD)xmmword_1803FBD70 )
  {
    Block = (void *)xmmword_1803FBD70;
    v10 = (qword_1803FBD80 - xmmword_1803FBD70) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v4 = Block;
    }
    operator delete(v4);
    qword_1803FBD80 = 0LL;
    xmmword_1803FBD70 = 0LL;
  }
  v5 = (_QWORD **)qword_1803FBD60;
  **((_QWORD **)qword_1803FBD60 + 1) = 0LL;
  v6 = *v5;
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      operator delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  operator delete(qword_1803FBD60);
  v8 = (char *)qword_1803FBD40;
  qword_1803FBD40 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
