/*
 * XREFs of ?SendAuthorizationInfoToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@@Z @ 0x1801E4AAC
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801E50CC (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x1800077F4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTe.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016BC10 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendAuthorizationInfoToAgent(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rax
  bool v9; // cf
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  int v14[4]; // [rsp+40h] [rbp-20h] BYREF
  int v15[2]; // [rsp+50h] [rbp-10h] BYREF
  int *v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::Diagnostics::AgentManager *v18; // [rsp+80h] [rbp+20h] BYREF
  int v19; // [rsp+88h] [rbp+28h] BYREF
  int v20; // [rsp+90h] [rbp+30h] BYREF
  int v21; // [rsp+98h] [rbp+38h] BYREF

  v18 = this;
  v4 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v18, 0);
  if ( *((_BYTE *)a2 + 348) < 9u )
    v4 &= *(_DWORD *)&aOverridelinuxv[-2 * *((unsigned __int8 *)a2 + 348) + 10];
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
  {
    v19 = v4;
    v5 = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v14, 0);
    LOBYTE(v18) = *((_BYTE *)a2 + 348);
    v8 = (_QWORD *)((char *)a2 + 264);
    v9 = *((_QWORD *)a2 + 36) < 8uLL;
    v20 = v5;
    v10 = *((_QWORD *)a2 + 35);
    if ( !v9 )
      v8 = (_QWORD *)*v8;
    *(_QWORD *)v15 = v8;
    LOWORD(v10) = 2 * v10;
    LOWORD(v16) = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_1803A0EE0,
      v6,
      v7,
      (__int64 *)v15,
      (__int64)&v18,
      (__int64)&v20,
      (__int64)&v19);
  }
  v21 = v4;
  v16 = &v21;
  LOBYTE(v3) = 2;
  *(_QWORD *)v15 = 4LL;
  v11 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)a2, v3, v15);
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
