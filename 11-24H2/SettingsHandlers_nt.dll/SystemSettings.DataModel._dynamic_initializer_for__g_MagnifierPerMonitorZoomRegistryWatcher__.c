/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierPerMonitorZoomRegistryWatcher__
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
int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierPerMonitorZoomRegistryWatcher__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-10h]

  v0 = operator new(24LL);
  *v0 = v0;
  v0[1] = v0;
  qword_1803F75A0 = v0;
  xmmword_1803F75B0 = 0LL;
  qword_1803F75C0 = 0LL;
  qword_1803F75C8 = 7LL;
  qword_1803F75D0 = 8LL;
  dword_1803F7598 = 1065353216;
  v2 = std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
         v1,
         0x10uLL);
  v3 = (qword_1803F75C0 - (__int64)xmmword_1803F75B0) >> 3;
  if ( v3 )
  {
    std::_Deallocate<16,0>((void *)xmmword_1803F75B0, 8 * v3);
  }
  *(_QWORD *)&xmmword_1803F75B0 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803F75B0 + 1) = v2 + 16;
  qword_1803F75C0 = (__int64)(v2 + 16);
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
  word_1803F75D8 = 0;
  byte_1803F75DA = 0;
  InitializeCriticalSectionEx(&stru_1803F75E0, 0, 0);
  dword_1803F7608 = 0;
  InitializeCriticalSectionEx(&stru_1803F7610, 0, 0);
  qword_1803F7638 = 0LL;
  byte_1803F7640 = 0;
  qword_1803F7648 = 0LL;
  dword_1803F7650 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0);
  off_1803F7570 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803F7658 = (__int64)L"Software\\Microsoft\\ScreenMagnifier\\PerMonitorZoom";
  dword_1803F7660 = -1;
  byte_1803F7664 = 1;
  qword_1803F7668 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierPerMonitorZoomRegistryWatcher__);
}
