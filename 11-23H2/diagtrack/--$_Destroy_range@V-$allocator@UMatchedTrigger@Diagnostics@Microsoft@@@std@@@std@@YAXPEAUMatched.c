/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@0@@Z @ 0x1800EC1BC
 * Callers:
 *     ??$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUMatchedTrigger@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800D6C04 (--$_Emplace_reallocate@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnost.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800EB5FC (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnost.c)
 *     ?_Tidy@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015BDB8 (-_Tidy@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@.c)
 *     _std::vector_Microsoft::Diagnostics::MatchedTrigger_std::allocator_Microsoft::Diagnostics::MatchedTrigger___::_Emplace_reallocate_Microsoft::Diagnostics::MatchedTrigger__::_1_::catch$3 @ 0x18034E151 (_std--vector_Microsoft--Diagnostics--MatchedTrigger_std--allocator_Microsoft--Diagnostics--Match.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::MatchedTrigger>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall ***v4)(); // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(__int64 (__fastcall ****)())(v3 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 24LL;
    }
    while ( v3 != a2 );
  }
}
