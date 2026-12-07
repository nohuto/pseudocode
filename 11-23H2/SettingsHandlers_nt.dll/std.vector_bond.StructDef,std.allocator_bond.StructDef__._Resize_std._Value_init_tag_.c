/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@_KAEAV?$allocator@UStructDef@bond@@@0@@Z
 */

void __fastcall std::vector<bond::StructDef>::_Resize<std::_Value_init_tag>(__int64 a1)
{
  __int64 v1; // r8
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx

  v1 = *(_QWORD *)a1;
  v3 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5);
  if ( v3 <= 1 )
  {
    if ( !v3 )
    {
      if ( 0x6DB6DB6DB6DB6DB7LL * ((*(_QWORD *)(a1 + 16) - v1) >> 5) )
      {
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_value_construct_n<std::allocator<bond::StructDef>>(
                                *(bond::Metadata **)(a1 + 8),
                                1LL);
      }
      else
      {
        std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(a1);
      }
    }
  }
  else
  {
    v4 = v1 + 224;
    std::_Destroy_range<std::allocator<bond::StructDef>>((void **)(v1 + 224), *(bond::StructDef **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v4;
  }
}
