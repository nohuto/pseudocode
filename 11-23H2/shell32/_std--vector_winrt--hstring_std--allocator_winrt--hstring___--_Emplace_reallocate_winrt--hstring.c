/*
 * XREFs of _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Emplace_reallocate_winrt::hstring__::_1_::catch$3 @ 0x18012D57B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x1805698F8 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ?deallocate@?$allocator@Uhstring@winrt@@@std@@QEAAXQEAUhstring@winrt@@_K@Z @ 0x18056A0F8 (-deallocate@-$allocator@Uhstring@winrt@@@std@@QEAAXQEAUhstring@winrt@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Emplace_reallocate_winrt::hstring__::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<winrt::hstring>>(a2[14], a2[15]);
  std::allocator<winrt::hstring>::deallocate(v3, a2[4], a2[17]);
  throw;
}
