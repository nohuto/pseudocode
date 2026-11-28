/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802439E4
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180008C30 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x1802438F4 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV-$.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180243A78 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x180243CB0 (--$_Uninitialized_value_construct_n@V-$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bo.c)
 */

void __fastcall std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>(__int64 *a1)
{
  __int64 v1; // r8
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx

  v1 = *a1;
  v3 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 5);
  if ( v3 <= 1 )
  {
    if ( !v3 )
    {
      if ( 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - v1) >> 5) )
        a1[1] = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>((bond::Metadata *)a1[1]);
      else
        std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(a1);
    }
  }
  else
  {
    v4 = v1 + 224;
    std::_Destroy_range<std::allocator<bond::StructDef>>((bond::StructDef *)(v1 + 224), (bond::StructDef *)a1[1]);
    a1[1] = v4;
  }
}
