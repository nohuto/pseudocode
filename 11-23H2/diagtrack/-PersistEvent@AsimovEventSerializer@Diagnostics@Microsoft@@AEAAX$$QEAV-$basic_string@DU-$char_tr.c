/*
 * XREFs of ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800C1FBC
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180122A04 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017F360 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x18001B510 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18001BFE0 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180050330 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18007714C (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180077318 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A8E08 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U2@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByRef@$0BA@@@5AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@466@Z @ 0x1800C3250 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByRef@$0BA@@@U3@U-$_tlgWrapp.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByRef@$0BA@@@5AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C3EE0 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByRef@$0BA@@@U3_ea_1800C3EE0.c)
 *     ?IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C428C (-IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ @ 0x1800C42C8 (-GetPiiScrubberManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPiiScrubberManager@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1800DDC1C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800E1DB0 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1800E2AE8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetEpoch@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@@Z @ 0x1800E5F20 (-GetEpoch@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tra.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011E864 (-IncreaseEventsPersistedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18012CA88 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180179138 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18017EA28 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@AsimovSyntheticEvent@Diagnostic.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        volatile __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4,
        __int64 a5,
        __m128i *a6,
        char a7,
        Microsoft::Diagnostics::HeartBeat *a8,
        __int64 a9)
{
  __int64 v12; // rdx
  char v13; // al
  char **v14; // r15
  _QWORD *v15; // rax
  Microsoft::Diagnostics::EventTranscriptManager *v16; // r9
  char v17; // r12
  char v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r8d
  int v24; // r9d
  const char *v25; // rbx
  char **v26; // rax
  bool v27; // cl
  int v28; // ecx
  int v29; // r8d
  int v30; // r9d
  char **v31; // rax
  Microsoft::Diagnostics::PiiScrubberManager *PiiScrubberManager; // rax
  __int64 **v33; // rsi
  __int64 **v34; // r14
  __m128i v35; // xmm8
  __m128i v36; // xmm9
  __m128i v37; // xmm10
  __m128i v38; // xmm11
  __m128i v39; // xmm12
  __m128i v40; // xmm13
  __m128i v41; // xmm6
  __m128i v42; // xmm7
  __int64 v43; // rax
  void **v44; // r9
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rdx
  _QWORD *v48; // rax
  const wchar_t *v49; // rax
  __int64 v50; // r8
  int *v51; // rax
  int v52; // [rsp+28h] [rbp-E0h]
  bool v53; // [rsp+88h] [rbp-80h] BYREF
  char v54; // [rsp+89h] [rbp-7Fh] BYREF
  bool v55; // [rsp+8Ah] [rbp-7Eh] BYREF
  char v56; // [rsp+8Bh] [rbp-7Dh] BYREF
  char v57; // [rsp+8Ch] [rbp-7Ch] BYREF
  bool v58; // [rsp+8Dh] [rbp-7Bh] BYREF
  char v59; // [rsp+8Eh] [rbp-7Ah] BYREF
  char v60; // [rsp+8Fh] [rbp-79h] BYREF
  char v61[8]; // [rsp+90h] [rbp-78h] BYREF
  __m128i v62; // [rsp+98h] [rbp-70h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp-60h] BYREF
  char v64; // [rsp+B0h] [rbp-58h] BYREF
  char v65; // [rsp+B1h] [rbp-57h] BYREF
  char v66; // [rsp+B2h] [rbp-56h] BYREF
  char v67[5]; // [rsp+B3h] [rbp-55h] BYREF
  const char *v68; // [rsp+B8h] [rbp-50h]
  int v69; // [rsp+C0h] [rbp-48h] BYREF
  int v70; // [rsp+C4h] [rbp-44h] BYREF
  __m128i *v71; // [rsp+C8h] [rbp-40h]
  char **v72; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-30h] BYREF
  char **v74; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v75; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v76; // [rsp+F0h] [rbp-18h] BYREF
  const char *v77; // [rsp+F8h] [rbp-10h] BYREF
  char **v78; // [rsp+100h] [rbp-8h] BYREF
  __int64 v79; // [rsp+108h] [rbp+0h] BYREF
  __int64 v80; // [rsp+110h] [rbp+8h] BYREF
  const char *v81; // [rsp+118h] [rbp+10h] BYREF
  char v82[8]; // [rsp+120h] [rbp+18h] BYREF
  __m128i v83; // [rsp+128h] [rbp+20h] BYREF
  __int64 v84; // [rsp+138h] [rbp+30h]
  __m128i v85; // [rsp+148h] [rbp+40h]
  __m128i v86; // [rsp+158h] [rbp+50h]
  __m128i v87; // [rsp+168h] [rbp+60h]
  __m128i v88; // [rsp+178h] [rbp+70h]
  __m128i v89; // [rsp+188h] [rbp+80h]
  __m128i v90; // [rsp+198h] [rbp+90h]
  __m128i v91; // [rsp+1A8h] [rbp+A0h]
  __m128i v92; // [rsp+1B8h] [rbp+B0h]
  __m128i v93; // [rsp+1C8h] [rbp+C0h]
  __int64 v94; // [rsp+1D8h] [rbp+D0h]
  __int64 v95; // [rsp+1E0h] [rbp+D8h]
  __int128 v96; // [rsp+1E8h] [rbp+E0h]
  __m128i v97; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v98; // [rsp+208h] [rbp+100h] BYREF
  char v99[16]; // [rsp+218h] [rbp+110h] BYREF
  char *v100[2]; // [rsp+228h] [rbp+120h] BYREF
  __int64 v101; // [rsp+238h] [rbp+130h]
  unsigned __int64 v102; // [rsp+240h] [rbp+138h]
  char *v103[4]; // [rsp+248h] [rbp+140h] BYREF
  _QWORD v104[4]; // [rsp+268h] [rbp+160h] BYREF
  int v105[282]; // [rsp+288h] [rbp+180h] BYREF
  __int128 v106[3]; // [rsp+6F0h] [rbp+5E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7F0h] [rbp+6E8h]

  v68 = a4;
  v71 = a6;
  v84 = a9;
  v100[0] = 0LL;
  v101 = 0LL;
  v102 = 15LL;
  if ( !byte_180455998 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x332,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
      (const char *)0x80070510LL,
      v52);
  v12 = 0x400001003LL;
  if ( dword_18044C298 && (qword_18044C2A8 & 0x400001003LL) != 0 && (qword_18044C2B0 & 0x400001003LL) == qword_18044C2B0
    || dword_18044C1F0 && ((v13 = *(_BYTE *)(a3 + 696), (v13 & 0x40) != 0) || v13 < 0) )
  {
    v14 = (char **)a2[2];
    v15 = std::string::substr(a2, v103, 0LL, 0xC000uLL);
    std::string::operator=((__int64)v100, (__int64)v15);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v103);
  }
  else
  {
    v14 = v72;
  }
  if ( a8 )
    Microsoft::Diagnostics::HeartBeat::IncreaseEventsPersistedCounter(a8);
  if ( (unsigned __int16)(qword_18045626A - 3) > 1u )
  {
    Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v12,
      a3,
      a4);
    v96 = *(_OWORD *)std::string::operator std::string_view(a2, &v98);
    Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(v16);
  }
  v17 = (unsigned __int8)(*(_BYTE *)(a3 + 288) - 1) <= 1u;
  v18 = (*(_BYTE *)(a3 + 696) & 2) != 0;
  v71 = (__m128i *)std::wstring::wstring(v104, v71);
  LOBYTE(v20) = *(_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 72LL))(a3, &v64);
  if ( !*(_BYTE *)(a3 + 284) || !*(_BYTE *)(a3 + 286) )
  {
    _o_terminate(v20, v19);
    JUMPOUT(0x1800C28E3LL);
  }
  Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
    a1,
    (__int64)a2,
    *(_BYTE *)(a3 + 287),
    *(_BYTE *)(a3 + 285),
    v20,
    (__int64)v71,
    a7,
    (__int64)a8,
    v84,
    v18,
    v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
  if ( v101 )
  {
    if ( (unsigned int)dword_18044C298 > 5
      && (qword_18044C2A8 & 0x400001003LL) != 0
      && (qword_18044C2B0 & 0x400001003LL) == qword_18044C2B0 )
    {
      v73 = *(_QWORD *)(a3 + 272);
      v74 = v14;
      v54 = a7;
      v69 = *(_DWORD *)(a3 + 680);
      v55 = (*(_BYTE *)(a3 + 696) & 0x40) != 0;
      v75 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 96LL))(a3);
      v76 = a5;
      v25 = v68;
      v77 = v68;
      if ( *(_BYTE *)(a3 + 284) )
      {
        v56 = *(_BYTE *)(a3 + 285);
        if ( *(_BYTE *)(a3 + 286) )
        {
          v57 = *(_BYTE *)(a3 + 287);
          v26 = v100;
          if ( v102 >= 0x10 )
            v26 = (char **)v100[0];
          v78 = v26;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v22,
            (unsigned int)&unk_1803E0580,
            v23,
            v24,
            (__int64)&v78,
            (__int64)&v57,
            (__int64)&v56,
            (__int64)&v77,
            (__int64)&v76,
            (__int64)&v75,
            (__int64)&v55,
            (__int64)&v69,
            (__int64)&v54,
            (__int64)&v74,
            (__int64)&v73);
          goto LABEL_28;
        }
      }
      _o_terminate(v22, v21);
      __debugbreak();
    }
    v25 = v68;
LABEL_28:
    v27 = (*(_BYTE *)(a3 + 696) & 0x40) != 0;
    if ( ((*(_BYTE *)(a3 + 696) & 0x40) != 0 || *(char *)(a3 + 696) < 0) && (unsigned int)dword_18044C1F0 > 5 )
    {
      v70 = *(_DWORD *)(a3 + 680);
      v58 = v27;
      v79 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 96LL))(a3);
      v80 = a5;
      v81 = v25;
      v59 = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a3, &v65);
      LOBYTE(v28) = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetLatency(a3, &v66);
      v60 = v28;
      v31 = v100;
      if ( v102 >= 0x10 )
        v31 = (char **)v100[0];
      v72 = v31;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v28,
        (unsigned int)&unk_1803E04F1,
        v29,
        v30,
        (__int64)&v72,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v81,
        (__int64)&v80,
        (__int64)&v79,
        (__int64)&v58,
        (__int64)&v70);
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64(a1, *(_QWORD *)&SystemTimeAsFileTime);
  v53 = 1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456230, 0LL, 0LL) )
  {
    PiiScrubberManager = Microsoft::Diagnostics::LifetimeManager::GetPiiScrubberManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v53 = !Microsoft::Diagnostics::PiiScrubberManager::IsReplacementEnabled(PiiScrubberManager);
  }
  v33 = *(__int64 ***)(a3 + 592);
  v34 = *(__int64 ***)(a3 + 600);
  if ( v33 != v34 )
  {
    v91.m128i_i64[0] = (__int64)L"PrivacyGuardReport";
    v91.m128i_i64[1] = 18LL;
    v85.m128i_i64[0] = (__int64)L"EventName";
    v85.m128i_i64[1] = 9LL;
    v86.m128i_i64[0] = (__int64)L"TypeAsText";
    v86.m128i_i64[1] = 10LL;
    v87.m128i_i64[0] = (__int64)L"IsAllowedToSend";
    v87.m128i_i64[1] = 15LL;
    v88.m128i_i64[0] = (__int64)L"IsDebug";
    v88.m128i_i64[1] = 7LL;
    v89.m128i_i64[0] = (__int64)L"TelemetryApi";
    v89.m128i_i64[1] = 12LL;
    v90.m128i_i64[0] = (__int64)L"EventEpoch";
    v90.m128i_i64[1] = 10LL;
    v62.m128i_i64[0] = (__int64)L"EventSeq";
    v62.m128i_i64[1] = 8LL;
    v35 = v91;
    v36 = v85;
    v37 = v86;
    v38 = v87;
    v39 = v88;
    v40 = v89;
    v41 = v90;
    v42 = v62;
    do
    {
      v62 = v35;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v105,
        (__int64)&v62,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        1);
      v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 120LL))(a3);
      std::wstring::operator std::wstring_view((_QWORD *)(v43 + 16), &v97);
      v62 = v36;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((int)v105, (__int64)v106, &v62, &v97);
      v44 = (void **)v33[6];
      if ( v44 )
      {
        v92.m128i_i64[0] = (__int64)L"FieldName";
        v92.m128i_i64[1] = 9LL;
        v62 = v92;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v105, v106, &v62, v44);
      }
      else
      {
        v45 = *((unsigned int *)v33 + 2);
        v46 = **v33;
        v47 = *(_DWORD *)(v46 + 4 * v45 + 4) & 0xFFFFFF;
        v94 = v46 + 4 * (v45 + 3);
        v95 = v47;
        v93.m128i_i64[0] = (__int64)L"FieldName";
        v93.m128i_i64[1] = 9LL;
        v62 = v93;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
          (int)v105,
          (int)v106);
      }
      v48 = v33 + 2;
      if ( (unsigned __int64)v33[5] >= 8 )
        v48 = (_QWORD *)*v48;
      SystemTimeAsFileTime = (_FILETIME)v48;
      v62 = v37;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
        (__int64)v105,
        (__int64)v106,
        &v62,
        (char **)&SystemTimeAsFileTime);
      v62 = v38;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v105, v106, &v62, (char *)&v53);
      v61[0] = 0;
      v62 = v39;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v105, v106, &v62, v61);
      v49 = L"rpc";
      if ( (*(_BYTE *)(a3 + 698) & 0x10) == 0 )
        v49 = L"etw";
      SystemTimeAsFileTime = (_FILETIME)v49;
      v62 = v40;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
        (__int64)v105,
        (__int64)v106,
        &v62,
        (char **)&SystemTimeAsFileTime);
      std::wstring::operator std::wstring_view((_QWORD *)(a3 + 624), &v83);
      if ( !v83.m128i_i64[1] )
      {
        LOBYTE(v50) = *(_BYTE *)Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a3, v67);
        v83 = *(__m128i *)Microsoft::Diagnostics::AsimovSharedPartAState::GetEpoch(a1 + 1, v99, v50);
      }
      v62 = v41;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((int)v105, (__int64)v106, &v62, &v83);
      SystemTimeAsFileTime = *(_FILETIME *)(a3 + 616);
      v62 = v42;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (int)v105,
        (__int64)v106,
        &v62,
        &SystemTimeAsFileTime);
      v62 = 0LL;
      v51 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     v82,
                     &v62);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v105,
        *v51);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v105);
      v33 += 8;
    }
    while ( v33 != v34 );
  }
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v100);
}
