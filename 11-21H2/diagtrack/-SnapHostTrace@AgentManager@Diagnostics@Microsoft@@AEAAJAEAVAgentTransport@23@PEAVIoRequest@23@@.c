/*
 * XREFs of ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801E58E4
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18001A344 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180021118 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180075DD8 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180082CC0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180123CA0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180143F3C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180143F3C.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18016FB18 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x1801D2480 (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801E6EE0 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x180205C4C (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 *     ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180217848 (--0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180217900 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180254F00 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SnapHostTrace(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        void ***a3)
{
  int JsonBuilderFromBufferOrString; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 *v9; // rax
  _QWORD *v10; // rax
  int appended; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  int Directory; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // ebx
  _QWORD *v19; // rax
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rsi
  int v21; // eax
  unsigned int v22; // ebx
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rax
  int v28; // eax
  _QWORD *v29; // rax
  unsigned __int8 v30; // [rsp+40h] [rbp-308h] BYREF
  unsigned __int8 v31[15]; // [rsp+41h] [rbp-307h] BYREF
  __m128i v32; // [rsp+50h] [rbp-2F8h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-2E8h] BYREF
  char v34; // [rsp+70h] [rbp-2D8h]
  int v35[4]; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v36; // [rsp+90h] [rbp-2B8h]
  char v37; // [rsp+98h] [rbp-2B0h]
  __m128i v38; // [rsp+A0h] [rbp-2A8h]
  __int128 v39; // [rsp+B0h] [rbp-298h]
  __m128i v40; // [rsp+C0h] [rbp-288h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-278h]
  __int128 v42; // [rsp+E0h] [rbp-268h]
  __int128 v43; // [rsp+F0h] [rbp-258h]
  _QWORD v44[2]; // [rsp+100h] [rbp-248h] BYREF
  __m128i v45; // [rsp+110h] [rbp-238h]
  __int128 v46; // [rsp+120h] [rbp-228h] BYREF
  __int128 v47; // [rsp+130h] [rbp-218h] BYREF
  __int128 v48; // [rsp+140h] [rbp-208h] BYREF
  __int128 v49; // [rsp+150h] [rbp-1F8h] BYREF
  __int128 v50; // [rsp+160h] [rbp-1E8h] BYREF
  __int128 v51; // [rsp+170h] [rbp-1D8h] BYREF
  __int128 v52; // [rsp+180h] [rbp-1C8h] BYREF
  __int128 v53; // [rsp+190h] [rbp-1B8h] BYREF
  _QWORD Src[2]; // [rsp+1A0h] [rbp-1A8h] BYREF
  __int64 v55; // [rsp+1B0h] [rbp-198h]
  unsigned __int64 v56; // [rsp+1B8h] [rbp-190h]
  _QWORD v57[4]; // [rsp+1C0h] [rbp-188h] BYREF
  _QWORD v58[4]; // [rsp+1E0h] [rbp-168h] BYREF
  int v59[4]; // [rsp+200h] [rbp-148h] BYREF
  __int64 v60[4]; // [rsp+210h] [rbp-138h] BYREF
  _BYTE v61[160]; // [rsp+230h] [rbp-118h] BYREF
  void *v62; // [rsp+2D0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v34 = 0;
  JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                    *((_BYTE *)a2 + 250),
                                    a3[3],
                                    (unsigned int)a3[4] - (unsigned int)a3[3],
                                    (struct JsonBuilder *)lpMem);
  v6 = JsonBuilderFromBufferOrString;
  if ( JsonBuilderFromBufferOrString < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B6,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)JsonBuilderFromBufferOrString);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v6;
  }
  v30 = 0;
  *(_QWORD *)&v39 = lpMem;
  DWORD2(v39) = 0;
  v46 = *(_OWORD *)&off_180340A60;
  v47 = v39;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
    (__int64 *)lpMem,
    (__int64)&v47,
    &v46,
    0,
    &v30);
  LOBYTE(v8) = v30;
  Microsoft::Diagnostics::TraceSlotType::_from_integral(v31, v8);
  *(GUID *)v59 = GUID_NULL;
  *(_QWORD *)&v41 = lpMem;
  DWORD2(v41) = 0;
  v48 = *(_OWORD *)&off_180340A50;
  v49 = v41;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    (__int64 *)lpMem,
    (__int64)&v49,
    &v48,
    0,
    v59);
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v60, (__int64)v59, 0);
  std::operator+<wchar_t>((__int64)v57, (char *)L"hostminitrace_", v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v60);
  v10 = v57;
  if ( v57[3] >= 8uLL )
    v10 = (_QWORD *)v57[0];
  *(_QWORD *)&v42 = v10;
  *((_QWORD *)&v42 + 1) = v57[2];
  v50 = v42;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(Src, (__int64)&v50);
  v12 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6CB,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)appended);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v12;
  }
  v13 = Src;
  if ( v56 >= 8 )
    v13 = (_QWORD *)Src[0];
  *(_QWORD *)&v43 = v13;
  *((_QWORD *)&v43 + 1) = v55;
  v51 = *(_OWORD *)&off_180340A40;
  v52 = v43;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v52, 0, (__int64)&v51);
  v18 = Directory;
  if ( Directory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6CC,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)Directory);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v18;
  }
  v40.m128i_i64[0] = (__int64)Src;
  v40.m128i_i8[8] = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A60, 0LL, 0LL) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070015LL);
    v19 = Src;
    if ( v56 >= 8 )
      v19 = (_QWORD *)Src[0];
    *(_QWORD *)v35 = v19;
    *(_QWORD *)&v35[2] = v55;
    v40 = *(__m128i *)v35;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v40);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return 2147942421LL;
  }
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v15,
                   v16,
                   v17);
  v44[0] = *((_QWORD *)TraceManager + v31[0] + 2);
  v44[1] = (char *)TraceManager + 272;
  v36 = 0LL;
  v37 = 1;
  std::wstring::wstring(v58, (__int64)Src);
  v32 = *((__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames + v30);
  v21 = Microsoft::Diagnostics::Utils::String::AppendPath(v58, (__int64)&v32);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6DD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    v23 = Src;
    if ( v56 >= 8 )
      v23 = (_QWORD *)Src[0];
    *(_QWORD *)v35 = v23;
    *(_QWORD *)&v35[2] = v55;
    v32 = *(__m128i *)v35;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v22;
  }
  v24 = v58;
  if ( v58[3] >= 8uLL )
    v24 = (_QWORD *)v58[0];
  v45.m128i_i64[0] = (__int64)v24;
  v45.m128i_i64[1] = v58[2];
  *(_QWORD *)v35 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v44);
  v32 = v45;
  v25 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
          (__int64)TraceManager,
          v31[0],
          (__int64)&GUID_NULL,
          (__int64)&GUID_NULL,
          (__int64)v35,
          (__int128 *)v32.m128i_i8);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E6,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    v27 = Src;
    if ( v56 >= 8 )
      v27 = (_QWORD *)Src[0];
LABEL_24:
    v38.m128i_i64[0] = (__int64)v27;
    v38.m128i_i64[1] = v55;
    v32 = v38;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v26;
  }
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v61);
  v32 = *(__m128i *)Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(a2, &v53);
  std::wstring::assign<std::wstring_view,0>(&v62, &v32);
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
    (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v61,
    0);
  v28 = Microsoft::Diagnostics::IAgentIoReceiver::SendFile(this, a2, v58, v59);
  v26 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6ED,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v61);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    v27 = Src;
    if ( v56 >= 8 )
      v27 = (_QWORD *)Src[0];
    goto LABEL_24;
  }
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v61);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
  v29 = Src;
  if ( v56 >= 8 )
    v29 = (_QWORD *)Src[0];
  v38.m128i_i64[0] = (__int64)v29;
  v38.m128i_i64[1] = v55;
  v32 = v38;
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return 0LL;
}
