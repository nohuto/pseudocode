/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180216B50
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180009FA0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180216E98 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??0StructDef@bond@@QEAA@AEBU01@@Z @ 0x180216F80 (--0StructDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x1802174B8 (--1StructDef@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(
        const struct bond::StructDef **a1)
{
  __int64 v2; // r12
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  bond::StructDef *v6; // r14
  bond::Metadata *v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rcx
  const struct bond::StructDef *v10; // r12
  const struct bond::StructDef *v11; // r15
  bond::StructDef *v12; // rbx
  bond::StructDef *v13; // rbx
  bond::StructDef *v14; // r15
  _QWORD *result; // rax
  __int64 v16; // rcx
  __int64 v17; // [rsp+80h] [rbp+18h]

  v2 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 5);
  v3 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 5);
  v4 = v3 >> 1;
  if ( v3 <= 0x124924924924924LL - (v3 >> 1) )
  {
    v5 = v4 + v3;
    if ( v4 + v3 )
    {
      v17 = v4 + v3;
      if ( v5 > 0x124924924924924LL )
        __scrt_throw_std_bad_array_new_length();
    }
    else
    {
      v5 = 1LL;
      v17 = 1LL;
    }
  }
  else
  {
    v5 = 0x124924924924924LL;
    v17 = 0x124924924924924LL;
  }
  v6 = (bond::StructDef *)std::_Allocate<16,std::_Default_allocate_traits,0>(224 * v5);
  v7 = (bond::StructDef *)((char *)v6 + 224 * v2);
  v8 = 1 - v2;
  while ( v8 )
  {
    try
    {
      bond::Metadata::Metadata(v7);
      *((_QWORD *)v7 + 24) = 0LL;
      *((_QWORD *)v7 + 25) = 0LL;
      *((_QWORD *)v7 + 26) = 0LL;
      *((_QWORD *)v7 + 27) = 0LL;
      v7 = (bond::Metadata *)((char *)v7 + 224);
      --v8;
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Destroy(v9, (char *)v6 + 224 * v2, (char *)v6 + 224 * v2);
      std::allocator<bond::StructDef>::deallocate(v16, v6, v17);
      throw;
    }
  }
  v10 = a1[1];
  v11 = *a1;
  v12 = v6;
  while ( v11 != v10 )
  {
    bond::StructDef::StructDef(v12, v11);
    v12 = (bond::StructDef *)((char *)v12 + 224);
    v11 = (const struct bond::StructDef *)((char *)v11 + 224);
  }
  v13 = *a1;
  if ( *a1 )
  {
    v14 = a1[1];
    if ( v13 != v14 )
    {
      do
      {
        bond::StructDef::~StructDef(v13);
        v13 = (bond::StructDef *)((char *)v13 + 224);
      }
      while ( v13 != v14 );
      v13 = *a1;
    }
    std::_Deallocate<16,0>((char *)v13, 32 * ((a1[2] - v13) >> 5));
  }
  *a1 = v6;
  result = (_QWORD *)((char *)v6 + 224);
  a1[1] = (bond::StructDef *)((char *)v6 + 224);
  a1[2] = (bond::StructDef *)((char *)v6 + 224 * v5);
  return result;
}
