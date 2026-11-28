/*
 * XREFs of ??1?$_Tidy_guard@V?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180052968
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType__::_1_::dtor$15 @ 0x1802B0FED (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1802B0FED.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::_Tidy_guard<std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>::~_Tidy_guard<std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>(
        _QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  __int64 v7; // rdi
  void *v8; // rcx
  void *v9; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp+10h] BYREF
  void *Block; // [rsp+38h] [rbp+18h] BYREF

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    while ( 1 )
    {
      v2 = v1[4];
      if ( !v2 )
        break;
      v3 = *(_QWORD *)(v1[1] + 8 * ((v1[2] - 1LL) & (v1[3] - 1LL + v2)));
      v4 = *(_QWORD *)(v3 + 24);
      if ( v4 > 0xF )
      {
        v5 = *(void **)v3;
        v10 = v4 + 1;
        Block = v5;
        if ( v4 + 1 >= 0x1000 )
        {
          std::_Adjust_manually_vector_aligned(&Block, &v10);
          v5 = Block;
        }
        operator delete(v5);
      }
      *(_QWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 24) = 15LL;
      *(_BYTE *)v3 = 0;
      if ( v1[4]-- == 1LL )
        v1[3] = 0LL;
    }
    if ( v1[1] )
    {
      v7 = v1[2];
      while ( v7 )
      {
        --v7;
        v8 = *(void **)(v1[1] + 8 * v7);
        if ( v8 )
          operator delete(v8);
      }
      v9 = (void *)v1[1];
      v10 = 8LL * v1[2];
      Block = v9;
      if ( v10 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&Block, &v10);
        v9 = Block;
      }
      operator delete(v9);
    }
    v1[2] = 0LL;
    v1[1] = 0LL;
  }
}
