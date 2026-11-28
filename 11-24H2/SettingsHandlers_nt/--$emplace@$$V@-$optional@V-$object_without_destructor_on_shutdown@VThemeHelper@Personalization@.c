/*
 * XREFs of ??$emplace@$$V@?$optional@V?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@@std@@QEAAAEAV?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@XZ @ 0x18004FCB4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180045890 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180025190 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??1?$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QEAA@XZ @ 0x18005AB64 (--1-$object_without_destructor_on_shutdown@VThemeHelper@Personalization@SystemSettings@@@wil@@QE.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

// Hidden C++ exception states: #wind=18
__int64 *std::optional<wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>>::emplace<>()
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

  if ( byte_18040A938 )
  {
    wil::object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>::~object_without_destructor_on_shutdown<SystemSettings::Personalization::ThemeHelper>(&qword_18040A510);
    byte_18040A938 = 0;
  }
  memset_0(&qword_18040A510, 0, 0x428uLL);
  qword_18040A510 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_18040A518 = 0;
  qword_18040A520 = 0LL;
  dword_18040A538 = 0;
  qword_18040A540 = 0LL;
  qword_18040A548 = 0LL;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_18040A540 = (__int64)v0;
  xmmword_18040A550 = 0LL;
  qword_18040A560 = 0LL;
  qword_18040A568 = 7LL;
  qword_18040A570 = 8LL;
  dword_18040A538 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_18040A560 - (__int64)xmmword_18040A550) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>((void *)xmmword_18040A550, 8 * v3);
  *(_QWORD *)&xmmword_18040A550 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_18040A550 + 1) = v2 + 16;
  qword_18040A560 = (__int64)(v2 + 16);
  while ( v2 != v4 )
    *v2++ = v0;
  word_18040A578 = 0;
  byte_18040A57A = 0;
  InitializeCriticalSectionEx(&stru_18040A580, 0, 0);
  dword_18040A5A8 = 0;
  InitializeCriticalSectionEx(&stru_18040A5B0, 0, 0);
  qword_18040A5D8 = 0LL;
  byte_18040A5E0 = 0;
  qword_18040A5E8 = 0LL;
  dword_18040A5F0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  qword_18040A510 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_18040A5F8 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_18040A600 = 0LL;
  qword_18040A608 = 0LL;
  qword_18040A610 = 0LL;
  qword_18040A618 = 0LL;
  qword_18040A620 = 0LL;
  InitializeSRWLock(&stru_18040A628);
  qword_18040A630 = 0LL;
  qword_18040A840 = 0LL;
  qword_18040A84C = 0LL;
  word_18040A854 = 0;
  xmmword_18040A858 = 0LL;
  qword_18040A868 = 0LL;
  qword_18040A870 = 0LL;
  qword_18040A878 = 0LL;
  v5 = operator new(0x10uLL);
  v5[1] = 0LL;
  xmmword_18040A858 = v5;
  *v5 = &xmmword_18040A858;
  ThemeMRU::LoadFromRegistry((ThemeMRU *)&xmmword_18040A858);
  qword_18040A880 = 0LL;
  dword_18040A888 = 0;
  qword_18040A890 = 0LL;
  qword_18040A898 = 0LL;
  v6 = operator new(0x18uLL);
  *v6 = v6;
  v6[1] = v6;
  qword_18040A890 = (__int64)v6;
  xmmword_18040A8A0 = 0LL;
  qword_18040A8B0 = 0LL;
  qword_18040A8B8 = 7LL;
  qword_18040A8C0 = 8LL;
  dword_18040A888 = 1065353216;
  v8 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v7,
         0x10uLL);
  v9 = (qword_18040A8B0 - (__int64)xmmword_18040A8A0) >> 3;
  if ( v9 )
    std::_Deallocate<16,0>((void *)xmmword_18040A8A0, 8 * v9);
  *(_QWORD *)&xmmword_18040A8A0 = v8;
  v10 = v8 + 16;
  *((_QWORD *)&xmmword_18040A8A0 + 1) = v8 + 16;
  qword_18040A8B0 = (__int64)(v8 + 16);
  while ( v8 != v10 )
    *v8++ = v6;
  xmmword_18040A8C8 = 0LL;
  qword_18040A8D8 = 0LL;
  qword_18040A8E0 = 0LL;
  word_18040A8E8 = 0;
  xmmword_18040A8F0 = 0LL;
  qword_18040A900 = 0LL;
  xmmword_18040A908 = 0LL;
  dword_18040A918 = 0;
  xmmword_18040A920 = 0LL;
  byte_18040A930 = 0;
  byte_18040A938 = 1;
  return &qword_18040A510;
}
