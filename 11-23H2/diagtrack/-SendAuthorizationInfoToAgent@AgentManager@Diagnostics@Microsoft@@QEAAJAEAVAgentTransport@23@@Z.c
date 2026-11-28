/*
 * XREFs of ?SendAuthorizationInfoToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@@Z @ 0x1801F054C
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180134FBC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F0B7C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x180006634 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTe.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180146D4C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendAuthorizationInfoToAgent(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  int v5; // ecx
  char v6; // al
  _QWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  int v13[4]; // [rsp+40h] [rbp-30h] BYREF
  int v14[2]; // [rsp+50h] [rbp-20h] BYREF
  int *v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF
  __int16 v17; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::Diagnostics::AgentManager *v19; // [rsp+90h] [rbp+20h] BYREF
  int v20; // [rsp+98h] [rbp+28h] BYREF
  int v21; // [rsp+A0h] [rbp+30h] BYREF
  int v22; // [rsp+A8h] [rbp+38h] BYREF

  v19 = this;
  v4 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v19, 0);
  if ( *((_BYTE *)a2 + 348) < 9u )
    v4 &= *(_DWORD *)&aOverridelinuxv[-2 * *((unsigned __int8 *)a2 + 348) + 10];
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x8000LL) )
  {
    v20 = v4;
    v5 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v13, 0);
    v6 = *((_BYTE *)a2 + 348);
    v21 = v5;
    LOBYTE(v19) = v6;
    std::wstring::operator std::wstring_view((_QWORD *)a2 + 33, &v16);
    std::wstring::operator std::wstring_view(v7, v14);
    LOWORD(v15) = 2 * v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *(__int64 *)v14,
      (int)&unk_1803E795C,
      v8,
      v9,
      (__int64 *)v14,
      (__int64)&v19,
      (__int64)&v21,
      (__int64)&v20);
  }
  v22 = v4;
  v15 = &v22;
  LOBYTE(v3) = 2;
  *(_QWORD *)v14 = 4LL;
  v10 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)a2, v3, v14);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v10);
  return v11;
}
