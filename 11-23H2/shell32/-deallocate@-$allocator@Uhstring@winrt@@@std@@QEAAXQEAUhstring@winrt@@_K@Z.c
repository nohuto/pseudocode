/*
 * XREFs of ?deallocate@?$allocator@Uhstring@winrt@@@std@@QEAAXQEAUhstring@winrt@@_K@Z @ 0x18056A0F8
 * Callers:
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Emplace_reallocate_winrt::hstring__::_1_::catch$3 @ 0x18012D57B (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Emplace_reallocate_winrt--hstring.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<winrt::hstring>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
