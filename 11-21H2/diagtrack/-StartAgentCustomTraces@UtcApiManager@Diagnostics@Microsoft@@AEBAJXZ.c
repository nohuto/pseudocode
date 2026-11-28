/*
 * XREFs of ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801FD3B0
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x1801FD5D0 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180075DD8 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x180113FD4 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180114014 (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801E46CC (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1801E7528 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft.c)
 *     ??$emplace_back@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x1801E8440 (--$emplace_back@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$default_de.c)
 *     ??1?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E8FB0 (--1-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$default_delete@VGetAgent.c)
 *     ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180217848 (--0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StartAgentCustomTraces(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rbx
  char *v9; // rdi
  char *v10; // rsi
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *v11; // rax
  void **AgentDiagnosticsActionDef; // rbx
  char *v13; // rax
  struct Microsoft::Diagnostics::AgentManager *v14; // rax
  __int64 v15; // r8
  int active; // eax
  unsigned int v17; // esi
  char *v18; // rdi
  const char *v19; // r9
  __int64 result; // rax
  char *v21; // rdi
  __m128i v22; // [rsp+30h] [rbp-68h]
  __m128i v23; // [rsp+40h] [rbp-58h] BYREF
  __int128 v24; // [rsp+50h] [rbp-48h] BYREF
  __int64 v25; // [rsp+60h] [rbp-38h]
  char *v26[6]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  void **v28; // [rsp+A8h] [rbp+10h] BYREF

  try
  {
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AE0 + 1, 0LL, 0LL) )
    {
      AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
      v23 = *(__m128i *)&Microsoft::Diagnostics::AgentManager::k_allTelemetryIdsString;
      Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds(
        (__int64)AgentManager,
        v26,
        (__int128 *)v23.m128i_i8);
      v24 = 0LL;
      v8 = 0LL;
      v25 = 0LL;
      v9 = v26[0];
      v10 = v26[1];
      while ( v9 != v10 )
      {
        v11 = (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)operator new(0xE0uLL);
        AgentDiagnosticsActionDef = (void **)Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef(v11);
        v28 = AgentDiagnosticsActionDef;
        v13 = v9;
        if ( *((_QWORD *)v9 + 3) >= 8uLL )
          v13 = *(char **)v9;
        v22.m128i_i64[0] = (__int64)v13;
        v22.m128i_i64[1] = *((_QWORD *)v9 + 2);
        v23 = v22;
        std::wstring::assign<std::wstring_view,0>(AgentDiagnosticsActionDef + 20, &v23);
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
          (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)AgentDiagnosticsActionDef,
          1u);
        std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
          (__int64 *)&v24,
          (__int64 *)&v28);
        std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::~unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>((__int64 *)&v28);
        v9 += 32;
        v8 = v25;
      }
      v14 = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v5,
              v6,
              v7);
      LOBYTE(v15) = 9;
      active = Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents((__int64)v14, 0LL, v15, 0LL, 1);
      v17 = active;
      if ( active >= 0 )
      {
        v21 = (char *)v24;
        if ( (_QWORD)v24 )
        {
          std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
            v24,
            *((__int64 *)&v24 + 1));
          std::_Deallocate<16,0>(v21, 8 * ((v8 - (__int64)v21) >> 3));
        }
        std::vector<std::wstring>::_Tidy(v26);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC28,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)active);
        v18 = (char *)v24;
        if ( (_QWORD)v24 )
        {
          std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
            v24,
            *((__int64 *)&v24 + 1));
          std::_Deallocate<16,0>(v18, 8 * ((v8 - (__int64)v18) >> 3));
        }
        std::vector<std::wstring>::_Tidy(v26);
        result = v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC14,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070015LL);
      result = 2147942421LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC2C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v19);
  }
  return result;
}
