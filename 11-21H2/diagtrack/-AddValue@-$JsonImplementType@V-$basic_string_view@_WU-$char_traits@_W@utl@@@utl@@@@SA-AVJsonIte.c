/*
 * XREFs of ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180022E9C (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180043CCC (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180043F90 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800608BC (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800636A0 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180080388 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180093FE4 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180142950 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18018DC28 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x180195650 (--$MoveJsonElement@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801D2580 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801D4704 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x180200670 (-RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 *     ?UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x180201D10 (-UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z.c)
 *     ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180244BA0 (-SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180245C50 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180276418 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180276930 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1802A6DE0 (-OnBeginEvent@JsonEventReaderBase@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_stri.c)
 *     ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802E6240 (-SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJso.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802EB6F0 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 *     ?SerializeToBinary@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FAEA0 (-SerializeToBinary@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

_OWORD *__fastcall JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        _OWORD *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        char **a5,
        __int64 dwFlags)
{
  unsigned int v8; // edi
  char *v9; // r14
  unsigned __int64 v10; // rbp
  SIZE_T v11; // r13
  size_t v12; // r8
  __int64 v13; // r12
  unsigned int v14; // esi
  _DWORD *v15; // rcx
  __int64 v16; // rdx
  char *v17; // rsi
  char *v18; // r9
  char *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  _DWORD *v22; // rcx
  _OWORD *result; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  HANDLE v26; // rax
  _DWORD *v27; // rax
  _DWORD *v28; // rax
  _DWORD *v29; // rcx
  unsigned int NewCapacity; // eax
  _DWORD *v31; // r12
  SIZE_T v32; // rsi
  unsigned int v33; // r14d
  DWORD v34; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v36; // rax
  void *Src[2]; // [rsp+20h] [rbp-58h]
  char *Srca; // [rsp+20h] [rbp-58h]
  SIZE_T dwBytes; // [rsp+88h] [rbp+10h]
  __int64 dwBytesa; // [rsp+88h] [rbp+10h]
  int v42; // [rsp+90h] [rbp+18h]
  _DWORD *dwFlagsa; // [rsp+A8h] [rbp+30h]
  int dwFlagsb; // [rsp+A8h] [rbp+30h]

  v8 = 2 * *(_DWORD *)(dwFlags + 8);
  Srca = *(char **)dwFlags;
  if ( *(_BYTE **)a4 != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
  {
    if ( *((_DWORD *)a2 + 3) < 5u )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u);
      v31 = *(_DWORD **)a2;
      v32 = 4LL * NewCapacity;
      v33 = NewCapacity;
      v34 = a2[16] != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v31 )
        v36 = HeapReAlloc(ProcessHeap, v34, v31, v32);
      else
        v36 = HeapAlloc(ProcessHeap, v34, v32);
      if ( !v36 )
      {
LABEL_40:
        std::_Xbad_alloc();
        __debugbreak();
LABEL_41:
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      }
      *(_QWORD *)a2 = v36;
      *((_DWORD *)a2 + 3) = v33;
    }
    *((_DWORD *)a2 + 2) = 5;
    v28 = *(_DWORD **)a2;
    v28[1] &= 0xFF000000;
    *((_BYTE *)v28 + 7) = -1;
    *v28 = 0;
    v28[2] = 3;
    v29 = *(_DWORD **)a2;
    LODWORD(v28) = **(_DWORD **)a2;
    v29[4] &= 0xFF000000;
    *((_BYTE *)v29 + 19) = -3;
    v29[3] = (_DWORD)v28;
    *v29 = 3;
  }
  v9 = *(char **)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
    __int2c();
  v10 = (unsigned __int64)a5[1];
  if ( v10 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v8 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v11 = *((unsigned int *)a2 + 2);
  v12 = 2LL * (unsigned int)v10;
  v13 = (unsigned int)v11 + (unsigned int)((v12 + 15) >> 2);
  v14 = v13 + (((unsigned __int64)v8 + 3) >> 2);
  if ( v14 <= (unsigned int)v11 )
    std::_Xlength_error("JsonBuilder - too much data");
  v15 = *(_DWORD **)a2;
  dwFlagsa = *(_DWORD **)a2;
  if ( *((_DWORD *)a2 + 3) < v14 )
  {
    if ( v14 <= 0xF )
    {
      v25 = 15LL;
    }
    else
    {
      _BitScanReverse(&v24, v14);
      v25 = (unsigned int)((2 << v24) - 1);
      v42 = (2 << v24) - 1;
      if ( 2 << v24 )
        goto LABEL_21;
      if ( v14 == -1 )
        goto LABEL_41;
      v25 = 4294967294LL;
    }
    v42 = v25;
LABEL_21:
    dwBytesa = 4 * v25;
    dwFlagsb = a2[16] != 0 ? 8 : 0;
    v26 = GetProcessHeap();
    if ( v9 )
      v27 = HeapReAlloc(v26, dwFlagsb, v9, dwBytesa);
    else
      v27 = HeapAlloc(v26, dwFlagsb, dwBytesa);
    dwFlagsa = v27;
    v15 = v27;
    if ( v27 )
    {
      v12 = 2LL * (unsigned int)v10;
      *(_QWORD *)a2 = v27;
      *((_DWORD *)a2 + 3) = v42;
      goto LABEL_10;
    }
    goto LABEL_40;
  }
LABEL_10:
  v16 = v11;
  *((_DWORD *)a2 + 2) = v14;
  v15[v16 + 1] &= 0xFF000000;
  v15[v16 + 1] |= v10 & 0xFFFFFF;
  HIBYTE(v15[v16 + 1]) = -11;
  v15[v16] = 0;
  v17 = *(char **)a2;
  v18 = *a5;
  dwBytes = v11;
  if ( v9 != *(char **)a2 && v9 < v18 && v18 < &v9[v16 * 4] )
    v18 += v17 - v9;
  memcpy_0(&v15[v16 + 3], v18, v12);
  v19 = Srca;
  dwFlagsa[dwBytes + 2] = v8;
  if ( Srca )
  {
    if ( v9 != v17 && v9 < Srca && Srca < &v9[dwBytes * 4] )
      v19 = &Srca[v17 - v9];
    memcpy_0((void *)(*(_QWORD *)a2 + 4 * v13), v19, v8);
  }
  v20 = *(unsigned int *)(a4 + 8);
  v21 = *(unsigned int *)(*(_QWORD *)a2 + 4 * v20 + 8);
  *(_DWORD *)(*(_QWORD *)a2 + 4 * v20 + 8) = v11;
  v22 = (_DWORD *)(*(_QWORD *)a2 + 4 * v21);
  LODWORD(Src[1]) = v11;
  Src[0] = a2;
  *(_DWORD *)(*(_QWORD *)a2 + 4 * v11) = *v22;
  result = a1;
  *v22 = v11;
  *a1 = *(_OWORD *)Src;
  return result;
}
