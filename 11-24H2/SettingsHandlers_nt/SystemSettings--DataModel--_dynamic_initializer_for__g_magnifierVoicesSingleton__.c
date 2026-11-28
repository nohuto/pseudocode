/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton__ @ 0x180006FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=12
int SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton__()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  void *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+20h] [rbp-10h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-8h]
  unsigned __int64 v13; // [rsp+50h] [rbp+20h] BYREF
  void *Block; // [rsp+58h] [rbp+28h] BYREF

  v13 = (unsigned __int64)&dword_1803F7378;
  v0 = operator new(0x18uLL);
  *v0 = v0;
  v0[1] = v0;
  qword_1803F7380 = v0;
  xmmword_1803F7390 = 0LL;
  qword_1803F73A0 = 0LL;
  qword_1803F73A8 = 7LL;
  qword_1803F73B0 = 8LL;
  dword_1803F7378 = 1065353216;
  v2 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v1,
                   16LL);
  v3 = (qword_1803F73A0 - (__int64)xmmword_1803F7390) >> 3;
  if ( v3 )
    std::_Deallocate<16,0>(xmmword_1803F7390, 8 * v3);
  *(_QWORD *)&xmmword_1803F7390 = v2;
  v4 = v2 + 16;
  *((_QWORD *)&xmmword_1803F7390 + 1) = v2 + 16;
  qword_1803F73A0 = (__int64)(v2 + 16);
  while ( 1 )
  {
    v12 = v2;
    if ( v2 == v4 )
      break;
    *v2 = v0;
    v2 = v12 + 1;
  }
  v11 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v11);
  word_1803F73B8 = 0;
  byte_1803F73BA = 0;
  InitializeCriticalSectionEx(&stru_1803F73C0, 0, 0);
  dword_1803F73E8 = 0;
  InitializeCriticalSectionEx(&stru_1803F73F0, 0, 0);
  qword_1803F7418 = 0LL;
  byte_1803F7420 = 0;
  qword_1803F7428 = 0LL;
  dword_1803F7430 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::DataModel::g_magnifierVoicesSingleton = &SystemSettings::DataModel::CMagnifierVoicesSingleton::`vftable';
  qword_1803F7438 = 0LL;
  v13 = (unsigned __int64)&dword_1803F7440;
  dword_1803F7440 = 0;
  qword_1803F7448 = 0LL;
  qword_1803F7450 = 0LL;
  v5 = operator new(0x30uLL);
  *v5 = v5;
  v5[1] = v5;
  qword_1803F7448 = v5;
  qword_1803F7458 = 0LL;
  xmmword_1803F7460 = 0LL;
  qword_1803F7470 = 7LL;
  qword_1803F7478 = 8LL;
  dword_1803F7440 = 1065353216;
  v6 = operator new(0x80uLL);
  v7 = (void *)qword_1803F7458;
  v8 = (*((_QWORD *)&xmmword_1803F7460 + 1) - qword_1803F7458) >> 3;
  if ( v8 )
  {
    v13 = 8 * v8;
    Block = (void *)qword_1803F7458;
    if ( (unsigned __int64)(8 * v8) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v13);
      v7 = Block;
    }
    operator delete(v7);
  }
  qword_1803F7458 = (__int64)v6;
  v9 = v6 + 16;
  *(_QWORD *)&xmmword_1803F7460 = v6 + 16;
  *((_QWORD *)&xmmword_1803F7460 + 1) = v6 + 16;
  while ( 1 )
  {
    v12 = v6;
    if ( v6 == v9 )
      break;
    *v6 = v5;
    v6 = v12 + 1;
  }
  v11 = v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v11);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_magnifierVoicesSingleton__);
}
