/*
 * XREFs of ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801F25BC
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x1801356EC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180084ABC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800B2828 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800FEEC4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800FEEC4.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180153020 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180157F94 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016030C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180179D20 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x1801DEFD0 (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801F3938 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18020FFDC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 *     ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222C58 (--0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180222D18 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18026A2C8 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SnapHostTrace(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        void ***a3)
{
  int JsonBuilderFromBufferOrString; // eax
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  int appended; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rsi
  int v19; // eax
  unsigned int v20; // ebx
  __m128i v21; // xmm6
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  unsigned __int8 v26; // [rsp+40h] [rbp-318h] BYREF
  unsigned __int8 v27[15]; // [rsp+41h] [rbp-317h] BYREF
  __m128i v28; // [rsp+50h] [rbp-308h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-2F8h] BYREF
  char v30; // [rsp+70h] [rbp-2E8h]
  __int64 v31; // [rsp+78h] [rbp-2E0h] BYREF
  char v32; // [rsp+80h] [rbp-2D8h]
  int v33[2]; // [rsp+88h] [rbp-2D0h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-2B8h]
  __m128i v35; // [rsp+B0h] [rbp-2A8h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-298h]
  _QWORD v37[2]; // [rsp+D0h] [rbp-288h] BYREF
  __int128 v38; // [rsp+E0h] [rbp-278h] BYREF
  __int128 v39; // [rsp+F0h] [rbp-268h] BYREF
  __int128 v40; // [rsp+100h] [rbp-258h] BYREF
  __int128 v41; // [rsp+110h] [rbp-248h] BYREF
  __int128 v42; // [rsp+120h] [rbp-238h] BYREF
  __int128 v43; // [rsp+130h] [rbp-228h] BYREF
  __m128i v44; // [rsp+140h] [rbp-218h] BYREF
  __int128 v45; // [rsp+150h] [rbp-208h] BYREF
  _QWORD v46[2]; // [rsp+160h] [rbp-1F8h] BYREF
  __int64 v47; // [rsp+170h] [rbp-1E8h] BYREF
  __int64 v48; // [rsp+180h] [rbp-1D8h] BYREF
  __int64 v49; // [rsp+190h] [rbp-1C8h] BYREF
  void *v50[4]; // [rsp+1A0h] [rbp-1B8h] BYREF
  _QWORD v51[4]; // [rsp+1C0h] [rbp-198h] BYREF
  int v52[4]; // [rsp+1E0h] [rbp-178h] BYREF
  _QWORD v53[4]; // [rsp+1F0h] [rbp-168h] BYREF
  _QWORD v54[4]; // [rsp+210h] [rbp-148h] BYREF
  _BYTE v55[160]; // [rsp+230h] [rbp-128h] BYREF
  void *v56; // [rsp+2D0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v30 = 0;
  JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                    *((_BYTE *)a2 + 250),
                                    a3[3],
                                    (unsigned int)a3[4] - (unsigned int)a3[3],
                                    (struct JsonBuilder *)lpMem);
  v7 = JsonBuilderFromBufferOrString;
  if ( JsonBuilderFromBufferOrString >= 0 )
  {
    v26 = 0;
    *(_QWORD *)&v34 = lpMem;
    DWORD2(v34) = 0;
    v38 = *(_OWORD *)&off_180380690;
    v39 = v34;
    LOBYTE(v6) = 0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
      (__int64 *)lpMem,
      (__int64)&v39,
      &v38,
      v6,
      &v26);
    LOBYTE(v9) = v26;
    Microsoft::Diagnostics::TraceSlotType::_from_integral(v27, v9);
    *(GUID *)v52 = GUID_NULL;
    *(_QWORD *)&v36 = lpMem;
    DWORD2(v36) = 0;
    v40 = *(_OWORD *)&off_180380680;
    v41 = v36;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
      (__int64 *)lpMem,
      (__int64)&v41,
      &v40,
      0,
      v52);
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v50);
    v10 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v54, (__int64)v52, 0);
    std::operator+<wchar_t>(v51, (__int64)L"hostminitrace_", v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
    v42 = *(_OWORD *)std::wstring::operator std::wstring_view(v51, &v47);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(v50, (__int64)&v42);
    v12 = appended;
    if ( appended >= 0 )
    {
      v43 = *(_OWORD *)&off_180380670;
      v44 = *(__m128i *)std::wstring::operator std::wstring_view(v50, &v48);
      v13 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v44, 0, (__int64)&v43);
      v17 = v13;
      if ( v13 >= 0 )
      {
        v35.m128i_i64[0] = (__int64)v50;
        v35.m128i_i8[8] = 1;
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180459170 + 1, 0LL, 0LL) )
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v14,
                           v15,
                           v16);
          v37[0] = *((_QWORD *)TraceManager + v27[0] + 2);
          v37[1] = (char *)TraceManager + 272;
          v31 = 0LL;
          v32 = 1;
          std::wstring::wstring(v53, (__int64)v50);
          v28 = *(__m128i *)&(&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames)[2 * v26];
          v19 = Microsoft::Diagnostics::Utils::String::AppendPath(v53, (__int64)&v28);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v21 = *(__m128i *)std::wstring::operator std::wstring_view(v53, &v49);
            *(_QWORD *)v33 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v37);
            v28 = v21;
            v22 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                    (__int64)TraceManager,
                    v27[0],
                    (__int64)&GUID_NULL,
                    (__int64)&GUID_NULL,
                    (__int64)v33,
                    (__int128 *)v28.m128i_i8,
                    0LL,
                    (__int64)&v31);
            v23 = v22;
            if ( v22 >= 0 )
            {
              Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v55);
              v28 = *(__m128i *)Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(a2, &v45);
              std::wstring::assign<std::wstring_view,0>(&v56, &v28);
              Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
                (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v55,
                0);
              v24 = Microsoft::Diagnostics::IAgentIoReceiver::SendFile(this, a2, v53, v52);
              v25 = v24;
              if ( v24 >= 0 )
              {
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v55);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
                v28 = *(__m128i *)std::wstring::operator std::wstring_view(v50, v46);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v28);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
                JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x702,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  (const char *)(unsigned int)v24);
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v55);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
                v28 = *(__m128i *)std::wstring::operator std::wstring_view(v50, v46);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v28);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
                JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                return v25;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6FB,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                (const char *)(unsigned int)v22);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
              v28 = *(__m128i *)std::wstring::operator std::wstring_view(v50, &v45);
              Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v28);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
              JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
              return v23;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6F2,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v19);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v53);
            v28 = *(__m128i *)std::wstring::operator std::wstring_view(v50, v33);
            Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v28);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
            JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
            return v20;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6E9,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x80070015LL);
          v35 = *(__m128i *)std::wstring::operator std::wstring_view(v50, &v28);
          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v35);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
          JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
          return 2147942421LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6E1,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        return v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E0,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6CB,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)JsonBuilderFromBufferOrString);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v7;
  }
}
