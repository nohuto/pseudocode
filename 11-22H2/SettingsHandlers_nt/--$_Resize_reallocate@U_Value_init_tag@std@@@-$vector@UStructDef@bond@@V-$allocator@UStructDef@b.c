/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180243A78
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802439E4 (--$_Resize@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180028D90 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@QEAU12@0PEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243C04 (--$_Uninitialized_copy@PEAUStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStruc.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243CB0 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 */

__int64 __fastcall std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(__int64 a1)
{
  __int64 v2; // r15
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  _QWORD *v6; // r14
  __int64 v7; // r8
  __int64 v9; // rcx
  bond::StructDef *v10; // [rsp+68h] [rbp+10h]
  unsigned __int64 v11; // [rsp+70h] [rbp+18h]

  v2 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5);
  v3 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5);
  v4 = v3 >> 1;
  if ( v3 > 0x124924924924924LL - (v3 >> 1) )
  {
    v5 = 0x124924924924924LL;
LABEL_3:
    v11 = v5;
    goto LABEL_4;
  }
  v5 = v4 + v3;
  if ( !(v4 + v3) )
  {
    v5 = 1LL;
    goto LABEL_3;
  }
  v11 = v4 + v3;
  if ( v5 > 0x124924924924924LL )
    std::_Throw_bad_array_new_length();
LABEL_4:
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(224 * v5);
  try
  {
    v10 = (bond::StructDef *)std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>((bond::Metadata *)&v6[28 * v2]);
    std::_Uninitialized_copy<bond::StructDef *>(*(struct bond::Metadata **)a1);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>((bond::StructDef *)&v6[28 * v2], v10);
    std::allocator<bond::StructDef>::deallocate(v9, v6, v11);
    throw;
  }
  return std::vector<bond::StructDef>::_Change_array(a1, v6, v7, v5);
}
