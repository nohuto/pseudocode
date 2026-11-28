/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@AEAAX_K@Z @ 0x18003A550
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__ @ 0x180029C90 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initializer_for___na.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ActiveState@6_bond_enumerators@BlueLightReduction@Data@Windows@@@Z @ 0x18002A0CC (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ActiveState@3_bon.c)
 *     ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@@Z @ 0x18002A470 (--$_Emplace_back_internal@AEBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allo_ea_18002A470.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046964 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     memmove_0 @ 0x1802AE6B4 (memmove_0.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::_Growmap(
        _QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r12
  size_t v5; // rcx
  void *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // r14
  __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  __int64 v11; // r15
  size_t v12; // rdi
  const void *v13; // rdx
  char *v14; // rdi
  size_t v15; // r8
  char *v16; // rcx
  void *v17; // rcx

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 == v3 || v2 < 8 )
  {
    if ( 0x666666666666666LL - v2 < v2 )
      std::_Xlength_error("deque<T> too long");
    v2 *= 2LL;
  }
  v4 = a1[3];
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_22;
  v5 = 8 * v2;
  if ( 8 * v2 < 0x1000 )
    goto LABEL_13;
  if ( v5 + 39 < v5 )
LABEL_22:
    std::_Throw_bad_array_new_length();
  v6 = operator new(v5 + 39);
  if ( !v6 )
  {
    _o__invalid_parameter_noinfo_noreturn(v7);
    __debugbreak();
LABEL_13:
    if ( v5 )
      v8 = operator new(v5);
    else
      v8 = 0LL;
    goto LABEL_16;
  }
  v8 = (_QWORD *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v8 - 1) = v6;
LABEL_16:
  v9 = a1[2];
  v10 = v2 - v9;
  v11 = 8 * v4;
  v12 = 8 * v9 - 8 * v4;
  memmove_0(&v8[v4], (const void *)(a1[1] + 8 * v4), v12);
  v13 = (const void *)a1[1];
  v14 = (char *)&v8[v4] + v12;
  if ( v4 > v10 )
  {
    memmove_0(v14, v13, 8 * v10);
    memmove_0(v8, (const void *)(8 * v10 + a1[1]), v11 - 8 * v10);
    v16 = (char *)v8 + v11 - 8 * v10;
    v15 = 8 * v10;
  }
  else
  {
    memmove_0(v14, v13, 8 * v4);
    memset_0(&v14[v11], 0, 8 * (v10 - v4));
    v15 = 8 * v4;
    v16 = (char *)v8;
  }
  memset_0(v16, 0, v15);
  v17 = (void *)a1[1];
  if ( v17 )
    std::_Deallocate<16,0>(v17, 8LL * a1[2]);
  a1[1] = v8;
  a1[2] += v10;
}
