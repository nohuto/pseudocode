/*
 * XREFs of ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1801008FC
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015EE14 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180268EB8 (-UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x1800BA684 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180100EFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013F770 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18014D7D0 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160844 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  __int64 v4; // r15
  __int64 Src; // r14
  _QWORD *i; // rdx
  bool v7; // zf
  int v8; // eax
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // ebx
  char v20[16]; // [rsp+40h] [rbp-C0h] BYREF
  char *v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23[2]; // [rsp+70h] [rbp-90h] BYREF
  int v24[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25[2]; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v26[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-50h] BYREF
  int v28[4]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v29[139]; // [rsp+D0h] [rbp-30h] BYREF
  int v30[4]; // [rsp+528h] [rbp+428h] BYREF
  int v31; // [rsp+540h] [rbp+440h]
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+498h]

  v2 = a2;
  *(_OWORD *)v26 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  Src = a1 + 8;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::find<void>(
    (_QWORD *)(a1 + 72),
    v21,
    a1 + 8);
  if ( v21[0] != *(char **)(a1 + 80) )
  {
    for ( i = (_QWORD *)*((_QWORD *)v21[0] + 4); i != *((_QWORD **)v21[0] + 5); i += 2 )
    {
      if ( !v4 || *(_QWORD *)(*i + 24LL) == v4 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v26, i);
        v7 = (~v2 & *(_DWORD *)(Src + 56)) == 0;
        *(_DWORD *)(Src + 56) &= ~v2;
        *(_BYTE *)(Src + 53) = !v7;
        v8 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)Src);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
            (const char *)(unsigned int)v8);
        if ( *(_BYTE *)(a1 + 61) )
        {
          if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 68LL) )
          {
            LODWORD(v21[0]) = *(_DWORD *)(a1 + 64);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v9,
              (int)&unk_1803F12A5,
              v10,
              v11,
              (__int64)v21);
          }
          if ( v26[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v26[1]);
          return 2277838941LL;
        }
        LOWORD(v21[0]) = 1;
        BYTE2(v21[0]) = (_BYTE)v2 == 2;
        LODWORD(v21[0]) = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                            (Microsoft::Diagnostics::TraceSlot *)a1,
                            (struct _GUID *)Src);
        if ( SLODWORD(v21[0]) < 0 )
        {
          Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::RunningTraceInfo *)Src);
        }
        else
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v13,
                           v14,
                           v15);
          LOBYTE(v17) = *(_BYTE *)(a1 + 360);
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(TraceManager, v17, *((unsigned int *)v26[0] + 8));
        }
        v22[0] = (__int64)L"TraceSlot_TraceUnthrottled_0";
        v22[1] = 28LL;
        *(_OWORD *)v23 = *(_OWORD *)v22;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v28,
          (__int64)v23,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v25[0] = (__int64)L"ScenarioId";
        v25[1] = 10LL;
        v22[0] = (__int64)L"ScenarioId";
        v22[1] = 10LL;
        *(_OWORD *)v23 = *(_OWORD *)v30;
        JsonBuilder::AddValue(v29, v24, 0, (__int64)v23, (char *)v22, 0xFBu, 0x10u, (char *)Src);
        v22[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
        if ( v22[0] && v31 )
        {
          *(_OWORD *)v23 = *(_OWORD *)v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v28,
            v24,
            (__int64)v30,
            (__m128i *)v23,
            v22);
        }
        v22[0] = *(_QWORD *)(a1 + 24);
        v23[0] = (__int64)L"Hash";
        v23[1] = 4LL;
        v25[0] = (__int64)L"Hash";
        v25[1] = 4LL;
        *(_OWORD *)v24 = *(_OWORD *)v30;
        JsonBuilder::AddValue(v29, &v27, 0, (__int64)v24, (char *)v25, 0xF6u, 8u, (char *)v22);
        v22[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
        if ( v22[0] && v31 )
        {
          *(_OWORD *)v24 = *(_OWORD *)v23;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v28,
            &v27,
            (__int64)v30,
            (__m128i *)v24,
            v22);
        }
        v25[0] = (__int64)L"ErrorCode";
        v25[1] = 9LL;
        v23[0] = (__int64)L"ErrorCode";
        v23[1] = 9LL;
        *(_OWORD *)v24 = *(_OWORD *)v30;
        JsonBuilder::AddValue(v29, &v27, 0, (__int64)v24, (char *)v23, 0xF7u, 4u, (char *)v21);
        v22[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
        if ( v22[0] && v31 )
        {
          *(_OWORD *)v24 = *(_OWORD *)v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v28,
            &v27,
            (__int64)v30,
            (__m128i *)v24,
            v22);
        }
        v20[0] = *(_BYTE *)(a1 + 360);
        v25[0] = (__int64)L"Type";
        v25[1] = 4LL;
        v23[0] = (__int64)L"Type";
        v23[1] = 4LL;
        *(_OWORD *)v24 = *(_OWORD *)v30;
        JsonBuilder::AddValue(v29, &v27, 0, (__int64)v24, (char *)v23, 0xF6u, 1u, v20);
        v22[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v22[0] && v31 )
        {
          *(_OWORD *)v24 = *(_OWORD *)v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v28,
            &v27,
            (__int64)v30,
            (__m128i *)v24,
            v22);
        }
        v20[0] = v2;
        v25[0] = (__int64)L"TraceSlotThrottleReason";
        v25[1] = 23LL;
        v23[0] = (__int64)L"TraceSlotThrottleReason";
        v23[1] = 23LL;
        *(_OWORD *)v24 = *(_OWORD *)v30;
        JsonBuilder::AddValue(v29, &v27, 0, (__int64)v24, (char *)v23, 0xF6u, 1u, v20);
        v22[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v22[0] && v31 )
        {
          *(_OWORD *)v24 = *(_OWORD *)v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v28,
            &v27,
            (__int64)v30,
            (__m128i *)v24,
            v22);
        }
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
                0);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3F5,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v18);
        v19 = (unsigned int)v21[0];
        if ( SLODWORD(v21[0]) < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3F7,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)LODWORD(v21[0]));
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v28);
        goto LABEL_40;
      }
    }
  }
  v19 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x3C9,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)0x139F);
LABEL_40:
  if ( v26[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v26[1]);
  return v19;
}
