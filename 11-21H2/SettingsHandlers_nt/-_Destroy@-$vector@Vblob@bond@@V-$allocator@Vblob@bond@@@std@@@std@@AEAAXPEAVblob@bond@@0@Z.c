/*
 * XREFs of ?_Destroy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXPEAVblob@bond@@0@Z @ 0x1800E091C
 * Callers:
 *     _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch$8 @ 0x1802408FC (_std--vector_bond--blob_std--allocator_bond--blob___--_Emplace_reallocate_bond--blob__--_1_--cat.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005CBAC (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::blob>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      boost::detail::shared_count::~shared_count((volatile signed __int32 **)(v4 + 8));
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
}
