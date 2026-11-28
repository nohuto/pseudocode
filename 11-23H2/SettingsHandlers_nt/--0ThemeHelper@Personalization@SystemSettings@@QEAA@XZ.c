/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800F6ED8
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180006DC0 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18002EF38 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004D2BC (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800AD7AC (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??0?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F6A28 (--0-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings.c)
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180180094 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
void *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  size_t size_of; // rax
  _QWORD *v2; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>();
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_180387798 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_1803877A0 = 0LL;
  qword_1803877A8 = 0LL;
  qword_1803877B0 = 0LL;
  qword_1803877B8 = 0LL;
  qword_1803877C0 = 0LL;
  InitializeSRWLock(&stru_1803877C8);
  qword_1803877D0 = 0LL;
  qword_1803879E0 = 0LL;
  qword_1803879EC = 0LL;
  word_1803879F4 = 0;
  qword_1803879F8 = 0LL;
  qword_180387A00 = 0LL;
  qword_180387A08 = 0LL;
  qword_180387A10 = 0LL;
  qword_180387A18 = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&qword_1803879F8);
  ThemeMRU::LoadFromRegistry((ThemeMRU *)&qword_1803879F8);
  qword_180387A20 = 0LL;
  dword_180387A28 = 0;
  qword_180387A30 = 0LL;
  qword_180387A38 = 0LL;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v2 = v2;
  v2[1] = v2;
  qword_180387A30 = (__int64)v2;
  xmmword_180387A40 = 0LL;
  qword_180387A50 = 0LL;
  qword_180387A58 = 7LL;
  qword_180387A60 = 8LL;
  dword_180387A28 = LODWORD(FLOAT_1_0);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&xmmword_180387A40,
    0x10uLL,
    (unsigned __int64)v2);
  qword_180387A68 = 0LL;
  xmmword_180387A70 = 0LL;
  qword_180387A80 = 0LL;
  word_180387A88 = 0;
  xmmword_180387A90 = 0LL;
  xmmword_180387AA0 = 0LL;
  qword_180387AB0 = 0LL;
  dword_180387AB8 = 0;
  xmmword_180387AC0 = 0LL;
  byte_180387AD0 = 0;
  return &SystemSettings::Personalization::g_themeHelperSingleton;
}
