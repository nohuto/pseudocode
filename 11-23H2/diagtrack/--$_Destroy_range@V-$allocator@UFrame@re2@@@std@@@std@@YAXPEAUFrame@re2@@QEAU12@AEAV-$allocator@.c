/*
 * XREFs of ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1802CB2E4
 * Callers:
 *     ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x1802CB358 (--$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@.c)
 *     ??$_Uninitialized_move@PEAUFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU12@0PEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1802CB6DC (--$_Uninitialized_move@PEAUFrame@re2@@V-$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU.c)
 *     ??1?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAA@XZ @ 0x1802CB814 (--1-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802CC1E0 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     _std::vector_re2::Frame_std::allocator_re2::Frame___::_Emplace_reallocate_re2::Regexp_____&_int_&__::_1_::catch$0 @ 0x1803679A4 (_std--vector_re2--Frame_std--allocator_re2--Frame___--_Emplace_reallocate_re2--Regexp_____-_int_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Destroy_range<std::allocator<re2::Frame>>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  char *v4; // rcx
  _QWORD *result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 4;
    do
    {
      v4 = (char *)*(v3 - 2);
      if ( v4 )
      {
        std::_Deallocate<16,0>(v4, 8 * ((__int64)(*v3 - (_QWORD)v4) >> 3));
        *(v3 - 2) = 0LL;
        *(v3 - 1) = 0LL;
        *v3 = 0LL;
      }
      v3 += 6;
      result = v3 - 4;
    }
    while ( v3 - 4 != a2 );
  }
  return result;
}
