/*
 * XREFs of ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18001A740
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18001A344 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18001A478 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18001C0C8 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18001CE80 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001CEF0 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023D10 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x180252F28 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180267908 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?GetOccurrenceTracker@TraceManager@Diagnostics@Microsoft@@QEAAAEAVTraceRequestOccurrenceTracker@23@VTraceSlotType@23@@Z @ 0x1802E4720 (-GetOccurrenceTracker@TraceManager@Diagnostics@Microsoft@@QEAAAEAVTraceRequestOccurrenceTracker@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::Execute(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        Microsoft::Diagnostics::ScenarioInst *a4)
{
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r14
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned __int64 *v10; // r13
  __int64 result; // rax
  bool IsSlotOwned; // bl
  bool IsSlotThrottled; // al
  __int64 v14; // rcx
  int TraceSnapEvent; // eax
  const char *v16; // r9
  int appended; // eax
  unsigned int v18; // ebx
  struct Microsoft::Diagnostics::TraceManager *v19; // rbx
  _QWORD *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  struct Microsoft::Diagnostics::TraceManager *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  _QWORD *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  char v34; // di
  struct Microsoft::Diagnostics::TraceManager *v35; // rax
  __int64 v36; // rdx
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker *OccurrenceTracker; // rdi
  unsigned __int64 v38; // rsi
  const struct _GUID *v39; // rax
  int v40; // [rsp+20h] [rbp-668h]
  int v41; // [rsp+20h] [rbp-668h]
  int v42; // [rsp+20h] [rbp-668h]
  _DWORD v43[4]; // [rsp+40h] [rbp-648h] BYREF
  __int128 v44; // [rsp+50h] [rbp-638h] BYREF
  char v45; // [rsp+60h] [rbp-628h]
  char v46; // [rsp+61h] [rbp-627h]
  char v47; // [rsp+62h] [rbp-626h]
  char v48; // [rsp+63h] [rbp-625h]
  int v49; // [rsp+64h] [rbp-624h]
  char v50; // [rsp+68h] [rbp-620h]
  __int128 v51; // [rsp+70h] [rbp-618h] BYREF
  __int64 v52; // [rsp+80h] [rbp-608h]
  std::_Ref_count_base *v53[2]; // [rsp+90h] [rbp-5F8h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-5E8h] BYREF
  std::_Ref_count_base *v55; // [rsp+A8h] [rbp-5E0h]
  __int128 v56; // [rsp+B0h] [rbp-5D8h] BYREF
  _QWORD v57[4]; // [rsp+C0h] [rbp-5C8h] BYREF
  _QWORD v58[2]; // [rsp+E0h] [rbp-5A8h] BYREF
  _BYTE v59[72]; // [rsp+F0h] [rbp-598h] BYREF
  _BYTE v60[72]; // [rsp+138h] [rbp-550h] BYREF
  _QWORD v61[4]; // [rsp+180h] [rbp-508h] BYREF
  _QWORD v62[7]; // [rsp+1A0h] [rbp-4E8h] BYREF
  _QWORD *v63; // [rsp+1D8h] [rbp-4B0h]
  _BYTE v64[1056]; // [rsp+1E0h] [rbp-4A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+688h] [rbp+0h]

  v52 = a3;
  v7 = (volatile signed __int32 *)*((_QWORD *)a4 + 8);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
    v7 = (volatile signed __int32 *)*((_QWORD *)a4 + 8);
  }
  v8 = *((_QWORD *)a4 + 7);
  v54 = v8;
  v55 = (std::_Ref_count_base *)v7;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *(_QWORD *)&v44 = *((_QWORD *)TraceManager + 3);
  *((_QWORD *)&v44 + 1) = (char *)TraceManager + 272;
  v10 = (unsigned __int64 *)(a1 + 128);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v44,
         (const unsigned __int64 *)(a1 + 128)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C52003LL,
      v40);
    if ( v7 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
    return 2277842947LL;
  }
  else
  {
    IsSlotOwned = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
                    (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v44,
                    (const unsigned __int64 *)(a1 + 128));
    IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v44);
    try
    {
      if ( !IsSlotOwned || IsSlotThrottled )
      {
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
          v14,
          &v54,
          (__int64)a4,
          (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v44);
        if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
        {
          v30 = v54;
          LOBYTE(v29) = -3;
          if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v54 + 160LL))(v54, v29) <= 1 )
          {
            LOBYTE(v31) = -4;
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 160LL))(v30, v31) <= 1 )
            {
              LOBYTE(v32) = -3;
              if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 168LL))(v30, v32)
                || (LOBYTE(v33) = -4,
                    (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 168LL))(v30, v33)) )
              {
                v34 = *(_BYTE *)(*(_QWORD *)(*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v30 + 208LL))(
                                              v30,
                                              v53)
                               + 16LL);
                if ( v53[1] )
                  std::_Ref_count_base::_Decref(v53[1]);
                if ( v34 == -6 )
                {
                  v35 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                  LOBYTE(v36) = 1;
                  OccurrenceTracker = (Microsoft::Diagnostics::TraceRequestOccurrenceTracker *)Microsoft::Diagnostics::TraceManager::GetOccurrenceTracker(
                                                                                                 v35,
                                                                                                 v36);
                  v38 = *v10;
                  v39 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 72LL))(v30);
                  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence(OccurrenceTracker, v39, v38);
                }
              }
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x87C51003LL,
          v40);
        if ( v55 )
          std::_Ref_count_base::_Decref(v55);
        result = 2277838851LL;
      }
      else
      {
        TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x53,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent,
            v40);
        if ( *((_QWORD *)a2 + 1) )
        {
          std::wstring::wstring(v61, a2);
          v44 = *(_OWORD *)&off_180332120;
          appended = Microsoft::Diagnostics::Utils::String::AppendPath(v61, &v44);
          v18 = appended;
          if ( appended >= 0 )
          {
            v50 = 0;
            v45 = *(_BYTE *)(a1 + 136);
            v46 = *(_BYTE *)(a1 + 137);
            v47 = *(_BYTE *)(a1 + 138);
            v49 = *(_DWORD *)(a1 + 152);
            v48 = 0;
            v19 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            v20 = v61;
            if ( v61[3] >= 8uLL )
              v20 = (_QWORD *)v61[0];
            *(_QWORD *)&v56 = v20;
            *((_QWORD *)&v56 + 1) = v61[2];
            *(_QWORD *)&v44 = Microsoft::Diagnostics::ScenarioInst::GetId(a4);
            v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
            v22 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace((__int64)v19, 1u, v21, v44, (__int64)v10, &v56);
            v23 = v22;
            if ( v22 >= 0 )
            {
              v57[0] = L"SnapAlwaysOnTraceAction_AOTSnapped_0";
              v57[1] = 36LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (unsigned int)v64,
                (unsigned int)v57,
                0x1000000,
                0,
                0,
                0,
                0);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
              v57[2] = L"ScenarioId";
              v57[3] = 10LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v64);
              *(_QWORD *)&v51 = L"ScenarioInstanceId";
              *((_QWORD *)&v51 + 1) = 18LL;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v64);
              v51 = 0LL;
              Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v43,
                &v51);
              v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v64);
              if ( v24 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x74,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                  (const char *)(unsigned int)v24,
                  v42);
              v25 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              LOBYTE(v26) = 1;
              Microsoft::Diagnostics::TraceManager::OnTraceSnapped(v25, v26);
              v27 = v52;
              Microsoft::Diagnostics::WideStringStream::operator<<((void *)(v52 + 168));
              v59[64] = 0;
              v60[64] = 0;
              v62[0] = off_18033D038;
              v62[1] = v27;
              v63 = v62;
              v58[0] = L"*";
              v58[1] = 1LL;
              v53[0] = (std::_Ref_count_base *)L"*";
              v53[1] = (std::_Ref_count_base *)1;
              v51 = *a2;
              Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
                (unsigned int)&v51,
                (unsigned int)v53,
                (unsigned int)v58,
                (unsigned int)v62,
                (__int64)v60,
                (__int64)v59);
              if ( v63 )
              {
                v28 = v62;
                LOBYTE(v28) = v63 != v62;
                (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v63 + 32LL))(v63, v28);
              }
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
              if ( v7 )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                (const char *)(unsigned int)v22,
                v41);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
              if ( v7 )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
              result = v23;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x58,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
              (const char *)(unsigned int)appended,
              v40);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
            if ( v7 )
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
            result = v18;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
            (const char *)0x8007010BLL,
            v40);
          if ( v7 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
          result = 2147942667LL;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xB0,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                             v16);
    }
  }
  return result;
}
