/*
 * XREFs of ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800CC414
 * Callers:
 *     SystemSettings::Speech::_dynamic_initializer_for__g_AddVoicesSingleton__ @ 0x180006520 (SystemSettings--Speech--_dynamic_initializer_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004A3D4 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004A4A0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

// Hidden C++ exception states: #wind=9
__int64 *__fastcall SystemSettings::Speech::AddVoicesSingleton::AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax

  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_18033CCF8 = 0;
  qword_18033CD00 = 0LL;
  word_18033CD18 = 0;
  byte_18033CD1A = 0;
  InitializeCriticalSectionEx(&stru_18033CD20, 0, 0);
  dword_18033CD48 = 0;
  InitializeCriticalSectionEx(&stru_18033CD50, 0, 0);
  qword_18033CD78 = 0LL;
  byte_18033CD80 = 0;
  qword_18033CD88 = 0LL;
  dword_18033CD90 = -2147418113;
  qword_18033CD10 = (__int64)&qword_18033CD08;
  qword_18033CD08 = (__int64)&qword_18033CD08;
  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::Speech::AddVoicesSingleton::`vftable';
  qword_18033CD98 = 0LL;
  xmmword_18033CDA0 = 0LL;
  xmmword_18033CDB0 = 0LL;
  qword_18033CDC0 = 0LL;
  dword_18033CDC8 = 0;
  qword_18033CDD0 = 0LL;
  qword_18033CDD8 = 0LL;
  v1 = operator new(0x30uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_18033CDD0 = (__int64)v1;
  xmmword_18033CDE0 = 0LL;
  qword_18033CDF0 = 0LL;
  qword_18033CDF8 = 7LL;
  qword_18033CE00 = 8LL;
  dword_18033CDC8 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&xmmword_18033CDE0,
    0x10uLL,
    (unsigned __int64)v1);
  qword_18033CE18 = 0LL;
  qword_18033CE20 = 7LL;
  word_18033CE08 = 0;
  dword_18033CE28 = 0;
  qword_18033CE30 = 0LL;
  qword_18033CE38 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0xF0uLL);
  *v2 = v2;
  v2[1] = v2;
  qword_18033CE30 = (__int64)v2;
  xmmword_18033CE40 = 0LL;
  qword_18033CE50 = 0LL;
  qword_18033CE58 = 7LL;
  qword_18033CE60 = 8LL;
  dword_18033CE28 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    (__int64)&xmmword_18033CE40,
    0x10uLL,
    (unsigned __int64)v2);
  qword_18033CE68 = 0LL;
  dword_18033CCF8 = 2;
  return &SystemSettings::Speech::g_AddVoicesSingleton;
}
