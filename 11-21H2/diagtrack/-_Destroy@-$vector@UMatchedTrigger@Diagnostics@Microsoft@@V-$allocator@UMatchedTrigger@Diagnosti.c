/*
 * XREFs of ?_Destroy@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUMatchedTrigger@Diagnostics@Microsoft@@0@Z @ 0x180136034
 * Callers:
 *     ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180125040 (--$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnost.c)
 *     _std::vector_Microsoft::Diagnostics::MatchedTrigger_std::allocator_Microsoft::Diagnostics::MatchedTrigger___::_Emplace_reallocate_Microsoft::Diagnostics::MatchedTrigger__::_1_::catch$1 @ 0x180316D1D (_std--vector_Microsoft--Diagnostics--MatchedTrigger_std--allocator_Microsoft--Diagnostics--Match.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  std::_Ref_count_base *v5; // rcx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *(std::_Ref_count_base **)(v4 + 8);
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      v4 += 24LL;
    }
    while ( v4 != a3 );
  }
}
