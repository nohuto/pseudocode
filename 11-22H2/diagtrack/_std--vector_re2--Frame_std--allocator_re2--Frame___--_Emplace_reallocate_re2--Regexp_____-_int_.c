/*
 * XREFs of _std::vector_re2::Frame_std::allocator_re2::Frame___::_Emplace_reallocate_re2::Regexp_____&_int_&__::_1_::catch$0 @ 0x18036965F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1802CC584 (--$_Destroy_range@V-$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV-$allocator@.c)
 */

void __fastcall __noreturn std::vector_re2::Frame_std::allocator_re2::Frame___::_Emplace_reallocate_re2::Regexp_______int____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<re2::Frame>>(*(_QWORD **)(a2 + 112), *(_QWORD **)(a2 + 32));
  std::_Deallocate<16,0>(*(char **)(a2 + 40), 48LL * *(_QWORD *)(a2 + 120));
  throw;
}
