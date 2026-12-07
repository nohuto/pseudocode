/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     atexit
 */

// Hidden C++ exception states: #wind=8
int SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-20h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  qword_1803F7010 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_1803F7018 = 0;
  qword_1803F7020 = 0LL;
  dword_1803F7038 = 0;
  qword_1803F7040 = 0LL;
  qword_1803F7048 = 0LL;
  v0 = operator new(24LL);
  *v0 = v0;
  v0[1] = v0;
  qword_1803F7040 = v0;
  xmmword_1803F7050 = 0LL;
  qword_1803F7060 = 0LL;
  qword_1803F7068 = 7LL;
  qword_1803F7070 = 8LL;
  dword_1803F7038 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_1803F7060 - (__int64)xmmword_1803F7050) >> 3;
  if ( v3 )
  {
    std::_Deallocate<16,0>((void *)xmmword_1803F7050, 8 * v3);
  }
  *(_QWORD *)&xmmword_1803F7050 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803F7050 + 1) = v2 + 16;
  qword_1803F7060 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v7 = v2;
    if ( v2 == v4 )
    {
      break;
    }
    *v2 = v0;
    v2 = v7 + 1;
  }
  v6 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v6);
  word_1803F7078 = 0;
  byte_1803F707A = 0;
  InitializeCriticalSectionEx(&stru_1803F7080, 0, 0);
  dword_1803F70A8 = 0;
  InitializeCriticalSectionEx(&stru_1803F70B0, 0, 0);
  qword_1803F70D8 = 0LL;
  byte_1803F70E0 = 0;
  qword_1803F70E8 = 0LL;
  dword_1803F70F0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  dword_1803F70F8 = 0;
  dword_1803F70FC = 50;
  qword_1803F7100 = (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta;
  word_1803F7108 = 0;
  off_1803F6FF0 = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1803F7010 = (__int64)&SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  dword_1803F7124 = 0;
  dword_1803F7110 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_1803F7110, 0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_FilterKeyHelper__);
}
