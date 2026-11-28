/*
 * XREFs of ??$emplace@$$V@?$optional@VThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAVThemeHelper@Personalization@SystemSettings@@XZ @ 0x180051438
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180045890 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180025190 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 *std::optional<SystemSettings::Personalization::ThemeHelper>::emplace<>()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rax

  if ( byte_18040A508 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))qword_18040A0E0)(&qword_18040A0E0, 0LL);
    byte_18040A508 = 0;
  }
  qword_18040A0E0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18040A0E8 = 0;
  qword_18040A0F0 = 0LL;
  dword_18040A108 = 0;
  qword_18040A110 = 0LL;
  qword_18040A118 = 0LL;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18040A110 = (__int64)v0;
  xmmword_18040A120 = 0LL;
  qword_18040A130 = 0LL;
  qword_18040A138 = 7LL;
  qword_18040A140 = 8LL;
  dword_18040A108 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18040A130 - (__int64)xmmword_18040A120) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>((void *)xmmword_18040A120, 8 * v3);
  *(_QWORD *)&xmmword_18040A120 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18040A120 + 1) = v2 + 16;
  qword_18040A130 = (__int64)(v2 + 16);
  while ( v2 != v4 )
    *v2++ = v0;
  word_18040A148 = 0;
  byte_18040A14A = 0;
  InitializeCriticalSectionEx(&stru_18040A150, 0, 0);
  dword_18040A178 = 0;
  InitializeCriticalSectionEx(&stru_18040A180, 0, 0);
  qword_18040A1A8 = 0LL;
  byte_18040A1B0 = 0;
  qword_18040A1B8 = 0LL;
  dword_18040A1C0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  qword_18040A0E0 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18040A1C8 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18040A1D0 = 0LL;
  qword_18040A1D8 = 0LL;
  qword_18040A1E0 = 0LL;
  qword_18040A1E8 = 0LL;
  qword_18040A1F0 = 0LL;
  InitializeSRWLock(&stru_18040A1F8);
  qword_18040A200 = 0LL;
  qword_18040A410 = 0LL;
  qword_18040A41C = 0LL;
  word_18040A424 = 0;
  qword_18040A428 = 0LL;
  qword_18040A430 = 0LL;
  qword_18040A438 = 0LL;
  qword_18040A440 = 0LL;
  qword_18040A448 = 0LL;
  v5 = operator new(0x10uLL);
  v5[1] = 0LL;
  qword_18040A428 = v5;
  *v5 = &qword_18040A428;
  ThemeMRU::LoadFromRegistry((ThemeMRU *)&qword_18040A428);
  qword_18040A450 = 0LL;
  dword_18040A458 = 0;
  qword_18040A460 = 0LL;
  qword_18040A468 = 0LL;
  v6 = operator new(0x18uLL);
  *v6 = v6;
  v6[1] = v6;
  qword_18040A460 = (__int64)v6;
  xmmword_18040A470 = 0LL;
  qword_18040A480 = 0LL;
  qword_18040A488 = 7LL;
  qword_18040A490 = 8LL;
  dword_18040A458 = 1065353216;
  v8 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v7,
         0x10uLL);
  v9 = (qword_18040A480 - (__int64)xmmword_18040A470) >> 3;
  if ( v9 )
    std::_Deallocate<16,0>((void *)xmmword_18040A470, 8 * v9);
  *(_QWORD *)&xmmword_18040A470 = v8;
  v10 = v8 + 16;
  *((_QWORD *)&xmmword_18040A470 + 1) = v8 + 16;
  qword_18040A480 = (__int64)(v8 + 16);
  while ( v8 != v10 )
    *v8++ = v6;
  qword_18040A498 = 0LL;
  xmmword_18040A4A0 = 0LL;
  qword_18040A4B0 = 0LL;
  word_18040A4B8 = 0;
  xmmword_18040A4C0 = 0LL;
  qword_18040A4D0 = 0LL;
  xmmword_18040A4D8 = 0LL;
  dword_18040A4E8 = 0;
  xmmword_18040A4F0 = 0LL;
  byte_18040A500 = 0;
  byte_18040A508 = 1;
  return &qword_18040A0E0;
}
