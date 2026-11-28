/*
 * XREFs of std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::max_size @ 0x1801DA484
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Check_grow_by_1 @ 0x1801D8B60 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--Ch_ea_1801D8B60.c)
 * Callees:
 *     ?max@?$numeric_limits@_J@std@@SA_JXZ @ 0x1800F4E1C (-max@-$numeric_limits@_J@std@@SA_JXZ.c)
 *     ??$min@_K@std@@YAAEB_KAEB_K0@Z @ 0x1800F4F50 (--$min@_K@std@@YAAEB_KAEB_K0@Z.c)
 */

__int64 __fastcall std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::max_size(
        __int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v3[1] = a1;
  v2 = 0x2E8BA2E8BA2E8BALL;
  v3[0] = std::numeric_limits<__int64>::max();
  return *std::min<unsigned __int64>(v3, &v2);
}
