/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180077488
 * Callers:
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x180072E94 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180078360 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C99EC (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801143FC (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180114D0C (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801226E4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801E6858 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801E6AFC (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x18022A12C (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802578A0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18026F284 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18026F560 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rdx
  __int64 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int *v13; // r8
  __int64 v14; // rax
  __int64 *v15; // r11
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int *v22; // r10
  __int64 v23; // rax
  unsigned __int64 v24; // rsi
  __int64 v25; // r8
  __int64 v26; // rax
  __int128 v27; // [rsp+20h] [rbp-18h]

  v2 = (_QWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 276) )
  {
    v4 = *((unsigned int *)a2 + 10);
    if ( (_DWORD)v4 )
    {
      v15 = (__int64 *)*((_QWORD *)a2 + 4);
      if ( *((_DWORD *)v15 + 2) )
      {
        v16 = *((unsigned int *)a2 + 10);
        v17 = *v15;
        if ( *(_BYTE *)(*v15 + 4 * v16 + 7) < 0xFEu )
        {
          LODWORD(v20) = 0;
          LODWORD(v19) = 0;
        }
        else
        {
          v18 = (unsigned int *)(v17
                               + 4LL
                               * ((unsigned int)v16 + ((2 * (*(_DWORD *)(v17 + 4 * v16 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v19 = *v18;
            v18 = (unsigned int *)(v17 + 4 * v19);
          }
          while ( *((_BYTE *)v18 + 7) == 0xFD );
          LODWORD(v20) = 0;
        }
        v21 = *v15;
        if ( *(_BYTE *)(*v15 + 4 * v4 + 7) >= 0xFEu )
        {
          v22 = (unsigned int *)(v21 + 4LL * *(unsigned int *)(v21 + 4 * v4 + 8));
          do
          {
            v20 = *v22;
            v22 = (unsigned int *)(v21 + 4 * v20);
          }
          while ( *((_BYTE *)v22 + 7) == 0xFD );
        }
      }
      else
      {
        LODWORD(v20) = 0;
        LODWORD(v19) = 0;
      }
      if ( (_DWORD)v19 == (_DWORD)v20 )
      {
        v23 = *v15;
        if ( *(_BYTE *)(*v15 + 4 * v4 + 7) == 0xFF )
        {
          v24 = *(_DWORD *)(v23 + 4 * v4 + 4) & 0xFFFFFF;
          v25 = 1LL;
          if ( v24 <= 1 )
            v25 = (unsigned int)v24;
          if ( (unsigned int)_o__wcsnicmp(v23 + 12 + 4 * v4, L"m", v25) || (_DWORD)v24 != 1 )
          {
            v27 = *((_OWORD *)a2 + 2);
            if ( (_QWORD *)v27 != v2 )
              __int2c();
            v26 = DWORD2(v27);
            if ( !DWORD2(v27) )
              __int2c();
            DWORD2(v27) = 0;
            *(_QWORD *)&v27 = v2;
            *(_BYTE *)(*v2 + 4 * v26 + 7) = -3;
            *((_OWORD *)a2 + 2) = v27;
          }
        }
      }
    }
    if ( *((_BYTE *)a2 + 49) )
    {
      v5 = (__int64 *)*((_QWORD *)a2 + 2);
      if ( !*((_DWORD *)v5 + 2) )
        goto LABEL_13;
      v6 = *((unsigned int *)a2 + 6);
      v7 = *v5;
      if ( *(_BYTE *)(*v5 + 4 * v6 + 7) < 0xFEu )
      {
        LODWORD(v10) = 0;
        LODWORD(v9) = 0;
      }
      else
      {
        v8 = (unsigned int *)(v7
                            + 4LL * ((unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v9 = *v8;
          v8 = (unsigned int *)(v7 + 4 * v9);
        }
        while ( *((_BYTE *)v8 + 7) == 0xFD );
        LODWORD(v10) = 0;
      }
      v11 = *((unsigned int *)a2 + 6);
      v12 = *v5;
      if ( *(_BYTE *)(*v5 + 4 * v11 + 7) >= 0xFEu )
      {
        v13 = (unsigned int *)(v12 + 4LL * *(unsigned int *)(v12 + 4 * v11 + 8));
        do
        {
          v10 = *v13;
          v13 = (unsigned int *)(v12 + 4 * v10);
        }
        while ( *((_BYTE *)v13 + 7) == 0xFD );
      }
      if ( (_DWORD)v9 == (_DWORD)v10 )
      {
LABEL_13:
        v27 = *((_OWORD *)a2 + 1);
        if ( (_QWORD *)v27 != v2 )
          __int2c();
        v14 = DWORD2(v27);
        if ( !DWORD2(v27) )
          __int2c();
        DWORD2(v27) = 0;
        *(_QWORD *)&v27 = v2;
        *(_BYTE *)(*v2 + 4 * v14 + 7) = -3;
        *((_OWORD *)a2 + 1) = v27;
      }
    }
    DWORD2(v27) = 0;
    *(_QWORD *)&v27 = v2;
    *(_OWORD *)a2 = v27;
  }
}
