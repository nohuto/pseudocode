/*
 * XREFs of ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180116000
 * Callers:
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180115F60 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180287CD4 (-_Move_assign@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180287D3C (-_Move_assign@-$_Tree@V-$_Tmap_traits@_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allo.c)
 *     ?_Move_assign@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180287DA4 (-_Move_assign@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@V-$a.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AggregateEventMetadata::operator=(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  if ( a1 + 32 != a2 + 32 )
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>::_Move_assign();
  if ( a1 + 48 != a2 + 48 )
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Move_assign();
  if ( a1 + 64 != a2 + 64 )
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::_Move_assign();
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  return a1;
}
