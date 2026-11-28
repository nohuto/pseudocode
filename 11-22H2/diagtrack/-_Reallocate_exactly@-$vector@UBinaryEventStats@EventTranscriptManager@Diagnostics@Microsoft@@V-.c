/*
 * XREFs of ?_Reallocate_exactly@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180301FD0
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802F9548 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x1800E2930 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802F258C (--$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Reallocate_exactly(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  size_t size_of; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v13; // [rsp+40h] [rbp+8h]

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  size_of = std::_Get_size_of_n<80>(a2);
  v6 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v7 = v6;
  v13 = (char *)v6;
  try
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(*a1, a1[1], v6);
    v8 = a2;
    v9 = v4;
    v10 = (__int64)v7;
    v11 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v13, 80 * a2);
    throw;
  }
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(v11, v10, v9, v8);
}
