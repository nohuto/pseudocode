/*
 * XREFs of _std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch$4 @ 0x180236922
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy @ 0x18004A9D4 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18004A9D4.c)
 *     std::allocator__anonymous_namespace_::DriverInfo_::deallocate @ 0x18004C640 (std--allocator__anonymous_namespace_--DriverInfo_--deallocate.c)
 */

void __fastcall __noreturn std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy(
    a1,
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 32));
  std::allocator__anonymous_namespace_::DriverInfo_::deallocate(v3, *(char **)(a2 + 40), *(_QWORD *)(a2 + 136));
  throw;
}
