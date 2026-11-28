/*
 * XREFs of ?push_back@?$vector@JV?$allocator@J@std@@@std@@QEAAX$$QEAJ@Z @ 0x18024F1D0
 * Callers:
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024CC78 (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x1802F82E0 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180305DA0 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<long>::push_back(__int64 a1, _DWORD *a2)
{
  _BYTE *v3; // rdx
  unsigned __int64 result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
    return (unsigned __int64)std::vector<long>::_Emplace_reallocate<long>((const void **)a1, v3, a2);
  result = (unsigned int)*a2;
  *(_DWORD *)v3 = result;
  *(_QWORD *)(a1 + 8) += 4LL;
  return result;
}
