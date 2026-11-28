/*
 * XREFs of ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F1D5C
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802FB14C (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802F2714 (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1802F539C (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x180301920 (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     ?allocate@?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K@Z @ 0x180302364 (-allocate@-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEAA.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v15; // r8
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 272;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 4);
  v7 = 0xF0F0F0F0F0F0F0LL;
  if ( v6 == 0xF0F0F0F0F0F0F0LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0xF0F0F0F0F0F0F0LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v11 = std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::allocate(v9, v7);
  v12 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)v11;
  v18 = v11;
  v13 = v11 + 272 * v5;
  try
  {
    Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(v13, a3);
    v20 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *>(v16, a2, v12);
      v20 = v12;
      v15 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)(v13 + 272);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *>(v16, v14, v15);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(a1, v12, v8, v7, v18);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
      v20,
      (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)(v13 + 272));
    std::_Deallocate<16,0>(v19, 272 * v7);
    throw;
  }
  return result;
}
