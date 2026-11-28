/*
 * XREFs of ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180031A0C
 * Callers:
 *     SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180012620 (SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=22
void *__fastcall SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  void *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  void *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  _QWORD *v17; // rbx
  void *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  unsigned __int64 v22; // [rsp+60h] [rbp+40h] BYREF
  void *Block; // [rsp+68h] [rbp+48h] BYREF
  void *v24; // [rsp+70h] [rbp+50h]

  v24 = &SystemSettings::Speech::g_AddVoicesSingleton;
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_180409BE8 = 0;
  qword_180409BF0 = 0LL;
  v22 = (unsigned __int64)&dword_180409C08;
  dword_180409C08 = 0;
  qword_180409C10 = 0LL;
  qword_180409C18 = 0LL;
  v1 = operator new(0x18uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_180409C10 = v1;
  xmmword_180409C20 = 0LL;
  qword_180409C30 = 0LL;
  qword_180409C38 = 7LL;
  qword_180409C40 = 8LL;
  dword_180409C08 = 1065353216;
  v3 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v2,
                   16LL);
  v4 = (qword_180409C30 - (__int64)xmmword_180409C20) >> 3;
  if ( v4 )
    std::_Deallocate<16,0>(xmmword_180409C20, 8 * v4);
  *(_QWORD *)&xmmword_180409C20 = v3;
  v5 = v3 + 16;
  *((_QWORD *)&xmmword_180409C20 + 1) = v3 + 16;
  qword_180409C30 = (__int64)(v3 + 16);
  while ( v3 != v5 )
    *v3++ = v1;
  word_180409C48 = 0;
  byte_180409C4A = 0;
  InitializeCriticalSectionEx(&stru_180409C50, 0, 0);
  dword_180409C78 = 0;
  InitializeCriticalSectionEx(&stru_180409C80, 0, 0);
  qword_180409CA8 = 0LL;
  byte_180409CB0 = 0;
  qword_180409CB8 = 0LL;
  dword_180409CC0 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Speech::g_AddVoicesSingleton = &SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_180409CC8 = 0LL;
  xmmword_180409CD0 = 0LL;
  xmmword_180409CE0 = 0LL;
  qword_180409CF0 = 0LL;
  v22 = (unsigned __int64)&dword_180409CF8;
  dword_180409CF8 = 0;
  qword_180409D00 = 0LL;
  qword_180409D08 = 0LL;
  v6 = operator new(0x30uLL);
  *v6 = v6;
  v6[1] = v6;
  qword_180409D00 = v6;
  xmmword_180409D10 = 0LL;
  qword_180409D20 = 0LL;
  qword_180409D28 = 7LL;
  qword_180409D30 = 8LL;
  dword_180409CF8 = 1065353216;
  v7 = operator new(0x80uLL);
  v8 = (void *)xmmword_180409D10;
  v9 = (qword_180409D20 - (__int64)xmmword_180409D10) >> 3;
  if ( v9 )
  {
    v22 = 8 * v9;
    Block = (void *)xmmword_180409D10;
    if ( (unsigned __int64)(8 * v9) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v22);
      v8 = Block;
    }
    operator delete(v8);
  }
  *(_QWORD *)&xmmword_180409D10 = v7;
  v10 = v7 + 16;
  *((_QWORD *)&xmmword_180409D10 + 1) = v7 + 16;
  qword_180409D20 = (__int64)(v7 + 16);
  while ( v7 != v10 )
    *v7++ = v6;
  xmmword_180409D38 = 0LL;
  qword_180409D48 = 0LL;
  qword_180409D50 = 7LL;
  LOWORD(xmmword_180409D38) = 0;
  v22 = (unsigned __int64)&dword_180409D58;
  dword_180409D58 = 0;
  qword_180409D60 = 0LL;
  qword_180409D68 = 0LL;
  v11 = operator new(0xF0uLL);
  *v11 = v11;
  v11[1] = v11;
  qword_180409D60 = v11;
  xmmword_180409D70 = 0LL;
  qword_180409D80 = 0LL;
  qword_180409D88 = 7LL;
  qword_180409D90 = 8LL;
  dword_180409D58 = 1065353216;
  v12 = operator new(0x80uLL);
  v13 = (void *)xmmword_180409D70;
  v14 = (qword_180409D80 - (__int64)xmmword_180409D70) >> 3;
  if ( v14 )
  {
    v22 = 8 * v14;
    Block = (void *)xmmword_180409D70;
    if ( (unsigned __int64)(8 * v14) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v22);
      v13 = Block;
    }
    operator delete(v13);
  }
  *(_QWORD *)&xmmword_180409D70 = v12;
  v15 = v12 + 16;
  *((_QWORD *)&xmmword_180409D70 + 1) = v12 + 16;
  qword_180409D80 = (__int64)(v12 + 16);
  while ( v12 != v15 )
    *v12++ = v11;
  qword_180409D98 = 0LL;
  xmmword_180409DA0 = 0LL;
  qword_180409DB0 = 0LL;
  v22 = (unsigned __int64)&dword_180409DB8;
  dword_180409DB8 = 0;
  qword_180409DC0 = 0LL;
  qword_180409DC8 = 0LL;
  v16 = operator new(0x50uLL);
  *v16 = v16;
  v16[1] = v16;
  qword_180409DC0 = v16;
  xmmword_180409DD0 = 0LL;
  qword_180409DE0 = 0LL;
  qword_180409DE8 = 7LL;
  qword_180409DF0 = 8LL;
  dword_180409DB8 = 1065353216;
  v17 = operator new(0x80uLL);
  v18 = (void *)xmmword_180409DD0;
  v19 = (qword_180409DE0 - (__int64)xmmword_180409DD0) >> 3;
  if ( v19 )
  {
    v22 = 8 * v19;
    Block = (void *)xmmword_180409DD0;
    if ( (unsigned __int64)(8 * v19) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v22);
      v18 = Block;
    }
    operator delete(v18);
  }
  *(_QWORD *)&xmmword_180409DD0 = v17;
  v20 = v17 + 16;
  *((_QWORD *)&xmmword_180409DD0 + 1) = v17 + 16;
  qword_180409DE0 = (__int64)(v17 + 16);
  while ( v17 != v20 )
    *v17++ = v16;
  dword_180409BE8 = 2;
  return &SystemSettings::Speech::g_AddVoicesSingleton;
}
