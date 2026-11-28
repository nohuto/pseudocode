/*
 * XREFs of std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180072B2C
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x1800731B4 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo__.c)
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180074950 (std--_Uninitialized_move__anonymous_namespace_--DriverInfo___std--allocator__anonymous_namespace.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180077560 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180077560.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18008DB70 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     _std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch$4 @ 0x1802B7483 (_std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(void **a1, void **a2)
{
  void **v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate(v3);
      v3 += 5;
    }
    while ( v3 != a2 );
  }
}
