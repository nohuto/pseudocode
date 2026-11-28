/*
 * XREFs of ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F1604
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802F9548 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x1800E2930 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802F258C (--$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802F2D6C (--$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_a.c)
 *     ?_Change_array@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18030181C (-_Change_array@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v12; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v14; // rdi
  _QWORD *v15; // r14
  __int64 v16; // rdx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v17; // r8
  __int64 v18; // rcx
  _QWORD *result; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v22; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 80;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  v7 = 0x333333333333333LL;
  if ( v6 == 0x333333333333333LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x333333333333333LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<80>(v7);
  v12 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v12;
  v20 = v12;
  v15 = (_QWORD *)((char *)v12 + 80 * v5);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>::construct<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats,Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
      v13,
      v15,
      a3);
    v22 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15;
    v16 = a1[1];
    v17 = v14;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(v18, a2, v14);
      v22 = v14;
      v17 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v15 + 10);
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(v18, v16, v17);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(a1, v14, v8, v7, v20);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
      v22,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v15 + 10));
    std::_Deallocate<16,0>(v21, 80 * v7);
    throw;
  }
  return result;
}
