/*
 * XREFs of _std::_Uninit_move_bond::blob___bond::blob___std::allocator_bond::blob__bond::blob__::_1_::catch$3 @ 0x1803E549E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 *     ?release@sp_counted_base@detail@boost@@QEAAXXZ @ 0x1802A0B00 (-release@sp_counted_base@detail@boost@@QEAAXXZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::blob___bond::blob___std::allocator_bond::blob__bond::blob__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  boost::detail::sp_counted_base **v4; // rbx

  v3 = *(_QWORD *)(a2 + 72);
  if ( v3 != *(_QWORD *)(a2 + 64) )
  {
    v4 = (boost::detail::sp_counted_base **)(v3 + 8);
    do
    {
      if ( *v4 )
        boost::detail::sp_counted_base::release(*v4);
      v4 += 4;
    }
    while ( v4 - 1 != *(boost::detail::sp_counted_base ***)(a2 + 64) );
  }
  throw;
}
