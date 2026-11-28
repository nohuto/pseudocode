/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002D608
 * Callers:
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$0 @ 0x180238D34 (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers_::_1_::dtor$5 @ 0x18023946E (_SystemSettings--Accessibility--BrailleDriverSettings--UpdateBrailleDrivers_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180027964 (std--_Destroy_range_std--allocator__anonymous_namespace_--DriverInfo___.c)
 */

void __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___((__int64)v2, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
