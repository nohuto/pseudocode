/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardSingleton__ @ 0x18000C8C0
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
int SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardSingleton__()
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
  qword_1803FBC30 = v0;
  xmmword_1803FBC40 = 0LL;
  qword_1803FBC50 = 0LL;
  qword_1803FBC58 = 7LL;
  qword_1803FBC60 = 8LL;
  dword_1803FBC28 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803FBC50 - (__int64)xmmword_1803FBC40) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803FBC40, 8 * v3);
  *(_QWORD *)&xmmword_1803FBC40 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803FBC40 + 1) = v2 + 16;
  qword_1803FBC50 = (__int64)(v2 + 16);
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
  word_1803FBC68 = 0;
  byte_1803FBC6A = 0;
  InitializeCriticalSectionEx(&stru_1803FBC70, 0, 0);
  dword_1803FBC98 = 0;
  InitializeCriticalSectionEx(&stru_1803FBCA0, 0, 0);
  qword_1803FBCC8 = 0LL;
  byte_1803FBCD0 = 0;
  qword_1803FBCD8 = 0LL;
  dword_1803FBCE0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Personalization::g_touchKeyboardSingleton = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  byte_1803FBCEC = 0;
  byte_1803FBCF0 = 1;
  qword_1803FBCF8 = 0LL;
  xmmword_1803FBD00 = 0LL;
  xmmword_1803FBD10 = 0LL;
  *(_WORD *)&word_1803FBD20 = 0;
  word_1803FBD28 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__);
}
