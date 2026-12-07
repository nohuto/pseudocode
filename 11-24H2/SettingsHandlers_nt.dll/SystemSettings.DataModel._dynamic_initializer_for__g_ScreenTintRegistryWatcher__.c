/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ
 *     atexit
 */

// Hidden C++ exception states: #wind=8
int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int8 IsEnabled; // si
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v10; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-20h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetImpl'::`2'::impl,
                a2,
                a3);
  qword_180409A70 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_180409A78 = 0;
  qword_180409A80 = 0LL;
  dword_180409A98 = 0;
  qword_180409AA0 = 0LL;
  qword_180409AA8 = 0LL;
  v4 = operator new(24LL);
  *v4 = v4;
  v4[1] = v4;
  qword_180409AA0 = v4;
  xmmword_180409AB0 = 0LL;
  qword_180409AC0 = 0LL;
  qword_180409AC8 = 7LL;
  qword_180409AD0 = 8LL;
  dword_180409A98 = 1065353216;
  v6 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v5,
         0x10uLL);
  v7 = (qword_180409AC0 - (__int64)xmmword_180409AB0) >> 3;
  if ( v7 )
  {
    std::_Deallocate<16,0>((void *)xmmword_180409AB0, 8 * v7);
  }
  *(_QWORD *)&xmmword_180409AB0 = v6;
  v8 = v6 + 16;
  *((_QWORD *)&xmmword_180409AB0 + 1) = v6 + 16;
  qword_180409AC0 = (__int64)(v6 + 16);
  while ( 1 )
  {
    v11 = v6;
    if ( v6 == v8 )
    {
      break;
    }
    *v6 = v4;
    v6 = v11 + 1;
  }
  v10 = v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v10);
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
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  qword_180409A70 = (__int64)&SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180409B58 = (__int64)L"Software\\Microsoft\\ScreenTint";
  dword_180409B60 = -1;
  byte_180409B64 = IsEnabled;
  qword_180409B68 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ScreenTintRegistryWatcher__);
}
