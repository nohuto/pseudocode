/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180009850
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=9
int dynamic_initializer_for__g_TimeZoneLogicSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-10h]

  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_1803F9750 = v0;
  xmmword_1803F9760 = 0LL;
  qword_1803F9770 = 0LL;
  qword_1803F9778 = 7LL;
  qword_1803F9780 = 8LL;
  dword_1803F9748 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803F9770 - (__int64)xmmword_1803F9760) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803F9760, 8 * v3);
  *(_QWORD *)&xmmword_1803F9760 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803F9760 + 1) = v2 + 16;
  qword_1803F9770 = (__int64)(v2 + 16);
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
  word_1803F9788 = 0;
  byte_1803F978A = 0;
  InitializeCriticalSectionEx(&stru_1803F9790, 0, 0);
  dword_1803F97B8 = 0;
  InitializeCriticalSectionEx(&stru_1803F97C0, 0, 0);
  qword_1803F97E8 = 0LL;
  byte_1803F97F0 = 0;
  qword_1803F97F8 = 0LL;
  dword_1803F9800 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  qword_1803F9808 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  qword_1803F9820 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803F9808 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_1803F9828 = 257;
  *(_OWORD *)&xmmword_1803F9930 = 0LL;
  xmmword_1803F9940 = 0LL;
  word_1803F9950 = 0;
  InitializeCriticalSectionEx(&stru_1803F9958, 0, 0);
  qword_1803F9980 = 0LL;
  dword_1803F9988 = 0;
  word_1803F982A = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
