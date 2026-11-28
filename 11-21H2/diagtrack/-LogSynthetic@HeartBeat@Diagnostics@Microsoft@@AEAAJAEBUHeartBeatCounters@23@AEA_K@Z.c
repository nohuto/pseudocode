/*
 * XREFs of ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18011D1FC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C9F4 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004C07C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x180059CB8 (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007937C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FCE1C (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsAriaHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011E44C (-IsAriaHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011E4AC (-IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011E50C (-IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011E56C (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x18011EC98 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180159FFC (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18019940C (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802AA2E4 (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::LogSynthetic(
        Microsoft::Diagnostics::HeartBeat *this,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a2,
        unsigned __int64 *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rcx
  Microsoft::Diagnostics::HeartBeat *v9; // rax
  char v10; // r14
  char v11; // r15
  _QWORD *SyntheticEventName; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *Src; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 OneSettingsConfig; // rax
  unsigned int v21; // r15d
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  _QWORD *v30; // rax
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  Microsoft::Diagnostics::HeartBeat *v36; // rcx
  int v37; // eax
  unsigned int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  const char *v44; // r9
  int v45[4]; // [rsp+40h] [rbp-6E8h] BYREF
  __int64 v46[2]; // [rsp+50h] [rbp-6D8h] BYREF
  __int128 v47; // [rsp+60h] [rbp-6C8h] BYREF
  int v48; // [rsp+70h] [rbp-6B8h] BYREF
  int v49; // [rsp+74h] [rbp-6B4h]
  _QWORD v50[5]; // [rsp+78h] [rbp-6B0h] BYREF
  int v51; // [rsp+A0h] [rbp-688h] BYREF
  char *v52[33]; // [rsp+A8h] [rbp-680h] BYREF
  __int16 v53; // [rsp+1B1h] [rbp-577h]
  void **v54; // [rsp+430h] [rbp-2F8h]
  _BYTE v55[64]; // [rsp+440h] [rbp-2E8h] BYREF
  _BYTE v56[32]; // [rsp+480h] [rbp-2A8h] BYREF
  __int128 v57; // [rsp+4A0h] [rbp-288h]
  int v58[16]; // [rsp+4C0h] [rbp-268h] BYREF
  _BYTE v59[32]; // [rsp+500h] [rbp-228h] BYREF
  _BYTE v60[224]; // [rsp+520h] [rbp-208h] BYREF
  _BYTE v61[224]; // [rsp+600h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+0h]

  try
  {
    *(_OWORD *)v45 = *(_OWORD *)&off_180335CE0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v45) )
    {
      result = 0LL;
    }
    else
    {
      if ( Microsoft::Diagnostics::HeartBeat::IsAriaHeartBeat(this) )
        goto LABEL_11;
      v8 = *((_QWORD *)this + 2);
      v9 = this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v9 = *(Microsoft::Diagnostics::HeartBeat **)this;
      v46[0] = (__int64)v9;
      v46[1] = v8;
      *(_OWORD *)v45 = *(_OWORD *)&Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatName;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v46, (__int64 *)v45)
        || Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(this)
        || Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) )
      {
LABEL_11:
        v10 = 0;
      }
      else
      {
        v10 = 1;
      }
      v11 = Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) ? 2 : 0;
      SyntheticEventName = (_QWORD *)Microsoft::Diagnostics::HeartBeat::GetSyntheticEventName(this);
      v13 = SyntheticEventName[2];
      if ( SyntheticEventName[3] >= 8uLL )
        SyntheticEventName = (_QWORD *)*SyntheticEventName;
      v46[0] = (__int64)SyntheticEventName;
      v46[1] = v13;
      *(_OWORD *)v45 = *(_OWORD *)v46;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)&v51,
        (__int64)v45,
        16779264LL,
        0x800000000000LL,
        1,
        v11,
        v10);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
      if ( Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) )
        Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v51);
      *a3 = (unsigned __int64)v52[31];
      Src = (char *)a2 + 8;
      if ( a2 == (const struct Microsoft::Diagnostics::HeartBeatCounters *)-8LL )
      {
        Src = (char *)_o_terminate(v15, v14);
        __debugbreak();
      }
      *(_QWORD *)v45 = L"PreviousHeartBeatTime";
      *(_QWORD *)&v45[2] = 21LL;
      v46[0] = (__int64)L"PreviousHeartBeatTime";
      v46[1] = 21LL;
      JsonBuilder::AddValue(v52, &v47, 0, (__int64)v58, (char **)v46, 0xFAu, 8u, Src);
      v46[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(9u, 0, 0);
      if ( v46[0] && v58[6] )
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)&v51,
          &v47,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
      *(_QWORD *)v45 = L"HeartBeatSequenceNumber";
      *(_QWORD *)&v45[2] = 23LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)&v51,
        (__int64)v58,
        (__m128i *)v45,
        (char *)a2);
      if ( (*((_BYTE *)this + 48) & 1) != 0 )
      {
        *(_QWORD *)v45 = L"EtwDroppedCount";
        *(_QWORD *)&v45[2] = 15LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 24);
        *(_QWORD *)v45 = L"EtwDroppedBufferCount";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 28);
        *(_QWORD *)v45 = L"ConsumerDroppedCount";
        *(_QWORD *)&v45[2] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 48);
        *(_QWORD *)v45 = L"DecodingDroppedCount";
        *(_QWORD *)&v45[2] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 32);
        *(_QWORD *)v45 = L"ThrottledDroppedCount";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 36);
        *(_QWORD *)v45 = L"FullTriggerBufferDroppedCount";
        *(_QWORD *)&v45[2] = 29LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 40);
        *(_QWORD *)v45 = L"CriticalDataThrottleDroppedCount";
        *(_QWORD *)&v45[2] = 32LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 44);
      }
      if ( (*((_BYTE *)this + 48) & 2) != 0 )
      {
        *(_QWORD *)v45 = L"UploaderDroppedCount";
        *(_QWORD *)&v45[2] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 100);
        *(_QWORD *)v45 = L"InvalidHttpCodeCount";
        *(_QWORD *)&v45[2] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 60);
        *(_QWORD *)v45 = L"LastInvalidHttpCode";
        *(_QWORD *)&v45[2] = 19LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 68);
        *(_QWORD *)v45 = L"LastEventSizeOffender";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)&v51, v58, v45, (char **)a2 + 26);
        *(_QWORD *)v45 = L"SettingsHttpAttempts";
        *(_QWORD *)&v45[2] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 88);
        *(_QWORD *)v45 = L"SettingsHttpFailures";
        *(_QWORD *)&v45[2] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 92);
        *(_QWORD *)v45 = L"VortexHttpAttempts";
        *(_QWORD *)&v45[2] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 56);
        *(_QWORD *)v45 = L"EventsUploaded";
        *(_QWORD *)&v45[2] = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 96);
        *(_QWORD *)v45 = L"VortexHttpFailures4xx";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 80);
        *(_QWORD *)v45 = L"VortexHttpFailures5xx";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 84);
        *(_QWORD *)v45 = L"VortexFailuresTimeout";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 64);
        *(_QWORD *)v45 = L"VortexHttpResponsesWithDroppedEvents";
        *(_QWORD *)&v45[2] = 36LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 72);
        *(_QWORD *)v45 = L"VortexHttpResponseFailures";
        *(_QWORD *)&v45[2] = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 76);
        *(_QWORD *)v45 = L"CompressedBytesUploaded";
        *(_QWORD *)&v45[2] = 23LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 104);
        *(_QWORD *)v45 = L"RepeatedUploadFailureDropped";
        *(_QWORD *)&v45[2] = 28LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 112);
        LODWORD(v46[0]) = *((_DWORD *)a2 + 60);
        *(_QWORD *)v45 = L"UploaderErrorCount";
        *(_QWORD *)&v45[2] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
        *(_QWORD *)v45 = L"Heartbeat_TopUploaderErrors_RowCap";
        *(_QWORD *)&v45[2] = 34LL;
        LODWORD(v46[0]) = 7;
        OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                              (__int64)v61,
                              (int *)v46,
                              (__int128 *)v45,
                              0);
        v21 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
        *(_QWORD *)v45 = L"Heartbeat_TopUploaderErrors_MinHits";
        *(_QWORD *)&v45[2] = 35LL;
        LODWORD(v46[0]) = 1;
        v22 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                (__int64)v60,
                (int *)v46,
                (__int128 *)v45,
                0);
        v23 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v22);
        *(_QWORD *)v45 = L"TopUploaderErrors";
        *(_QWORD *)&v45[2] = 17LL;
        Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
          (__int64)&v51,
          (__m128i *)v45,
          (__int64)a2 + 240,
          v23,
          v21);
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v60,
          v24,
          v25,
          v26);
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v61,
          v27,
          v28,
          v29);
      }
      if ( (*((_BYTE *)this + 48) & 4) != 0 )
      {
        *(_QWORD *)v45 = L"MaxInUseScenarioCounter";
        *(_QWORD *)&v45[2] = 23LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 16);
      }
      if ( (*((_BYTE *)this + 48) & 8) != 0 )
      {
        *(_QWORD *)v45 = L"DbDroppedCount";
        *(_QWORD *)&v45[2] = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 120);
        *(_QWORD *)v45 = L"DbDroppedFullCount";
        *(_QWORD *)&v45[2] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 124);
        *(_QWORD *)v45 = L"DbDroppedFailureCount";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 128);
        *(_QWORD *)v45 = L"EventStoreLifetimeResetCounter";
        *(_QWORD *)&v45[2] = 30LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 136);
        *(_QWORD *)v45 = L"EventStoreResetCounter";
        *(_QWORD *)&v45[2] = 22LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 140);
        *(_QWORD *)v45 = L"EventStoreResetSizeSum";
        *(_QWORD *)&v45[2] = 22LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 160);
        *(_QWORD *)v45 = L"CriticalOverflowEntersCounter";
        *(_QWORD *)&v45[2] = 29LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 144);
        *(_QWORD *)v45 = L"EnteringCriticalOverflowDroppedCounter";
        *(_QWORD *)&v45[2] = 38LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 148);
        *(_QWORD *)v45 = L"DbCriticalDroppedCount";
        *(_QWORD *)&v45[2] = 22LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 132);
        *(_QWORD *)v45 = L"CriticalDataDbDroppedCount";
        *(_QWORD *)&v45[2] = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 152);
        *(_QWORD *)v45 = L"EventsPersistedCount";
        *(_QWORD *)&v45[2] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 168);
        *(_QWORD *)v45 = L"PrivacyBlockedCount";
        *(_QWORD *)&v45[2] = 19LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 172);
      }
      if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
      {
        *(_QWORD *)v45 = L"MaxActiveAgentConnectionCount";
        *(_QWORD *)&v45[2] = 29LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 184);
        *(_QWORD *)v45 = L"AgentConnectionErrorsCount";
        *(_QWORD *)&v45[2] = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 176);
        *(_QWORD *)v45 = L"LastAgentConnectionError";
        *(_QWORD *)&v45[2] = 24LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 180);
        LODWORD(v46[0]) = Microsoft::Diagnostics::HeartBeat::GenerateFlagsField();
        *(_QWORD *)v45 = L"Flags";
        *(_QWORD *)&v45[2] = 5LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
      }
      if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
      {
        *(_QWORD *)v45 = L"ContainerBufferFullDropCount";
        *(_QWORD *)&v45[2] = 28LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 188);
        *(_QWORD *)v45 = L"ContainerBufferFullSevilleDropCount";
        *(_QWORD *)&v45[2] = 35LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 200);
        *(_QWORD *)v45 = L"EventsForwardedToHost";
        *(_QWORD *)&v45[2] = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 192);
        *(_QWORD *)v45 = L"HostConnectionTimeoutsCount";
        *(_QWORD *)&v45[2] = 27LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 196);
        *(_QWORD *)v45 = L"HostConnectionErrorsCount";
        *(_QWORD *)&v45[2] = 25LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 176);
        *(_QWORD *)v45 = L"LastHostConnectionError";
        *(_QWORD *)&v45[2] = 23LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)a2 + 180);
      }
      if ( (*((_BYTE *)this + 48) & 0x10) != 0 )
      {
        v48 = -1;
        v49 = -1;
        std::wstring::wstring(v50, (__m128i *)&Microsoft::Diagnostics::CensusTaskData::k_unsetString);
        Microsoft::Diagnostics::CensusTaskData::QueryValues((Microsoft::Diagnostics::CensusTaskData *)&v48);
        LODWORD(v46[0]) = v48;
        *(_QWORD *)v45 = L"CensusTaskEnabled";
        *(_QWORD *)&v45[2] = 17LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
        LODWORD(v46[0]) = v49;
        *(_QWORD *)v45 = L"CensusExitCode";
        *(_QWORD *)&v45[2] = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
        v30 = v50;
        if ( v50[3] >= 8uLL )
          v30 = (_QWORD *)v50[0];
        v46[0] = (__int64)v30;
        v46[1] = v50[2];
        *(_QWORD *)v45 = L"CensusStartTime";
        *(_QWORD *)&v45[2] = 15LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (__int128 *)v46);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
      }
      if ( *((char *)this + 48) < 0 )
      {
        EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v17,
                       v18,
                       v19);
        LODWORD(v46[0]) = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore
                                                                                                  + 128LL))(EventStore);
        *(_QWORD *)v45 = L"DiskSizeInBytes";
        *(_QWORD *)&v45[2] = 15LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
        AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v32,
                              v33,
                              v34);
        v46[0] = Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(*((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue
                                                                           + 57));
        *(_QWORD *)v45 = L"DailyUploadQuotaInBytes";
        *(_QWORD *)&v45[2] = 23LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
        LODWORD(v46[0]) = Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis(v36);
        *(_QWORD *)v45 = L"NormalUploadTimerMillis";
        *(_QWORD *)&v45[2] = 23LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)&v51,
          (__int64)v58,
          (__m128i *)v45,
          (char *)v46);
      }
      if ( Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(this) )
      {
        v57 = s_microsoftPartnerGroupId;
        LOBYTE(v46[0]) = 1;
        BYTE1(v46[0]) = ((unsigned __int16)(qword_180404B6A - 3) <= 1u) + 1;
        v53 = v46[0];
      }
      v37 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)&v51,
              1);
      v38 = v37;
      if ( v37 >= 0 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        v54 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v51, v42, v43, v44);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x293,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
          (const char *)(unsigned int)v37);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        v54 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v51, v39, v40, v41);
        result = v38;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x297,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
                           v6);
  }
  return result;
}
