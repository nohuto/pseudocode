/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720
 * Callers:
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18001A478 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18002DA88 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004A95C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180079D94 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18007B904 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18007EFA0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801C3200 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801FAED0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@VTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180268280 (-MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string_v.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042BC0 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800605AC (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x180080170 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180080388 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18008064C (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180080AE4 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180080E34 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180080F98 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18019A294 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rax
  __int64 v17; // rcx
  ULONGLONG TickCount64; // rax
  const char *v19; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v22; // rax
  int BuildString; // eax
  int v24; // [rsp+20h] [rbp-B9h]
  __int16 v25; // [rsp+40h] [rbp-99h]
  __int16 v26; // [rsp+40h] [rbp-99h]
  __int64 Src; // [rsp+48h] [rbp-91h] BYREF
  __int64 v28[2]; // [rsp+50h] [rbp-89h] BYREF
  __m128i v29; // [rsp+60h] [rbp-79h] BYREF
  __int128 v30; // [rsp+70h] [rbp-69h]
  __int128 v31; // [rsp+80h] [rbp-59h]
  __m128i v32; // [rsp+90h] [rbp-49h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v33; // [rsp+A0h] [rbp-39h]
  _OWORD v34[2]; // [rsp+B0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]

  v33 = this;
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 81) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v34[0] = *a2;
  LOBYTE(v12) = a8;
  Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef((char *)this + 912, v12, v34);
  *((_QWORD *)this + 122) = a4;
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 7LL;
  *((_WORD *)this + 496) = 0;
  *((_OWORD *)this + 64) = s_microsoftTelemetryGroupId;
  *(_QWORD *)&v30 = (char *)this + 8;
  DWORD2(v30) = 0;
  *((_OWORD *)this + 65) = v30;
  *(_QWORD *)&v31 = (char *)this + 8;
  DWORD2(v31) = 0;
  *((_OWORD *)this + 66) = v31;
  v28[0] = (__int64)this + 8;
  LODWORD(v28[1]) = 0;
  *((_OWORD *)this + 67) = *(_OWORD *)v28;
  v29.m128i_i64[0] = (__int64)this + 8;
  v29.m128i_i32[2] = 0;
  *((__m128i *)this + 68) = v29;
  *((_BYTE *)this + 1104) = 0;
  *(_DWORD *)((char *)this + 1105) = 0;
  *(_WORD *)((char *)this + 1109) = 0;
  *((_BYTE *)this + 1111) = 0;
  *((_QWORD *)this + 35) = 0x4059000000000000LL;
  *((_QWORD *)this + 77) = qword_180404B80;
  LOBYTE(v25) = 1;
  HIBYTE(v25) = a5;
  *((_WORD *)this + 134) = v25;
  LOBYTE(v25) = 1;
  HIBYTE(v25) = a6;
  *((_WORD *)this + 135) = v25;
  *((_BYTE *)this + 640) &= ~0x40u;
  *((_BYTE *)this + 640) |= a7 << 6;
  *((_QWORD *)this + 32) = Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *((_DWORD *)this + 66) = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                              (__int64)&gs_lifetimeManager,
                              (int *)&Src,
                              0);
  *(_WORD *)((char *)this + 273) = 1;
  Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(&v32, *((unsigned __int16 *)this + 484));
  std::wstring::assign<std::wstring_view,0>((void **)this + 124, &v32);
  if ( (unsigned __int16)(qword_180404B6A - 3) <= 1u )
  {
    *((_OWORD *)this + 64) = s_microsoftPartnerGroupId;
    LOBYTE(v26) = 1;
    HIBYTE(v26) = ((unsigned __int16)(qword_180404B6A - 3) <= 1u) + 1;
    *(_WORD *)((char *)this + 273) = v26;
  }
  if ( (a4 & 0x800000000000LL) != 0 && a8 != 1 )
    *((_WORD *)this + 134) = 257;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A70, 0LL, 0LL) )
  {
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v13,
                       v14,
                       v15);
    v22 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)MetadataEngine + 10) + 8LL))(
            *((_QWORD *)MetadataEngine + 10),
            v34);
    std::wstring::operator=((__int64)this + 384, v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  }
  if ( !*((_QWORD *)this + 50) )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString((char *)this + 384);
    if ( BuildString < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
        (const char *)(unsigned int)BuildString,
        v24);
  }
  JsonBuilder::buffer_reserve((Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 8), 0x800uLL);
  v16 = (_QWORD *)((char *)this + 928);
  v17 = *((_QWORD *)this + 118);
  if ( *((_QWORD *)this + 119) >= 8uLL )
    v16 = (_QWORD *)*v16;
  v29.m128i_i64[0] = (__int64)v16;
  v29.m128i_i64[1] = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState((__int64)this, &v29, *((_QWORD *)this + 32));
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(this, 1, TickCount64, v19);
  if ( a3 )
  {
    Src = a3;
    v28[0] = (__int64)L"privTags";
    v28[1] = 8LL;
    JsonBuilder::AddValue((char **)this + 1, &v32, 0, (__int64)this + 1040, (char **)v28, 0xF6u, 8u, (char *)&Src);
  }
  return this;
}
