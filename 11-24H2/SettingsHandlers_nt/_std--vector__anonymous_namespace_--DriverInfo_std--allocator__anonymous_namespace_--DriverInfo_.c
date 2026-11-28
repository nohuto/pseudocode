/*
 * XREFs of _std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch$4 @ 0x1802B7483
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180072B2C (std--_Destroy_range_std--allocator__anonymous_namespace_--DriverInfo___.c)
 */

void __fastcall __noreturn std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(*(void ***)(a2 + 112), *(void ***)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 120));
  throw;
}
