/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18009B614
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180079D94 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18009B0E8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800BEE04 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180114740 (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x18015FD9C (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801DA248 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801DA4EC (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x18021E030 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18025A824 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18025AB00 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *a2)
{
  _QWORD *v2; // rdi
  __int64 *v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned int *v11; // r8
  unsigned int *v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned int *v20; // r8
  __int64 *v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rsi
  __int64 v26; // r8
  unsigned int *v27; // rax
  __int128 v28; // [rsp+20h] [rbp-18h]

  v2 = (_QWORD *)((char *)this + 8);
  if ( *((_DWORD *)this + 262) )
  {
    if ( *((_DWORD *)a2 + 10) )
    {
      v13 = (__int64 *)*((_QWORD *)a2 + 4);
      LODWORD(v14) = 0;
      if ( !*((_DWORD *)v13 + 2) )
        goto LABEL_29;
      v15 = *((unsigned int *)a2 + 10);
      v16 = *v13;
      if ( *(_BYTE *)(*v13 + 4 * v15 + 7) >= 0xFEu )
      {
        v17 = (unsigned int *)(v16
                             + 4LL
                             * ((unsigned int)v15 + ((2 * (*(_DWORD *)(v16 + 4 * v15 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v14 = *v17;
          v17 = (unsigned int *)(v16 + 4 * v14);
        }
        while ( *((_BYTE *)v17 + 7) == 0xFD );
      }
      v18 = *((unsigned int *)a2 + 10);
      LODWORD(v19) = 0;
      if ( *(_BYTE *)(v16 + 4 * v18 + 7) >= 0xFEu )
      {
        v20 = (unsigned int *)(v16 + 4LL * *(unsigned int *)(v16 + 4 * v18 + 8));
        do
        {
          v19 = *v20;
          v20 = (unsigned int *)(v16 + 4 * v19);
        }
        while ( *((_BYTE *)v20 + 7) == 0xFD );
      }
      if ( (_DWORD)v14 == (_DWORD)v19 )
      {
LABEL_29:
        v21 = (__int64 *)*((_QWORD *)a2 + 4);
        v22 = *((unsigned int *)a2 + 10);
        v23 = *v21;
        if ( *(_BYTE *)(*v21 + 4 * v22 + 7) == 0xFF )
        {
          v24 = v23 + 4 * (v22 + 3);
          v25 = *(_DWORD *)(v23 + 4 * v22 + 4) & 0xFFFFFF;
          v26 = (unsigned int)v25;
          if ( v25 > 1 )
            v26 = 1LL;
          if ( (unsigned int)_o__wcsnicmp(v24, L"m", v26) || (_DWORD)v25 != 1 )
          {
            v28 = *((_OWORD *)a2 + 2);
            if ( (_QWORD *)v28 != v2 )
              __int2c();
            if ( !DWORD2(v28) )
              __int2c();
            *(_BYTE *)(*v2 + 4LL * DWORD2(v28) + 7) = -3;
            v27 = (unsigned int *)(*v2 + 4LL * DWORD2(v28));
            do
              v27 = (unsigned int *)(*v2 + 4LL * *v27);
            while ( *((_BYTE *)v27 + 7) == 0xFD );
            DWORD2(v28) = 0;
            *(_QWORD *)&v28 = v2;
            *((_OWORD *)a2 + 2) = v28;
          }
        }
      }
    }
    if ( *((_BYTE *)a2 + 49) )
    {
      v4 = (__int64 *)*((_QWORD *)a2 + 2);
      LODWORD(v5) = 0;
      if ( !*((_DWORD *)v4 + 2) )
        goto LABEL_12;
      v6 = *((unsigned int *)a2 + 6);
      v7 = *v4;
      if ( *(_BYTE *)(*v4 + 4 * v6 + 7) >= 0xFEu )
      {
        v8 = (unsigned int *)(v7
                            + 4LL * ((unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v5 = *v8;
          v8 = (unsigned int *)(v7 + 4 * v5);
        }
        while ( *((_BYTE *)v8 + 7) == 0xFD );
      }
      v9 = *((unsigned int *)a2 + 6);
      LODWORD(v10) = 0;
      if ( *(_BYTE *)(v7 + 4 * v9 + 7) >= 0xFEu )
      {
        v11 = (unsigned int *)(v7 + 4LL * *(unsigned int *)(v7 + 4 * v9 + 8));
        do
        {
          v10 = *v11;
          v11 = (unsigned int *)(v7 + 4 * v10);
        }
        while ( *((_BYTE *)v11 + 7) == 0xFD );
      }
      if ( (_DWORD)v5 == (_DWORD)v10 )
      {
LABEL_12:
        v28 = *((_OWORD *)a2 + 1);
        if ( (_QWORD *)v28 != v2 )
          __int2c();
        if ( !DWORD2(v28) )
          __int2c();
        *(_BYTE *)(*v2 + 4LL * DWORD2(v28) + 7) = -3;
        v12 = (unsigned int *)(*v2 + 4LL * DWORD2(v28));
        do
          v12 = (unsigned int *)(*v2 + 4LL * *v12);
        while ( *((_BYTE *)v12 + 7) == 0xFD );
        DWORD2(v28) = 0;
        *(_QWORD *)&v28 = v2;
        *((_OWORD *)a2 + 1) = v28;
      }
    }
    DWORD2(v28) = 0;
    *(_QWORD *)&v28 = v2;
    *(_OWORD *)a2 = v28;
  }
}
