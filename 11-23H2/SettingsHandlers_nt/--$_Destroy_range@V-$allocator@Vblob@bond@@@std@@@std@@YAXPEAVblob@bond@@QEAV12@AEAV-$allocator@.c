/*
 * XREFs of ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800D6618
 * Callers:
 *     ??$_Emplace_reallocate@Vblob@bond@@@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAPEAVblob@bond@@QEAV23@$$QEAV23@@Z @ 0x1800D6750 (--$_Emplace_reallocate@Vblob@bond@@@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QE.c)
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800D6B18 (--$_Uninitialized_move@PEAVblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV.c)
 *     ?_Change_array@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1@Z @ 0x1800DBA80 (-_Change_array@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1.c)
 *     ?_Tidy@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXXZ @ 0x1800DC820 (-_Tidy@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@AEAAXXZ.c)
 *     _std::vector_bond::blob_std::allocator_bond::blob___::_Emplace_reallocate_bond::blob__::_1_::catch$0 @ 0x18026819C (_std--vector_bond--blob_std--allocator_bond--blob___--_Emplace_reallocate_bond--blob__--_1_--cat.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005FD68 (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<bond::blob>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      boost::detail::shared_count::~shared_count((volatile signed __int32 **)(v3 + 8));
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
}
