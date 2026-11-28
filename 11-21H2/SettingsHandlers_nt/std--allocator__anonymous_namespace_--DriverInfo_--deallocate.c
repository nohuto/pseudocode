/*
 * XREFs of std::allocator__anonymous_namespace_::DriverInfo_::deallocate @ 0x18004C640
 * Callers:
 *     _std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch$4 @ 0x180236922 (_std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator__anonymous_namespace_::DriverInfo_::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 40 * a3);
}
