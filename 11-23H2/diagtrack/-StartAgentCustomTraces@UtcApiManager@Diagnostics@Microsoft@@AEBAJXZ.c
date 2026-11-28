/*
 * XREFs of ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802065FC
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180206810 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800AE114 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB67C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180133F54 (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801F0160 (-SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentM.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1801F2E9C (--$_Destroy_range@V-$allocator@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft.c)
 *     ??$emplace_back@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801F3E88 (--$emplace_back@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$default_de.c)
 *     ??1?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F4E4C (--1-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$default_delete@VGetAgent.c)
 *     ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180221AD8 (--0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *v11; // rax
  void **AgentDiagnosticsActionDef; // rbx
  struct Microsoft::Diagnostics::AgentManager *v13; // rax
  __int64 v14; // r8
  int active; // eax
  unsigned int v16; // esi
  char *v17; // rdi
  const char *v18; // r9
  __int64 result; // rax
  char *v20; // rdi
  __m128i v21; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  __int128 v23; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+60h] [rbp-38h]
  _QWORD v25[6]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  void **v27; // [rsp+A8h] [rbp+10h] BYREF

  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561D0, 0LL, 0LL) )
    {
      AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
      v21 = *(__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue;
      Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds((__int64)AgentManager, v25, (__int64)&v21);
      v23 = 0LL;
      v8 = 0LL;
      v24 = 0LL;
      v9 = (_QWORD *)v25[0];
      v10 = (_QWORD *)v25[1];
      while ( v9 != v10 )
      {
        v11 = (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)operator new(0xE0uLL);
        AgentDiagnosticsActionDef = (void **)Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef(v11);
        v27 = AgentDiagnosticsActionDef;
        v21 = *(__m128i *)std::wstring::operator std::wstring_view(v9, &v22);
        std::wstring::assign<std::wstring_view,0>(AgentDiagnosticsActionDef + 20, &v21);
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
          (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)AgentDiagnosticsActionDef,
          1u);
        std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
          (__int64 *)&v23,
          (__int64 *)&v27);
        std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::~unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>((__int64 *)&v27);
        v9 += 4;
        v8 = v24;
      }
      v13 = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v5,
              v6,
              v7);
      LOBYTE(v14) = 9;
      active = Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents((__int64)v13, 0LL, v14, 0LL, 1);
      v16 = active;
      if ( active >= 0 )
      {
        v20 = (char *)v23;
        if ( (_QWORD)v23 )
        {
          std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
            v23,
            *((__int64 *)&v23 + 1));
          std::_Deallocate<16,0>(v20, 8 * ((v8 - (__int64)v20) >> 3));
        }
        std::vector<std::wstring>::_Tidy(v25);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCF5,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)active);
        v17 = (char *)v23;
        if ( (_QWORD)v23 )
        {
          std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
            v23,
            *((__int64 *)&v23 + 1));
          std::_Deallocate<16,0>(v17, 8 * ((v8 - (__int64)v17) >> 3));
        }
        std::vector<std::wstring>::_Tidy(v25);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE1,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070015LL);
      result = 2147942421LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCF9,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v18);
  }
  return result;
}
