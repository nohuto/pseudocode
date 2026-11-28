/*
 * XREFs of std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::__Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______ @ 0x1801CA554
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1801C80D0 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamic.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180164DB8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??$_Destroy_in_place@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@YAXAEAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@0@@Z @ 0x1801C80C0 (--$_Destroy_in_place@PEAU-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsof.c)
 *     std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::__Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______ @ 0x1801CA2AC (std--_Alloc_construct_ptr_std--allocator_std--_Tree_node_std--pair_unsigned_long_const___Microso.c)
 */

void __fastcall std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::__Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_in_place<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *>();
    std::_Destroy_in_place<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *>();
    std::_Destroy_in_place<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *> *>();
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(*(_QWORD *)(a1 + 8) + 40LL));
  }
  std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::__Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______(a1);
}
