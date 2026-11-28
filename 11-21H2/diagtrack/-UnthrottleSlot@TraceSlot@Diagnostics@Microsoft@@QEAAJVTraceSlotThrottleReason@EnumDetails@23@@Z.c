/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800BDC64
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180254AB0 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180254C44 (-UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??4?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001B804 (--4-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x18001C560 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18004BFA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC444 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800BEC64 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BED38 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  __int64 v4; // r15
  __int64 v5; // r14
  _QWORD *i; // rdx
  bool v7; // zf
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  int v22; // [rsp+20h] [rbp-E0h]
  char v23[16]; // [rsp+40h] [rbp-C0h] BYREF
  char *v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  int Src[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27[2]; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-50h] BYREF
  int v31; // [rsp+C0h] [rbp-40h] BYREF
  int v32[226]; // [rsp+C8h] [rbp-38h] BYREF
  void **v33; // [rsp+450h] [rbp+350h]
  _BYTE v34[64]; // [rsp+460h] [rbp+360h] BYREF
  _BYTE v35[64]; // [rsp+4A0h] [rbp+3A0h] BYREF
  int v36[4]; // [rsp+4E0h] [rbp+3E0h] BYREF
  int v37; // [rsp+4F8h] [rbp+3F8h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  v2 = a2;
  *(_OWORD *)v28 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = a1 + 8;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find<void>(
    (_QWORD *)(a1 + 72),
    v24,
    (_QWORD *)(a1 + 8));
  if ( v24[0] != *(char **)(a1 + 80) )
  {
    for ( i = (_QWORD *)*((_QWORD *)v24[0] + 4); i != *((_QWORD **)v24[0] + 5); i += 2 )
    {
      if ( !v4 || *(_QWORD *)(*i + 24LL) == v4 )
      {
        std::shared_ptr<Microsoft::Diagnostics::HttpResponse>::operator=(v28, i);
        v7 = (~v2 & *(_DWORD *)(v5 + 56)) == 0;
        *(_DWORD *)(v5 + 56) &= ~v2;
        *(_BYTE *)(v5 + 53) = !v7;
        v8 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
               (Microsoft::Diagnostics::RunningTraceInfo *)v5,
               (unsigned __int8 **)v28);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
            (const char *)(unsigned int)v8);
        if ( *(_BYTE *)(a1 + 61) )
        {
          if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 68LL) )
          {
            LODWORD(v24[0]) = *(_DWORD *)(a1 + 64);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              (int)&dword_1803FB270,
              (int)&unk_1803A982C,
              v9,
              v10,
              (__int64)v24);
          }
          if ( v28[1] )
            std::_Ref_count_base::_Decref(v28[1]);
          return 2277838941LL;
        }
        LOWORD(v24[0]) = 1;
        BYTE2(v24[0]) = (_BYTE)v2 == 2;
        LODWORD(v24[0]) = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                            (Microsoft::Diagnostics::TraceSlot *)a1,
                            (struct _GUID *)v5);
        if ( SLODWORD(v24[0]) < 0 )
        {
          Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)v5);
        }
        else
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v12,
                           v13,
                           v14);
          LOBYTE(v16) = *(_BYTE *)(a1 + 360);
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(TraceManager, v16, *((unsigned int *)v28[0] + 8));
        }
        *(_QWORD *)Src = L"TraceSlot_TraceUnthrottled_0";
        *(_QWORD *)&Src[2] = 28LL;
        *(_OWORD *)v25 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)&v31,
          (__int64)v25,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        *(_QWORD *)Src = L"ScenarioId";
        *(_QWORD *)&Src[2] = 10LL;
        *(_OWORD *)v25 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)&v31, v36, (__m128i *)v25, (char *)v5);
        *(_QWORD *)Src = *(_QWORD *)(a1 + 24);
        *(_QWORD *)v25 = L"Hash";
        *(_QWORD *)&v25[2] = 4LL;
        v29[0] = (__int64)L"Hash";
        v29[1] = 4LL;
        *(_OWORD *)v27 = *(_OWORD *)v36;
        JsonBuilder::AddValue((char **)v32, &v30, 0, (__int64)v27, (char **)v29, 0xF6u, 8u, (char *)Src);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
        if ( *(_QWORD *)Src && v37 )
        {
          *(_OWORD *)v27 = *(_OWORD *)v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)&v31,
            &v30,
            (__int64)v36,
            (__m128i *)v27,
            (char *)Src);
        }
        v29[0] = (__int64)L"ErrorCode";
        v29[1] = 9LL;
        *(_QWORD *)v25 = L"ErrorCode";
        *(_QWORD *)&v25[2] = 9LL;
        *(_OWORD *)v27 = *(_OWORD *)v25;
        *(_OWORD *)v25 = *(_OWORD *)v36;
        JsonBuilder::AddValue((char **)v32, &v30, 0, (__int64)v25, (char **)v27, 0xF7u, 4u, (char *)v24);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
        if ( *(_QWORD *)Src && v37 )
        {
          *(_OWORD *)v27 = *(_OWORD *)v29;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)&v31,
            &v30,
            (__int64)v36,
            (__m128i *)v27,
            (char *)Src);
        }
        v23[0] = *(_BYTE *)(a1 + 360);
        *(_QWORD *)v25 = L"Type";
        *(_QWORD *)&v25[2] = 4LL;
        *(_OWORD *)v27 = *(_OWORD *)v25;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (__int64)&v31,
          (__int64)v36,
          (__m128i *)v27,
          v23);
        v23[0] = v2;
        *(_QWORD *)v25 = L"TraceSlotThrottleReason";
        *(_QWORD *)&v25[2] = 23LL;
        *(_OWORD *)v27 = *(_OWORD *)v25;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (__int64)&v31,
          (__int64)v36,
          (__m128i *)v27,
          v23);
        v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)&v31,
                0);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3F5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v17);
        v18 = (unsigned int)v24[0];
        if ( SLODWORD(v24[0]) < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)LODWORD(v24[0]),
            v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
        v33 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v31, v19, v20, v21);
        goto LABEL_31;
      }
    }
  }
  v18 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x3C9,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)0x139F);
LABEL_31:
  if ( v28[1] )
    std::_Ref_count_base::_Decref(v28[1]);
  return v18;
}
