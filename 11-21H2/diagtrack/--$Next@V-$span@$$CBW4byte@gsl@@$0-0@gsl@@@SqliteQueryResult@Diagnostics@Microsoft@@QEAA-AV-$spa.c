/*
 * XREFs of ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x180093334
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800943FC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1800CC350 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x18022EF00 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rbp
  unsigned int v9; // eax

  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 >= *(_DWORD *)(a1 + 20) )
    goto LABEL_9;
  *(_DWORD *)(a1 + 16) = v2 + 1;
  v5 = *(_QWORD **)a1;
  if ( v5 )
    v5 = (_QWORD *)*v5;
  v6 = sqlite3_column_blob(v5, v2);
  v7 = *(_QWORD **)a1;
  v8 = v6;
  if ( *(_QWORD *)a1 )
    v7 = (_QWORD *)*v7;
  v9 = sqlite3_column_bytes(v7, v2);
  a2[1] = v8;
  *a2 = v9;
  if ( !v8 )
  {
    if ( v9 )
    {
LABEL_9:
      _o_terminate(a1, a2);
      __debugbreak();
      JUMPOUT(0x1800933CCLL);
    }
  }
  return a2;
}
