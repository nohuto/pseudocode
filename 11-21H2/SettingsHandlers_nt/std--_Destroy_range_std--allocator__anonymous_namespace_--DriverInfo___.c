/*
 * XREFs of std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180027964
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x18002803C (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo__.c)
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002927C (std--_Uninitialized_move__anonymous_namespace_--DriverInfo___std--allocator__anonymous_namespace.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002D608 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18002D608.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy @ 0x18004A9D4 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18004A9D4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 24);
      if ( v4 >= 8 )
        std::_Deallocate<16,0>(*(char **)v3, 2 * v4 + 2);
      *(_QWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 24) = 7LL;
      *(_WORD *)v3 = 0;
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
