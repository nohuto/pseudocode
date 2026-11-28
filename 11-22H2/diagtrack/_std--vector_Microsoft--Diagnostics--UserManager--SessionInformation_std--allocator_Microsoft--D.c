/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch$1 @ 0x180358D9A
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801AD704 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UserManager::SessionInformation_std::allocator_Microsoft::Diagnostics::UserManager::SessionInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::SessionInformation__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 32LL * *(_QWORD *)(a2 + 120));
  throw;
}
