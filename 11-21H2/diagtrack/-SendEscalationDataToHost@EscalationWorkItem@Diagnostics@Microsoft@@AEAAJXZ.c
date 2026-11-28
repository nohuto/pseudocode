/*
 * XREFs of ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023BB0C
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180237C40 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_c6330d737031b30e1d2b327a23ddf4b4_::_lambda_c6330d737031b30e1d2b327a23ddf4b4_ @ 0x1801209CC (_lambda_c6330d737031b30e1d2b327a23ddf4b4_--_lambda_c6330d737031b30e1d2b327a23ddf4b4_.c)
 *     ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x18016FA64 (-GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AV-$basic_st.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18018E044 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1801D46BC (-SendFileToHost@Agent@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 *     wil::scope_exit__lambda_c6330d737031b30e1d2b327a23ddf4b4___ @ 0x18023471C (wil--scope_exit__lambda_c6330d737031b30e1d2b327a23ddf4b4___.c)
 *     wil::details::lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___::_lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___ @ 0x1802349AC (wil--details--lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___--_lambda_call__lambda_c633.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  _QWORD *v2; // rax
  int appended; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  int v11[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v12; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
    *((_QWORD *)this + 73),
    v15,
    *((_QWORD *)this + 75),
    *((_BYTE *)this + 577),
    v11);
  v2 = lambda_c6330d737031b30e1d2b327a23ddf4b4_::_lambda_c6330d737031b30e1d2b327a23ddf4b4_(&v12, (__int64)v15);
  wil::scope_exit__lambda_c6330d737031b30e1d2b327a23ddf4b4___((__int64)v13, v2);
  std::wstring::wstring(v14, (__int64)v15);
  v12 = *(_OWORD *)&Microsoft::Diagnostics::EscalationWorkItem::k_diagnosticsZipName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v14, (__int64)&v12);
  v7 = appended;
  if ( appended >= 0 )
  {
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v4,
              v5,
              v6);
    appended = Microsoft::Diagnostics::Agent::SendFileToHost(
                 (__int64)Agent,
                 (__int64)v14,
                 *((_QWORD *)this + 75) + 12LL);
    v7 = appended;
    if ( appended >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 2189LL;
  }
  else
  {
    v8 = 2186LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
    (const char *)(unsigned int)appended);
LABEL_7:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  wil::details::lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___::_lambda_call__lambda_c6330d737031b30e1d2b327a23ddf4b4___((__int64)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  return v7;
}
