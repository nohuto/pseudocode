/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__ @ 0x18000A440
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ @ 0x18004F968 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@w.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
int SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__()
{
  char IsEnabled; // si
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v8; // [rsp+28h] [rbp-20h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetImpl'::`2'::impl);
  qword_180409A70 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_180409A78 = 0;
  qword_180409A80 = 0LL;
  dword_180409A98 = 0;
  qword_180409AA0 = 0LL;
  qword_180409AA8 = 0LL;
  v1 = operator new(0x18uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_180409AA0 = v1;
  xmmword_180409AB0 = 0LL;
  qword_180409AC0 = 0LL;
  qword_180409AC8 = 7LL;
  qword_180409AD0 = 8LL;
  dword_180409A98 = 1065353216;
  v3 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v2,
                   16LL);
  v4 = (qword_180409AC0 - (__int64)xmmword_180409AB0) >> 3;
  if ( v4 )
    std::_Deallocate<16,0>(xmmword_180409AB0, 8 * v4);
  *(_QWORD *)&xmmword_180409AB0 = v3;
  v5 = v3 + 16;
  *((_QWORD *)&xmmword_180409AB0 + 1) = v3 + 16;
  qword_180409AC0 = (__int64)(v3 + 16);
  while ( 1 )
  {
    v8 = v3;
    if ( v3 == v5 )
      break;
    *v3 = v1;
    v3 = v8 + 1;
  }
  v7 = v3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v7);
  word_180409AD8 = 0;
  byte_180409ADA = 0;
  InitializeCriticalSectionEx(&stru_180409AE0, 0, 0);
  dword_180409B08 = 0;
  InitializeCriticalSectionEx(&stru_180409B10, 0, 0);
  qword_180409B38 = 0LL;
  byte_180409B40 = 0;
  qword_180409B48 = 0LL;
  dword_180409B50 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  qword_180409A70 = (__int64)&SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180409B58 = (__int64)L"Software\\Microsoft\\ScreenTint";
  dword_180409B60 = -1;
  byte_180409B64 = IsEnabled;
  qword_180409B68 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ScreenTintRegistryWatcher__);
}
