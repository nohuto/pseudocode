/*
 * XREFs of ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800EC6C4
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC004 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x180020700 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180043D74 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800781AC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C4520 (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800EBD1C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800EEA3C (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF47C (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801442A0 (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?IsAriaHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801642E4 (-IsAriaHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180164348 (-IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180164714 (-IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180194B5C (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802E7C5C (-GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::LogSynthetic(
        Microsoft::Diagnostics::HeartBeat *this,
        const struct Microsoft::Diagnostics::HeartBeatCounters *a2,
        unsigned __int64 *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  char v8; // r14
  char v9; // r15
  __int64 *SyntheticEventName; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  char *Src; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  char *v19; // rcx
  __int64 v20; // rax
  int v21; // r10d
  __int64 OneSettingsConfig; // rax
  int v23; // r15d
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  const char *v35; // r9
  _QWORD *v36; // rax
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  Microsoft::Diagnostics::HeartBeat *v42; // rcx
  int v43; // eax
  unsigned int v44; // ebx
  __int64 v45[2]; // [rsp+40h] [rbp-748h] BYREF
  __int64 v46[2]; // [rsp+50h] [rbp-738h] BYREF
  int v47[4]; // [rsp+60h] [rbp-728h] BYREF
  __int64 v48[2]; // [rsp+70h] [rbp-718h] BYREF
  __int128 v49; // [rsp+80h] [rbp-708h] BYREF
  _DWORD v50[2]; // [rsp+90h] [rbp-6F8h] BYREF
  _QWORD v51[5]; // [rsp+98h] [rbp-6F0h] BYREF
  int v52[4]; // [rsp+C0h] [rbp-6C8h] BYREF
  unsigned __int64 v53[31]; // [rsp+D0h] [rbp-6B8h] BYREF
  unsigned __int64 v54; // [rsp+1C8h] [rbp-5C0h]
  __int16 v55; // [rsp+1E1h] [rbp-5A7h]
  __int128 v56; // [rsp+4F8h] [rbp-290h]
  int v57[4]; // [rsp+528h] [rbp-260h] BYREF
  int v58; // [rsp+540h] [rbp-248h]
  _BYTE v59[32]; // [rsp+560h] [rbp-228h] BYREF
  _BYTE v60[224]; // [rsp+580h] [rbp-208h] BYREF
  _BYTE v61[224]; // [rsp+660h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  try
  {
    *(_OWORD *)v45 = *(_OWORD *)&off_180374500;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v45) )
    {
      result = 0LL;
    }
    else
    {
      v8 = 0;
      if ( !Microsoft::Diagnostics::HeartBeat::IsAriaHeartBeat(this) )
      {
        *(_OWORD *)v45 = *(_OWORD *)&Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatName;
        *(_OWORD *)v46 = *(_OWORD *)std::wstring::operator std::wstring_view(this, v47);
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v46, v45) )
        {
          if ( !Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(this)
            && !Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) )
          {
            v8 = 1;
          }
        }
      }
      v9 = Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) ? 2 : 0;
      SyntheticEventName = (__int64 *)Microsoft::Diagnostics::HeartBeat::GetSyntheticEventName(this);
      v11 = (__int64)SyntheticEventName;
      if ( (unsigned __int64)SyntheticEventName[3] >= 8 )
        v11 = *SyntheticEventName;
      v12 = SyntheticEventName[2];
      v48[0] = v11;
      v48[1] = v12;
      *(_OWORD *)v45 = *(_OWORD *)v48;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v52,
        (__int64)v45,
        16779264LL,
        0x800000000000LL,
        1,
        v9,
        v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
      if ( Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(this) )
        Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
      *a3 = v54;
      Src = (char *)a2 + 8;
      if ( a2 == (const struct Microsoft::Diagnostics::HeartBeatCounters *)-8LL )
      {
        Src = (char *)_o_terminate(v14, v13);
        __debugbreak();
      }
      v46[0] = (__int64)L"PreviousHeartBeatTime";
      v46[1] = 21LL;
      v48[0] = (__int64)L"PreviousHeartBeatTime";
      v48[1] = 21LL;
      JsonBuilder::AddValue(v53, v47, 0, (__int64)v57, (char *)v48, 0xFAu, 8u, Src);
      v48[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(9u, 0, 0);
      if ( v48[0] && v58 )
      {
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v52,
          v47,
          (__int64)v57,
          (__m128i *)v45,
          v48);
      }
      v46[0] = (__int64)L"HeartBeatSequenceNumber";
      v46[1] = 23LL;
      *(_OWORD *)v45 = *(_OWORD *)v46;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v52,
        (__int64)v57,
        (__m128i *)v45,
        (char *)a2);
      if ( (*((_BYTE *)this + 48) & 1) != 0 )
      {
        v46[0] = (__int64)L"EtwDroppedCount";
        v46[1] = 15LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 24);
        v46[0] = (__int64)L"EtwDroppedBufferCount";
        v46[1] = 21LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 28);
        v46[0] = (__int64)L"ConsumerDroppedCount";
        v46[1] = 20LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (int)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 48);
        v46[0] = (__int64)L"DecodingDroppedCount";
        v46[1] = 20LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 32);
        v46[0] = (__int64)L"ThrottledDroppedCount";
        v46[1] = 21LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 36);
        v46[0] = (__int64)L"FullTriggerBufferDroppedCount";
        v46[1] = 29LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 40);
        v46[0] = (__int64)L"CriticalDataThrottleDroppedCount";
        v46[1] = 32LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 44);
      }
      if ( (*((_BYTE *)this + 48) & 2) != 0 )
      {
        v46[0] = (__int64)L"UploaderDroppedCount";
        v46[1] = 20LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 100);
        v46[0] = (__int64)L"InvalidHttpCodeCount";
        v46[1] = 20LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 60);
        v46[0] = (__int64)L"LastInvalidHttpCode";
        v46[1] = 19LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 68);
        v19 = (char *)a2 + 208;
        if ( *((_QWORD *)a2 + 29) >= 8uLL )
          v19 = (char *)*((_QWORD *)a2 + 26);
        v20 = *((_QWORD *)a2 + 28);
        v46[0] = (__int64)L"LastEventSizeOffender";
        v46[1] = 21LL;
        *(_OWORD *)v45 = *(_OWORD *)v57;
        JsonBuilder::AddValue(v53, v47, 0, (__int64)v45, (char *)v46, 0xF5u, 2 * v20, v19);
        v46[0] = (__int64)L"SettingsHttpAttempts";
        v46[1] = 20LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 88);
        v46[0] = (__int64)L"SettingsHttpFailures";
        v46[1] = 20LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 92);
        v46[0] = (__int64)L"VortexHttpAttempts";
        v46[1] = 18LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 56);
        v46[0] = (__int64)L"EventsUploaded";
        v46[1] = 14LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 96);
        v46[0] = (__int64)L"VortexHttpFailures4xx";
        v46[1] = 21LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 80);
        v46[0] = (__int64)L"VortexHttpFailures5xx";
        v46[1] = 21LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 84);
        v46[0] = (__int64)L"VortexFailuresTimeout";
        v46[1] = 21LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 64);
        v46[0] = (__int64)L"VortexHttpResponsesWithDroppedEvents";
        v46[1] = 36LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 72);
        v46[0] = (__int64)L"VortexHttpResponseFailures";
        v46[1] = 26LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 76);
        v46[0] = (__int64)L"CompressedBytesUploaded";
        v46[1] = 23LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (int)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 104);
        v46[0] = (__int64)L"RepeatedUploadFailureDropped";
        v46[1] = 28LL;
        *(_OWORD *)v45 = *(_OWORD *)v46;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v45,
          (char *)a2 + 112);
        LODWORD(v48[0]) = *((_DWORD *)a2 + 60);
        v45[0] = (__int64)L"UploaderErrorCount";
        v45[1] = 18LL;
        v46[0] = (__int64)L"UploaderErrorCount";
        v46[1] = 18LL;
        *(_OWORD *)v47 = *(_OWORD *)v57;
        JsonBuilder::AddValue(v53, &v49, 0, (__int64)v47, (char *)v46, 0xF6u, 4u, (char *)v48);
        v48[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v48[0] && v58 != v21 )
        {
          *(_OWORD *)v47 = *(_OWORD *)v45;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v52,
            &v49,
            (__int64)v57,
            (__m128i *)v47,
            v48);
        }
        v45[0] = (__int64)L"Heartbeat_TopUploaderErrors_RowCap";
        v45[1] = 34LL;
        LODWORD(v48[0]) = 7;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        OneSettingsConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                              (__int64)v61,
                              (int *)v48,
                              (__int128 *)v47,
                              0);
        v23 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(OneSettingsConfig);
        v45[0] = (__int64)L"Heartbeat_TopUploaderErrors_MinHits";
        v45[1] = 35LL;
        LODWORD(v48[0]) = 1;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        v24 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
                (__int64)v60,
                (int *)v48,
                (__int128 *)v47,
                0);
        v25 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v24);
        v45[0] = (__int64)L"TopUploaderErrors";
        v45[1] = 17LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic(
          (unsigned int)v52,
          (unsigned int)v47,
          (_DWORD)a2 + 240,
          v25,
          v23);
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v60,
          v26,
          v27,
          v28);
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v61,
          v29,
          v30,
          v31);
      }
      if ( (*((_BYTE *)this + 48) & 4) != 0 )
      {
        v45[0] = (__int64)L"MaxInUseScenarioCounter";
        v45[1] = 23LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 16);
      }
      if ( (*((_BYTE *)this + 48) & 8) != 0 )
      {
        v45[0] = (__int64)L"DbDroppedCount";
        v45[1] = 14LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 120);
        v45[0] = (__int64)L"DbDroppedFullCount";
        v45[1] = 18LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 124);
        v45[0] = (__int64)L"DbDroppedFailureCount";
        v45[1] = 21LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 128);
        v45[0] = (__int64)L"EventStoreLifetimeResetCounter";
        v45[1] = 30LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 136);
        v45[0] = (__int64)L"EventStoreResetCounter";
        v45[1] = 22LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 140);
        v45[0] = (__int64)L"EventStoreResetSizeSum";
        v45[1] = 22LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (int)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 160);
        v45[0] = (__int64)L"CriticalOverflowEntersCounter";
        v45[1] = 29LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 144);
        v45[0] = (__int64)L"EnteringCriticalOverflowDroppedCounter";
        v45[1] = 38LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 148);
        v45[0] = (__int64)L"DbCriticalDroppedCount";
        v45[1] = 22LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 132);
        v45[0] = (__int64)L"CriticalDataDbDroppedCount";
        v45[1] = 26LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 152);
        v45[0] = (__int64)L"EventsPersistedCount";
        v45[1] = 20LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 168);
        v45[0] = (__int64)L"PrivacyBlockedCount";
        v45[1] = 19LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 172);
      }
      if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
      {
        v45[0] = (__int64)L"MaxActiveAgentConnectionCount";
        v45[1] = 29LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 184);
        v45[0] = (__int64)L"AgentConnectionErrorsCount";
        v45[1] = 26LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 176);
        v45[0] = (__int64)L"LastAgentConnectionError";
        v45[1] = 24LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 180);
        LODWORD(v48[0]) = Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(v33, v32, v34, v35);
        v46[0] = (__int64)L"Flags";
        v46[1] = 5LL;
        v45[0] = (__int64)L"Flags";
        v45[1] = 5LL;
        *(_OWORD *)v47 = *(_OWORD *)v57;
        JsonBuilder::AddValue(v53, &v49, 0, (__int64)v47, (char *)v45, 0xF6u, 4u, (char *)v48);
        v48[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v48[0] )
        {
          if ( v58 )
          {
            *(_OWORD *)v47 = *(_OWORD *)v46;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (__int64)v52,
              &v49,
              (__int64)v57,
              (__m128i *)v47,
              v48);
          }
        }
      }
      if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
      {
        v45[0] = (__int64)L"ContainerBufferFullDropCount";
        v45[1] = 28LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 188);
        v45[0] = (__int64)L"ContainerBufferFullSevilleDropCount";
        v45[1] = 35LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 200);
        v45[0] = (__int64)L"EventsForwardedToHost";
        v45[1] = 21LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 192);
        v45[0] = (__int64)L"HostConnectionTimeoutsCount";
        v45[1] = 27LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 196);
        v45[0] = (__int64)L"HostConnectionErrorsCount";
        v45[1] = 25LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 176);
        v45[0] = (__int64)L"LastHostConnectionError";
        v45[1] = 23LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)a2 + 180);
      }
      if ( (*((_BYTE *)this + 48) & 0x10) != 0 )
      {
        Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v50);
        LODWORD(v48[0]) = v50[0];
        v46[0] = (__int64)L"CensusTaskEnabled";
        v46[1] = 17LL;
        v45[0] = (__int64)L"CensusTaskEnabled";
        v45[1] = 17LL;
        *(_OWORD *)v47 = *(_OWORD *)v57;
        JsonBuilder::AddValue(v53, &v49, 0, (__int64)v47, (char *)v45, 0xF6u, 4u, (char *)v48);
        v48[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v48[0] && v58 )
        {
          *(_OWORD *)v47 = *(_OWORD *)v46;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v52,
            &v49,
            (__int64)v57,
            (__m128i *)v47,
            v48);
        }
        LODWORD(v48[0]) = v50[1];
        v46[0] = (__int64)L"CensusExitCode";
        v46[1] = 14LL;
        v45[0] = (__int64)L"CensusExitCode";
        v45[1] = 14LL;
        *(_OWORD *)v47 = *(_OWORD *)v57;
        JsonBuilder::AddValue(v53, &v49, 0, (__int64)v47, (char *)v45, 0xF6u, 4u, (char *)v48);
        v48[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( v48[0] && v58 )
        {
          *(_OWORD *)v47 = *(_OWORD *)v46;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v52,
            &v49,
            (__int64)v57,
            (__m128i *)v47,
            v48);
        }
        v36 = v51;
        if ( v51[3] >= 8uLL )
          v36 = (_QWORD *)v51[0];
        v46[0] = (__int64)v36;
        v46[1] = v51[2];
        v45[0] = (__int64)L"CensusStartTime";
        v45[1] = 15LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (int)v52,
          (__int64)v57,
          (__m128i *)v47,
          (__m128i *)v46);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
      }
      if ( *((char *)this + 48) < 0 )
      {
        EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v16,
                       v17,
                       v18);
        LODWORD(v48[0]) = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)EventStore
                                                                                                  + 128LL))(EventStore);
        v45[0] = (__int64)L"DiskSizeInBytes";
        v45[1] = 15LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)v48);
        AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v38,
                              v39,
                              v40);
        v48[0] = Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(*((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue
                                                                           + 58));
        v45[0] = (__int64)L"DailyUploadQuotaInBytes";
        v45[1] = 23LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (int)v52,
          (__int64)v57,
          (__m128i *)v47,
          v48);
        LODWORD(v48[0]) = Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis(v42);
        v45[0] = (__int64)L"NormalUploadTimerMillis";
        v45[1] = 23LL;
        *(_OWORD *)v47 = *(_OWORD *)v45;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (__int64)v52,
          (__int64)v57,
          (__m128i *)v47,
          (char *)v48);
      }
      if ( Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(this) )
      {
        v56 = s_microsoftPartnerGroupId;
        LOBYTE(v48[0]) = 1;
        BYTE1(v48[0]) = ((unsigned __int16)(qword_18045929A - 3) <= 1u) + 1;
        v55 = v48[0];
      }
      v43 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v52,
              1);
      v44 = v43;
      if ( v43 >= 0 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v52);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x293,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
          (const char *)(unsigned int)v43);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v52);
        result = v44;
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
