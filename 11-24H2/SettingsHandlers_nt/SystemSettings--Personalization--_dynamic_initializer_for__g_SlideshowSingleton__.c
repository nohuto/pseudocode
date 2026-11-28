/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__ @ 0x180007A70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
int SystemSettings::Personalization::_dynamic_initializer_for__g_SlideshowSingleton__()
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
  qword_1803FA5F0 = v0;
  xmmword_1803FA600 = 0LL;
  qword_1803FA610 = 0LL;
  qword_1803FA618 = 7LL;
  qword_1803FA620 = 8LL;
  dword_1803FA5E8 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803FA610 - (__int64)xmmword_1803FA600) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803FA600, 8 * v3);
  *(_QWORD *)&xmmword_1803FA600 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803FA600 + 1) = v2 + 16;
  qword_1803FA610 = (__int64)(v2 + 16);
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
  word_1803FA628 = 0;
  byte_1803FA62A = 0;
  InitializeCriticalSectionEx(&stru_1803FA630, 0, 0);
  dword_1803FA658 = 0;
  InitializeCriticalSectionEx(&stru_1803FA660, 0, 0);
  qword_1803FA688 = 0LL;
  byte_1803FA690 = 0;
  qword_1803FA698 = 0LL;
  dword_1803FA6A0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Personalization::g_SlideshowSingleton = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>'};
  qword_1803FA6A8 = &SystemSettings::Personalization::CSlideshowSingleton::`vftable'{for `SystemSettings::Personalization::ISlideshowSingleton'};
  LODWORD(dword_1803FA8B8) = 0;
  byte_1803FA8BC = 0;
  qword_1803FA8C0 = 0LL;
  xmmword_1803FA8C8 = 0LL;
  qword_1803FA8D8 = 0LL;
  qword_1803FA8E0 = 7LL;
  LOWORD(xmmword_1803FA8C8) = 0;
  xmmword_1803FA8E8 = 0LL;
  qword_1803FA8F8 = 0LL;
  qword_1803FA900 = 7LL;
  LOWORD(xmmword_1803FA8E8) = 0;
  xmmword_1803FA908 = 0LL;
  qword_1803FA918 = 0LL;
  qword_1803FA920 = 7LL;
  LOWORD(xmmword_1803FA908) = 0;
  xmmword_1803FA928 = 0LL;
  qword_1803FA938 = 0LL;
  qword_1803FA940 = 7LL;
  LOWORD(xmmword_1803FA928) = 0;
  xmmword_1803FA948 = 0LL;
  qword_1803FA958 = 0LL;
  qword_1803FA960 = 7LL;
  LOWORD(xmmword_1803FA948) = 0;
  xmmword_1803FA968 = 0LL;
  qword_1803FA978 = 0LL;
  qword_1803FA980 = 7LL;
  LOWORD(xmmword_1803FA968) = 0;
  xmmword_1803FA988 = 0LL;
  qword_1803FA998 = 0LL;
  qword_1803FA9A0 = 7LL;
  LOWORD(xmmword_1803FA988) = 0;
  dword_1803FA9B0 = 1;
  byte_1803FA9B4 = 0;
  xmmword_1803FA9B8 = (__int128)GUID_NULL;
  qword_1803FA9C8 = 0LL;
  xmmword_1803FA9D0 = 0LL;
  xmmword_1803FA9E0 = 0LL;
  qword_1803FA9F0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_SlideshowSingleton__);
}
