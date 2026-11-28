/*
 * XREFs of ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18026BE28 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180052518 (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005CA10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18009431C (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x180120C8C (-IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012FC78 (--1JsonBuilder@@QEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014A100 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801503BC (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18015A628 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z @ 0x180173C64 (-UpdateChildProcessReadyHeartbeatData@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N_K@Z.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801DC4C0 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$ba.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DD308 (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x1801DF94C (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18028565C (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        char a2,
        const struct Microsoft::Diagnostics::ETWTriggerInst **a3)
{
  char v7; // r14
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  bool v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 **v19; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerInst *v22; // rcx
  char v23; // r12
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // rax
  char v28; // bl
  unsigned __int64 v29; // rsi
  char v30; // bl
  ULONGLONG v31; // r15
  unsigned __int8 v32; // r14
  __int64 v33; // rsi
  int *v34; // rax
  std::_Ref_count_base *v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v36; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+64h] [rbp-9Ch] BYREF
  int v39; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *UbiTime; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v41; // [rsp+78h] [rbp-88h] BYREF
  __int128 v42; // [rsp+80h] [rbp-80h] BYREF
  __int128 v43; // [rsp+90h] [rbp-70h]
  __int128 v44; // [rsp+A0h] [rbp-60h]
  __int128 v45; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v46[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v47; // [rsp+D0h] [rbp-30h]
  void *v48[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v49[1056]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v50[4]; // [rsp+510h] [rbp+410h] BYREF

  v39 = 0;
  if ( *((_BYTE *)this + 1640) )
    return 0;
  v45 = 0LL;
  v46[0] = 0LL;
  v46[1] = 0LL;
  v47 = 0;
  v7 = 0;
  v37 = 0;
  v38 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v36,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  if ( a2 )
    goto LABEL_30;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v35,
    (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
  v8 = (__int64 *)**((_QWORD **)this + 247);
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
           (Microsoft::Diagnostics::ForwarderMap *)(v8 + 16),
           *a3) )
    {
      if ( v7 )
      {
        if ( (unsigned int)dword_1803FB270 > 2 )
        {
          v41 = (const wchar_t *)"InputEvent";
          UbiTime = (const wchar_t *)"!holdingEvent";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v9,
            (unsigned __int8 *)&unk_18039A1E5,
            v10,
            v11,
            &UbiTime,
            &v41);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v12,
                              v13,
                              v14);
          Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, 0xFFFFFFFF, v16);
        }
      }
      v7 = 1;
    }
    if ( Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
           (Microsoft::Diagnostics::ForwarderMap *)(v8 + 12),
           *a3) )
    {
      v17 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (_QWORD *)this + 209,
              (__int64)v48,
              v8 + 4);
      ++*(_QWORD *)(*(_QWORD *)v17 + 64LL);
      if ( (*((_BYTE *)*a3 + 641) & 0x10) == 0 )
      {
        v18 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
                (_QWORD *)this + 209,
                (__int64)&v42,
                v8 + 4);
        ++*(_QWORD *)(*(_QWORD *)v18 + 72LL);
      }
    }
    v19 = (__int64 **)v8[2];
    if ( *((_BYTE *)v19 + 25) )
    {
      for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v8 = i;
      v8 = i;
    }
    else
    {
      v8 = (__int64 *)v8[2];
      for ( j = *v19; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v8 = j;
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v35);
  v22 = *a3;
  if ( !v7 )
  {
    if ( (*((_BYTE *)v22 + 641) & 0x10) == 0 )
    {
      v23 = 1;
      v27 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent((__int64)v22, (__int64)v48);
      v28 = 1;
LABEL_31:
      JsonBuilder::operator=((__int64)v46, v27);
      if ( (v28 & 2) != 0 )
      {
        v28 &= ~2u;
        JsonBuilder::~JsonBuilder((void **)&v42);
      }
      if ( (v28 & 1) != 0 )
        JsonBuilder::~JsonBuilder(v48);
      goto LABEL_35;
    }
LABEL_30:
    v23 = 0;
    v27 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(*a3, (__int64)&v42);
    v28 = 2;
    goto LABEL_31;
  }
  v23 = 1;
  *((_BYTE *)v22 + 642) |= 0x10u;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v35,
    a3);
  v25 = *v24;
  *v24 = 0LL;
  *(_QWORD *)&v45 = v25;
  v26 = v24[1];
  v24[1] = 0LL;
  *((_QWORD *)&v45 + 1) = v26;
  if ( v35[1] )
    std::_Ref_count_base::_Decref(v35[1]);
LABEL_35:
  Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, &v45, &v37, &v38);
  v29 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 207) - *((_QWORD *)this + 206)) >> 3);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v36);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
  v30 = *((_BYTE *)this + 1544);
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
  if ( v30 )
  {
    if ( v29 < *((unsigned int *)this + 228) )
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
    else
      Microsoft::Diagnostics::RemoteAggregatorManager::FlushAsync(this);
  }
  v41 = (const wchar_t *)((char *)this + 1696);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  *((_DWORD *)this + 445) += v37;
  *((_DWORD *)this + 446) += v38;
  UbiTime = (const wchar_t *)Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  if ( (unsigned __int64)UbiTime - *((_QWORD *)this + 228) > 0x218711A000LL )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
    v31 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    v32 = *((_BYTE *)this + 1544);
    v33 = *((_QWORD *)this + 194);
    *((_QWORD *)this + 194) = v31;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
    Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReadyHeartbeatData(this, v32, v31 - v33);
    v35[0] = (std::_Ref_count_base *)L"RemoteAggregatorManager_Heartbeat_0";
    v35[1] = (std::_Ref_count_base *)35;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v49,
      (__int64)&v36,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v35[0] = (std::_Ref_count_base *)L"EventAcceptedCount";
    v35[1] = (std::_Ref_count_base *)18;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1776);
    v35[0] = (std::_Ref_count_base *)L"EventRejectedBufferFullCount";
    v35[1] = (std::_Ref_count_base *)28;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1780);
    v35[0] = (std::_Ref_count_base *)L"BufferFullCount";
    v35[1] = (std::_Ref_count_base *)15;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1784);
    v35[0] = (std::_Ref_count_base *)L"FlushSucceededCount";
    v35[1] = (std::_Ref_count_base *)19;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1788);
    v35[0] = (std::_Ref_count_base *)L"LastSendFailureHr";
    v35[1] = (std::_Ref_count_base *)17;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v49, v50, &v36, (char *)this + 1792);
    v35[0] = (std::_Ref_count_base *)L"SendFailureCount";
    v35[1] = (std::_Ref_count_base *)16;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1796);
    v35[0] = (std::_Ref_count_base *)L"ChildProcStartCount";
    v35[1] = (std::_Ref_count_base *)19;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1816);
    v35[0] = (std::_Ref_count_base *)L"ChildProcRunningUbiMillis";
    v35[1] = (std::_Ref_count_base *)25;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1800);
    v35[0] = (std::_Ref_count_base *)L"ChildProcStoppedUbiMillis";
    v35[1] = (std::_Ref_count_base *)25;
    v36 = *(__m128i *)v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v49,
      (__int64)v50,
      &v36,
      (char *)this + 1808);
    v36 = 0LL;
    v34 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v39,
            (__int64)&v36);
    if ( (int)Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v49,
                *v34) >= 0 )
    {
      v42 = 0uLL;
      v43 = 0uLL;
      v44 = 0uLL;
      *((_OWORD *)this + 111) = 0uLL;
      *((_OWORD *)this + 112) = v43;
      *((_OWORD *)this + 113) = v44;
      *((_QWORD *)this + 228) = UbiTime;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v49);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent((void **)&v45);
  return v23;
}
