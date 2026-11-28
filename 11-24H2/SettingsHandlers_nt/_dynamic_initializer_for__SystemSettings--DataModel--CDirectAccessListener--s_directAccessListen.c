/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x18000A9F0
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
int dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__()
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
  qword_1803F80F0 = v0;
  xmmword_1803F8100 = 0LL;
  qword_1803F8110 = 0LL;
  qword_1803F8118 = 7LL;
  qword_1803F8120 = 8LL;
  dword_1803F80E8 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803F8110 - (__int64)xmmword_1803F8100) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803F8100, 8 * v3);
  *(_QWORD *)&xmmword_1803F8100 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803F8100 + 1) = v2 + 16;
  qword_1803F8110 = (__int64)(v2 + 16);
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
  word_1803F8128 = 0;
  byte_1803F812A = 0;
  InitializeCriticalSectionEx(&stru_1803F8130, 0, 0);
  dword_1803F8158 = 0;
  InitializeCriticalSectionEx(&stru_1803F8160, 0, 0);
  qword_1803F8188 = 0LL;
  byte_1803F8190 = 0;
  qword_1803F8198 = 0LL;
  dword_1803F81A0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  byte_1803F81A8 = 0;
  *(_OWORD *)&xmmword_1803F81B0 = 0LL;
  qword_1803F81C0 = 0LL;
  dword_1803F81C8 = 0;
  byte_1803F81CC = 0;
  dword_1803F81D0 = 0;
  word_1803F81D4 = 0;
  qword_1803F81D8 = 0LL;
  *(_OWORD *)&xmmword_1803F81E0 = 0LL;
  xmmword_1803F81F0 = 0LL;
  dword_1803F8200 = 0;
  qword_1803F8208 = 0LL;
  xmmword_1803F8210 = 0LL;
  xmmword_1803F8220 = 0LL;
  qword_1803F8230 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__);
}
