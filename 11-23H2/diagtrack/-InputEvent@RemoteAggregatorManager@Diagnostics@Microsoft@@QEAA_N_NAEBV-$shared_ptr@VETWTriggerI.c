/*
 * XREFs of ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18028A258 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180044350 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089490 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18008968C (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x180089750 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CE1A4 (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x1800CE294 (--1JsonBuilder@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180106DC4 (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x180160AA4 (-UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180164F2C (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x1801E7624 (--$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vecto.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801E7BF8 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$_ea_1801E7BF8.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1802BE5F8 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2,
        __int64 a3)
{
  char v7; // r15
  struct _Mtx_internal_imp_t *v8; // r14
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  bool v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 **v17; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v20; // rax
  char v21; // r12
  __int64 v22; // rax
  __int64 v23; // rax
  char v24; // bl
  _QWORD *v25; // r9
  __int64 v26; // r9
  int v27; // r15d
  char v28; // al
  unsigned __int64 v29; // rsi
  char v30; // bl
  ULONGLONG v31; // r15
  char v32; // r14
  __int64 v33; // rsi
  int *v34; // rax
  int v35; // [rsp+44h] [rbp-BCh]
  const wchar_t *UbiTime; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h]
  __m128i v40; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v41; // [rsp+90h] [rbp-70h] BYREF
  __m128i v42; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v43; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v44[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v45[2]; // [rsp+E0h] [rbp-20h] BYREF
  char v46; // [rsp+F0h] [rbp-10h]
  __m128i v47; // [rsp+100h] [rbp+0h] BYREF
  __m128i v48; // [rsp+110h] [rbp+10h] BYREF
  __m128i v49; // [rsp+120h] [rbp+20h] BYREF
  __m128i v50; // [rsp+130h] [rbp+30h] BYREF
  __m128i v51; // [rsp+140h] [rbp+40h] BYREF
  __m128i v52[2]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v53; // [rsp+170h] [rbp+70h]
  __int128 v54; // [rsp+180h] [rbp+80h]
  int v55[282]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v56[3]; // [rsp+5F8h] [rbp+4F8h] BYREF

  v37[0] = 0;
  if ( *((_BYTE *)this + 1656) )
    return 0;
  *(_OWORD *)v44 = 0LL;
  v45[0] = 0LL;
  v45[1] = 0LL;
  v46 = 0;
  v7 = 0;
  v35 = 0;
  v8 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576);
  v38 = (const wchar_t *)((char *)this + 1576);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1576));
  LOBYTE(v39) = 1;
  if ( a2 )
    goto LABEL_31;
  v40.m128i_i64[0] = (__int64)this + 1848;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848));
  v40.m128i_i8[8] = 1;
  v9 = (__int64 *)**((_QWORD **)this + 249);
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
           (Microsoft::Diagnostics::ForwarderMap *)(v9 + 16),
           *(const struct Microsoft::Diagnostics::ETWTriggerInst **)a3) )
    {
      if ( v7 )
      {
        if ( (unsigned int)dword_18044C298 > 2 )
        {
          v41 = (const wchar_t *)"InputEvent";
          UbiTime = (const wchar_t *)"!holdingEvent";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v10,
            (int)&unk_1803E0486,
            v11,
            v12,
            &UbiTime,
            &v41);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, 0xFFFFFFFF, v14);
        }
      }
      v7 = 1;
    }
    if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
           (Microsoft::Diagnostics::ForwarderMap *)(v9 + 12),
           *(const struct Microsoft::Diagnostics::ETWTriggerInst **)a3) )
    {
      v15 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1688,
              &v43,
              v9 + 4);
      ++*(_QWORD *)(*(_QWORD *)v15 + 64LL);
      if ( (*(_BYTE *)(*(_QWORD *)a3 + 697LL) & 0x10) == 0 )
      {
        v16 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
                (char *)this + 1688,
                &v42,
                v9 + 4);
        ++*(_QWORD *)(*(_QWORD *)v16 + 72LL);
      }
    }
    v17 = (__int64 **)v9[2];
    if ( *((_BYTE *)v17 + 25) )
    {
      for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v9 = i;
      v9 = i;
    }
    else
    {
      v9 = (__int64 *)v9[2];
      for ( j = *v17; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v9 = j;
    }
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1848));
  v20 = *(const struct Microsoft::Diagnostics::ETWTriggerInst **)a3;
  if ( !v7 )
  {
    if ( (*((_BYTE *)v20 + 697) & 0x10) == 0 )
    {
      v21 = 1;
      v23 = Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent(*(_QWORD *)a3, (__int64)&v43);
      v24 = 1;
LABEL_32:
      JsonBuilder::operator=(v45, v23);
      if ( (v24 & 2) != 0 )
      {
        v24 &= ~2u;
        JsonBuilder::~JsonBuilder((JsonBuilder *)&v40);
      }
      if ( (v24 & 1) != 0 )
        JsonBuilder::~JsonBuilder((JsonBuilder *)&v43);
      goto LABEL_36;
    }
LABEL_31:
    v21 = 0;
    v23 = Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(
            *(Microsoft::Diagnostics::IAsimovEvent **)a3,
            (__int64)&v40);
    v24 = 2;
    goto LABEL_32;
  }
  v21 = 1;
  *((_BYTE *)v20 + 698) |= 0x20u;
  v22 = *(_QWORD *)(a3 + 8);
  if ( v22 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
    v8 = (struct _Mtx_internal_imp_t *)v38;
  }
  v44[0] = *(std::_Ref_count_base **)a3;
  v44[1] = *(std::_Ref_count_base **)(a3 + 8);
LABEL_36:
  v25 = (_QWORD *)*((_QWORD *)this + 209);
  if ( 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v25 - *((_QWORD *)this + 208)) >> 3) >= *((unsigned int *)this + 229) )
  {
    v28 = *((_BYTE *)this + 1704);
    v35 = 1;
    *((_BYTE *)this + 1704) = 1;
    v27 = v28 == 0;
  }
  else
  {
    if ( v25 == *((_QWORD **)this + 210) )
    {
      std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
        (char *)this + 1664,
        *((_QWORD *)this + 209),
        v44);
    }
    else
    {
      UbiTime = (const wchar_t *)*((_QWORD *)this + 209);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v25,
        v44);
      JsonBuilder::JsonBuilder((JsonBuilder *)(v26 + 16), (const struct JsonBuilder *)v45);
      *((_QWORD *)this + 209) += 40LL;
    }
    v27 = 0;
  }
  v29 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 209) - *((_QWORD *)this + 208)) >> 3);
  _Mtx_unlock(v8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
  v30 = *((_BYTE *)this + 1560);
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
  if ( v30 )
  {
    if ( v29 < *((unsigned int *)this + 228) )
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
    else
      Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(this);
  }
  v41 = (const wchar_t *)((char *)this + 1712);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
  *((_DWORD *)this + 449) += v35;
  *((_DWORD *)this + 450) += v27;
  UbiTime = (const wchar_t *)Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  if ( (unsigned __int64)UbiTime - *((_QWORD *)this + 230) > 0x218711A000LL )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
    v31 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    v32 = *((_BYTE *)this + 1560);
    v33 = *((_QWORD *)this + 196);
    *((_QWORD *)this + 196) = v31;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
    Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v32, v31 - v33);
    v38 = L"RemoteAggregatorManager_Heartbeat_0";
    v39 = 35LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v55,
      (__int64)&v38,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v47.m128i_i64[0] = (__int64)L"EventAcceptedCount";
    v47.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v55,
      (__int64)v56,
      &v47,
      (char *)this + 1792);
    v48.m128i_i64[0] = (__int64)L"EventRejectedBufferFullCount";
    v48.m128i_i64[1] = 28LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v55,
      (__int64)v56,
      &v48,
      (char *)this + 1796);
    v49.m128i_i64[0] = (__int64)L"BufferFullCount";
    v49.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v55,
      (__int64)v56,
      &v49,
      (char *)this + 1800);
    v50.m128i_i64[0] = (__int64)L"FlushSucceededCount";
    v50.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v55,
      (__int64)v56,
      &v50,
      (char *)this + 1804);
    v51.m128i_i64[0] = (__int64)L"LastSendFailureHr";
    v51.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v55, v56, &v51, (char *)this + 1808);
    v52[0].m128i_i64[0] = (__int64)L"SendFailureCount";
    v52[0].m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v55,
      (__int64)v56,
      v52,
      (char *)this + 1812);
    v42.m128i_i64[0] = (__int64)L"ChildProcStartCount";
    v42.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v55,
      (__int64)v56,
      &v42,
      (char *)this + 1832);
    v43.m128i_i64[0] = (__int64)L"ChildProcRunningUbiMillis";
    v43.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v55,
      (__int64)v56,
      &v43,
      (char *)this + 1816);
    v40.m128i_i64[0] = (__int64)L"ChildProcStoppedUbiMillis";
    v40.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v55,
      (__int64)v56,
      &v40,
      (char *)this + 1824);
    v40 = 0LL;
    v34 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                   v37,
                   &v40);
    if ( (int)Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v55,
                *v34) >= 0 )
    {
      v52[1] = 0uLL;
      v53 = 0uLL;
      v54 = 0uLL;
      *((_OWORD *)this + 112) = 0uLL;
      *((_OWORD *)this + 113) = v53;
      *((_OWORD *)this + 114) = v54;
      *((_QWORD *)this + 230) = UbiTime;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v55);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1712));
  JsonBuilder::~JsonBuilder((JsonBuilder *)v45);
  if ( v44[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v44[1]);
  return v21;
}
