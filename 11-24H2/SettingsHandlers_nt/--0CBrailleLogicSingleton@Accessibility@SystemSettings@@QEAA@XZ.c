/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x180030A4C
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x180012460 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180046654 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=25
void *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  void *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  _QWORD *v17; // rbx
  void *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  unsigned __int64 v23; // [rsp+60h] [rbp+40h] BYREF
  void *Block; // [rsp+68h] [rbp+48h] BYREF
  void *v25; // [rsp+70h] [rbp+50h]

  v25 = &SystemSettings::Accessibility::g_brailleLogicSingleton;
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  dword_180409648 = 0;
  qword_180409650 = 0LL;
  v23 = (unsigned __int64)&dword_180409668;
  dword_180409668 = 0;
  qword_180409670 = 0LL;
  qword_180409678 = 0LL;
  v1 = operator new(0x18uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_180409670 = (__int64)v1;
  xmmword_180409680 = 0LL;
  qword_180409690 = 0LL;
  qword_180409698 = 7LL;
  qword_1804096A0 = 8LL;
  dword_180409668 = 1065353216;
  v3 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v2,
                   16LL);
  v4 = (qword_180409690 - (__int64)xmmword_180409680) >> 3;
  if ( v4 )
    std::_Deallocate<16,0>(xmmword_180409680, 8 * v4);
  *(_QWORD *)&xmmword_180409680 = v3;
  v5 = v3 + 16;
  *((_QWORD *)&xmmword_180409680 + 1) = v3 + 16;
  qword_180409690 = (__int64)(v3 + 16);
  while ( v3 != v5 )
    *v3++ = v1;
  word_1804096A8 = 0;
  byte_1804096AA = 0;
  InitializeCriticalSectionEx(&stru_1804096B0, 0, 0);
  dword_1804096D8 = 0;
  InitializeCriticalSectionEx(&stru_1804096E0, 0, 0);
  qword_180409708 = 0LL;
  byte_180409710 = 0;
  qword_180409718 = 0LL;
  dword_180409720 = -2147418113;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    0LL);
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  dword_180409728 = 0;
  v6 = operator new(0x18uLL);
  v23 = (unsigned __int64)v6;
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v6 + 2) = 0LL;
  qword_180409730 = (__int64)(v6 + 4);
  qword_180409738 = (__int64)v6;
  v7 = operator new(0x18uLL);
  v23 = (unsigned __int64)v7;
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  qword_180409740 = (__int64)(v7 + 4);
  qword_180409748 = (std::_Ref_count_base *)v7;
  xmmword_180409750 = 0LL;
  qword_180409760 = 0LL;
  qword_180409768 = 7LL;
  LOWORD(xmmword_180409750) = 0;
  xmmword_180409770 = 0LL;
  qword_180409780 = 0LL;
  qword_180409788 = 0LL;
  qword_180409790 = 0LL;
  v8 = operator new(0x60uLL);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  qword_180409788 = (__int64)v8;
  qword_180409798 = 0LL;
  xmmword_1804097A0 = 0LL;
  xmmword_1804097B0 = 0LL;
  qword_1804097C0 = 0LL;
  qword_1804097C8 = 0LL;
  qword_1804097D0 = 0LL;
  v9 = operator new(0x60uLL);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  qword_1804097C8 = (__int64)v9;
  v23 = (unsigned __int64)&dword_1804097D8;
  dword_1804097D8 = 0;
  qword_1804097E0 = 0LL;
  qword_1804097E8 = 0LL;
  v10 = operator new(0x50uLL);
  *v10 = v10;
  v10[1] = v10;
  qword_1804097E0 = (__int64)v10;
  xmmword_1804097F0 = 0LL;
  qword_180409800 = 0LL;
  qword_180409808 = 7LL;
  qword_180409810 = 8LL;
  dword_1804097D8 = 1065353216;
  v11 = operator new(0x80uLL);
  v12 = (void *)xmmword_1804097F0;
  v13 = (qword_180409800 - (__int64)xmmword_1804097F0) >> 3;
  if ( v13 )
  {
    v23 = 8 * v13;
    Block = (void *)xmmword_1804097F0;
    if ( (unsigned __int64)(8 * v13) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v23);
      v12 = Block;
    }
    operator delete(v12);
  }
  *(_QWORD *)&xmmword_1804097F0 = v11;
  v14 = v11 + 16;
  *((_QWORD *)&xmmword_1804097F0 + 1) = v11 + 16;
  qword_180409800 = (__int64)(v11 + 16);
  while ( v11 != v14 )
    *v11++ = v10;
  qword_180409818 = 0LL;
  xmmword_180409820 = 0LL;
  qword_180409830 = 0LL;
  qword_180409838 = 0LL;
  v15 = operator new(0x60uLL);
  *v15 = v15;
  v15[1] = v15;
  v15[2] = v15;
  *((_WORD *)v15 + 12) = 257;
  qword_180409830 = (__int64)v15;
  v23 = (unsigned __int64)&dword_180409840;
  dword_180409840 = 0;
  qword_180409848 = 0LL;
  qword_180409850 = 0LL;
  v16 = operator new(0x50uLL);
  *v16 = v16;
  v16[1] = v16;
  qword_180409848 = (__int64)v16;
  qword_180409858 = 0LL;
  xmmword_180409860 = 0LL;
  qword_180409870 = 7LL;
  qword_180409878 = 8LL;
  dword_180409840 = 1065353216;
  v17 = operator new(0x80uLL);
  v18 = (void *)qword_180409858;
  v19 = (*((_QWORD *)&xmmword_180409860 + 1) - qword_180409858) >> 3;
  if ( v19 )
  {
    v23 = 8 * v19;
    Block = (void *)qword_180409858;
    if ( (unsigned __int64)(8 * v19) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v23);
      v18 = Block;
    }
    operator delete(v18);
  }
  qword_180409858 = (__int64)v17;
  v20 = v17 + 16;
  *(_QWORD *)&xmmword_180409860 = v17 + 16;
  *((_QWORD *)&xmmword_180409860 + 1) = v17 + 16;
  while ( v17 != v20 )
    *v17++ = v16;
  qword_180409880 = 0LL;
  qword_180409888 = 0LL;
  v21 = operator new(0x58uLL);
  *v21 = v21;
  v21[1] = v21;
  v21[2] = v21;
  *((_WORD *)v21 + 12) = 257;
  qword_180409880 = (__int64)v21;
  *(_OWORD *)&xmmword_180409890 = 0LL;
  xmmword_1804098A0 = 0LL;
  xmmword_1804098B0 = 0LL;
  xmmword_1804098C0 = 0LL;
  xmmword_1804098D0 = 0LL;
  dword_180409648 = 2;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
