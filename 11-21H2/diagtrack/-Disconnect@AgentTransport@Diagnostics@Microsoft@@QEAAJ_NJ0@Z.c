/*
 * XREFs of ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ0@Z @ 0x180207424
 * Callers:
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D44C0 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D54E4 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E6110 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016BC10 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Disconnect(
        Microsoft::Diagnostics::AgentTransport *this,
        __int64 a2,
        int a3,
        char a4)
{
  char v6; // di
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  const char *v11; // r9
  int v13[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
  {
    *(_QWORD *)v13 = *(_QWORD *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1803FB270,
      byte_1803A2C17,
      v8,
      v9,
      (__int64)v13);
  }
  if ( v6 )
  {
    v16 = a3;
    v14[1] = &v16;
    LOBYTE(a2) = 5;
    v14[0] = 4LL;
    v10 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)this, a2, v14);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B1,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v10);
  }
  *((_BYTE *)this + 248) = 1;
  if ( a4 && shutdown(*(_QWORD *)this, 1) == -1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2BA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v11);
  else
    return 0LL;
}
