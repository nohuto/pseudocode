/*
 * XREFs of ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x1800C1C48
 * Callers:
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180093B00 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0A20 (-UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x1800C1A7C (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1800C1E18 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180134F5C (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802311D0 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802BB3C8 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NPEAKPEA_J6@Z @ 0x1802BBD00 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x1802C72B4 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(__int64 a1)
{
  __int64 v1; // rdx
  __int64 *v2; // rax
  __int64 v3; // rcx

  v1 = *(unsigned int *)(a1 + 16);
  if ( (unsigned int)v1 >= *(_DWORD *)(a1 + 20) )
  {
    _o_terminate(a1, v1);
    __debugbreak();
    JUMPOUT(0x1800C1C84LL);
  }
  *(_DWORD *)(a1 + 16) = v1 + 1;
  v2 = *(__int64 **)a1;
  v3 = 0LL;
  if ( v2 )
    v3 = *v2;
  return sqlite3_column_int(v3);
}
