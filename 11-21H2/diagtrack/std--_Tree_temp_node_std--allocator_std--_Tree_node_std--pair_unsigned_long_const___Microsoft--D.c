/*
 * XREFs of std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801C6F1C
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801C80D0 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamic.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18013386C (--2@YAPEAX_KPEAX@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18015C254 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801ACFC0 (--0-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     std::_Construct_in_place_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______&_ @ 0x1801C7F60 (std--_Construct_in_place_std--_Tree_node_std--pair_unsigned_long_const___Microsoft--Diagnostics-.c)
 *     std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Allocate @ 0x1801CD4F4 (std--_Alloc_construct_ptr_std--allocator_std--_Tree_node_std--pair_unsigned_long_co_ea_1801CD4F4.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
        _QWORD *a1,
        __int64 a2,
        ...)
{
  _QWORD *v3; // [rsp+28h] [rbp-80h]
  _QWORD *v4; // [rsp+30h] [rbp-78h]
  __int64 v5; // [rsp+58h] [rbp-50h]
  __int64 v6; // [rsp+60h] [rbp-48h]
  __int64 v8; // [rsp+C0h] [rbp+18h] BYREF
  va_list va; // [rsp+C0h] [rbp+18h]
  __int64 v10; // [rsp+C8h] [rbp+20h]
  _QWORD *v11; // [rsp+D0h] [rbp+28h]
  va_list va1; // [rsp+D8h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD *);
  *a1 = a2;
  a1[1] = 0LL;
  std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Allocate(a1);
  v3 = v11;
  v5 = std::forward<unsigned long const &>(v10);
  v4 = operator new(56LL, (void *)(a1[1] + 32LL));
  v6 = std::forward<unsigned long const &>(v5);
  *(_DWORD *)v4 = *(_DWORD *)std::forward<unsigned long const &>(v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    v4 + 1,
    v3);
  qmemcpy(v4 + 2, v3 + 1, 0x28uLL);
  std::_Construct_in_place_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________(
    a1[1],
    (__int64 *)va);
  std::_Construct_in_place_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________(
    a1[1] + 8LL,
    (__int64 *)va);
  std::_Construct_in_place_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void______std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________(
    a1[1] + 16LL,
    (__int64 *)va);
  *(_BYTE *)(a1[1] + 24LL) = 0;
  *(_BYTE *)(a1[1] + 25LL) = 0;
  return a1;
}
