/*
 * XREFs of ?_Tidy@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015C2CC
 * Callers:
 *     ??1?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011C948 (--1-$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UCat.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180163EFC (--$_Destroy_range@V-$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>>(
      v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(char **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
