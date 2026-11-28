/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180007510
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$call@P6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsStatics@23456@@Z@?$factory_cache_entry@UDeviceSettings@Input@Devices@Internal@Windows@winrt@@UIDeviceSettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUHapticFeedbackSettings@Input@Devices@Internal@Windows@2@AEBUIDeviceSettingsStatics@45672@@Z@Z @ 0x180051F38 (--$call@P6A-AUHapticFeedbackSettings@Input@Devices@Internal@Windows@winrt@@AEBUIDeviceSettingsSt.c)
 *     ?GetFeedbackSettings@?$consume_Windows_Internal_Devices_Input_IDeviceSettingsStatics@UIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180052070 (-GetFeedbackSettings@-$consume_Windows_Internal_Devices_Input_IDeviceSettingsStatics@UIDeviceSet.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A680 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

// Hidden C++ exception states: #wind=12
int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  const char *v5; // r9
  __int64 v6; // rcx
  _QWORD *v8; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int *v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall *v12)(const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *); // [rsp+58h] [rbp+28h] BYREF
  __int64 *v13; // [rsp+60h] [rbp+30h]

  v11 = &dword_1803FC218;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_1803FC220 = v0;
  xmmword_1803FC230 = 0LL;
  qword_1803FC240 = 0LL;
  qword_1803FC248 = 7LL;
  qword_1803FC250 = 8LL;
  dword_1803FC218 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803FC240 - (__int64)xmmword_1803FC230) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803FC230, 8 * v3);
  *(_QWORD *)&xmmword_1803FC230 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803FC230 + 1) = v2 + 16;
  qword_1803FC240 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v9 = v2;
    if ( v2 == v4 )
      break;
    *v2 = v0;
    v2 = v9 + 1;
  }
  v8 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v8);
  word_1803FC258 = 0;
  byte_1803FC25A = 0;
  InitializeCriticalSectionEx(&stru_1803FC260, 0, 0);
  dword_1803FC288 = 0;
  InitializeCriticalSectionEx(&stru_1803FC290, 0, 0);
  qword_1803FC2B8 = 0LL;
  byte_1803FC2C0 = 0;
  qword_1803FC2C8 = 0LL;
  dword_1803FC2D0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  *(_QWORD *)&stru_1803FC2D8.Data1 = 0LL;
  *(_QWORD *)stru_1803FC2D8.Data4 = 0LL;
  qword_1803FC2E8 = 0LL;
  byte_1803FC2F0 = 0;
  byte_1803FC334 = 0;
  memset_0(dword_1803FC2F4, 0, 0x40uLL);
  dword_1803FC308 = -1;
  dword_1803FC2F4[0] = -1;
  if ( SystemParametersInfoW(0xAEu, 0x40u, dword_1803FC2F4, 0) )
    byte_1803FC334 = GetSystemMetrics(4096) != 0;
  else
    wil::details::in1diag3::Return_GetLastError(
      retaddr,
      (void *)0x33,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      v5);
  v13 = &qword_18040D7D8;
  _InterlockedIncrement64(&qword_18040D7D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics> )
  {
    winrt::impl::consume_Windows_Internal_Devices_Input_IDeviceSettingsStatics<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::GetFeedbackSettings(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>,
      &v11);
    _InterlockedDecrement64(&qword_18040D7D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18040D7D8);
    v12 = _lambda_c631ff92e3e8da71e7aadd6fa10881c7_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Devices::Input::DeviceSettings,winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::call<winrt::Windows::Internal::Devices::Input::HapticFeedbackSettings (*)(winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics const &)>(
      v6,
      &v11,
      &v12);
  }
  if ( *(_QWORD *)stru_1803FC2D8.Data4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(stru_1803FC2D8.Data4);
  *(_QWORD *)stru_1803FC2D8.Data4 = v11;
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
