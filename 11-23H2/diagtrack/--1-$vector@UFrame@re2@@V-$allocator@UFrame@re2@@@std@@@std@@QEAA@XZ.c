/*
 * XREFs of ??1?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAA@XZ @ 0x1802CB814
 * Callers:
 *     _re2::Regexp::FactorAlternation_::_1_::dtor$0 @ 0x180367A5D (_re2--Regexp--FactorAlternation_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1802CB2E4 (--$_Destroy_range@V-$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV-$allocator@.c)
 */

void __fastcall std::vector<re2::Frame>::~vector<re2::Frame>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<re2::Frame>>(v2, *(_QWORD **)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, 16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
