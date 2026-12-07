/*
 * XREFs of ?_Change_array@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAXQEAUStructDef@bond@@_K1@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 */

__int64 __fastcall std::vector<bond::StructDef>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void **v6; // rcx
  __int64 result; // rax

  v6 = *(void ***)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(v6, *(bond::StructDef **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, 32 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 224;
  result = a2 + 224 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
