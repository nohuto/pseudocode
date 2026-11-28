/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__ @ 0x1800077A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
int SystemSettings::Personalization::_dynamic_initializer_for__g_BackgroundSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-20h]

  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  Block = v0;
  xmmword_1803F9FB0 = 0LL;
  qword_1803F9FC0 = 0LL;
  qword_1803F9FC8 = 7LL;
  qword_1803F9FD0 = 8LL;
  dword_1803F9F98 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803F9FC0 - (__int64)xmmword_1803F9FB0) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803F9FB0, 8 * v3);
  *(_QWORD *)&xmmword_1803F9FB0 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803F9FB0 + 1) = v2 + 16;
  qword_1803F9FC0 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v7 = v2;
    if ( v2 == v4 )
      break;
    *v2 = v0;
    v2 = v7 + 1;
  }
  v6 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v6);
  word_1803F9FD8 = 0;
  byte_1803F9FDA = 0;
  InitializeCriticalSectionEx(&stru_1803F9FE0, 0, 0);
  dword_1803FA008 = 0;
  InitializeCriticalSectionEx(&stru_1803FA010, 0, 0);
  hObject = 0LL;
  byte_1803FA040 = 0;
  Cookie = 0LL;
  dword_1803FA050 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  qword_1803FA058 = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  qword_1803FA060 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  qword_1803FA078 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>'};
  qword_1803FA058 = &SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  qword_1803FA060 = (__int64)&SystemSettings::Personalization::CBackgroundSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_1803FA288 = 0;
  byte_1803FA28C = 0;
  qword_1803FA290 = 0LL;
  xmmword_1803FA298 = 0LL;
  qword_1803FA2A8 = 0LL;
  qword_1803FA2B0 = 7LL;
  LOWORD(xmmword_1803FA298) = 0;
  xmmword_1803FA2B8 = 0LL;
  qword_1803FA2C8 = 0LL;
  qword_1803FA2D0 = 7LL;
  LOWORD(xmmword_1803FA2B8) = 0;
  xmmword_1803FA2D8 = 0LL;
  qword_1803FA2E8 = 0LL;
  qword_1803FA2F0 = 7LL;
  LOWORD(xmmword_1803FA2D8) = 0;
  xmmword_1803FA2F8 = 0LL;
  qword_1803FA308 = 0LL;
  qword_1803FA310 = 7LL;
  LOWORD(xmmword_1803FA2F8) = 0;
  xmmword_1803FA318 = 0LL;
  qword_1803FA328 = 0LL;
  qword_1803FA330 = 7LL;
  LOWORD(xmmword_1803FA318) = 0;
  xmmword_1803FA338 = 0LL;
  qword_1803FA348 = 0LL;
  qword_1803FA350 = 7LL;
  LOWORD(xmmword_1803FA338) = 0;
  xmmword_1803FA358 = 0LL;
  qword_1803FA368 = 0LL;
  qword_1803FA370 = 7LL;
  LOWORD(xmmword_1803FA358) = 0;
  qword_1803FA388 = 0LL;
  xmmword_1803FA390 = 0LL;
  xmmword_1803FA3A0 = 0LL;
  dword_1803FA3B0 = 0;
  qword_1803FA3B8 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_BackgroundSingleton__);
}
