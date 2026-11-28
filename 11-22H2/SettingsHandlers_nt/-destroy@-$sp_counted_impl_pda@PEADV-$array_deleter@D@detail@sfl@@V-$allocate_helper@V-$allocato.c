/*
 * XREFs of ?destroy@?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAXXZ @ 0x1800DC9D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::destroy(
        _QWORD *a1)
{
  __int64 v1; // rbx

  v1 = a1[6];
  (*(void (__fastcall **)(_QWORD *, _QWORD))*a1)(a1, 0LL);
  std::_Deallocate<16,0>(a1, v1 + 64);
}
