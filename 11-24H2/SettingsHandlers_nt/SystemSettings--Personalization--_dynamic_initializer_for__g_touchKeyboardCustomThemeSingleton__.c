/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardCustomThemeSingleton__ @ 0x180007D20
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
int SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardCustomThemeSingleton__()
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
  qword_1803FBD60 = v0;
  xmmword_1803FBD70 = 0LL;
  qword_1803FBD80 = 0LL;
  qword_1803FBD88 = 7LL;
  qword_1803FBD90 = 8LL;
  dword_1803FBD58 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803FBD80 - (__int64)xmmword_1803FBD70) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803FBD70, 8 * v3);
  *(_QWORD *)&xmmword_1803FBD70 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803FBD70 + 1) = v2 + 16;
  qword_1803FBD80 = (__int64)(v2 + 16);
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
  word_1803FBD98 = 0;
  byte_1803FBD9A = 0;
  InitializeCriticalSectionEx(&stru_1803FBDA0, 0, 0);
  dword_1803FBDC8 = 0;
  InitializeCriticalSectionEx(&stru_1803FBDD0, 0, 0);
  qword_1803FBDF8 = 0LL;
  byte_1803FBE00 = 0;
  qword_1803FBE08 = 0LL;
  dword_1803FBE10 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  qword_1803FBE18 = 0LL;
  xmmword_1803FBE20 = 0LL;
  xmmword_1803FBE30 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_1803FBE20) = 0;
  xmmword_1803FBE40 = 0LL;
  xmmword_1803FBE50 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBE40) = 0;
  xmmword_1803FBE60 = 0LL;
  xmmword_1803FBE70 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBE60) = 0;
  xmmword_1803FBE80 = 0LL;
  xmmword_1803FBE90 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBE80) = 0;
  xmmword_1803FBEA0 = 0LL;
  xmmword_1803FBEB0 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBEA0) = 0;
  qword_1803FBEC0 = 0LL;
  xmmword_1803FBEC8 = 0uLL;
  xmmword_1803FBED8 = 0uLL;
  *(_WORD *)&word_1803FBEE8 = 0;
  xmmword_1803FBEF0 = 0LL;
  xmmword_1803FBF00 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBEF0) = 0;
  xmmword_1803FBF10 = 0LL;
  xmmword_1803FBF20 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBF10) = 0;
  xmmword_1803FBF30 = 0LL;
  xmmword_1803FBF40 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBF30) = 0;
  xmmword_1803FBF50 = 0LL;
  xmmword_1803FBF60 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBF50) = 0;
  xmmword_1803FBF70 = 0LL;
  xmmword_1803FBF80 = xmmword_1803FBE30;
  LOWORD(xmmword_1803FBF70) = 0;
  byte_1803FBF90 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__);
}
