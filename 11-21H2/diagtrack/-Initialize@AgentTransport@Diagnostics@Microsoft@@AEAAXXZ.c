/*
 * XREFs of ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802075BC
 * Callers:
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18020696C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x180206A60 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$invoke@P6AXPEAU_TP_IO@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_IO@@@ZAEAPEAU1@@Z @ 0x18020694C (--$invoke@P6AXPEAU_TP_IO@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_IO@@@ZAEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentTransport::Initialize(SOCKET *pv, __int64 a2, __int64 a3, const char *a4)
{
  const char *v5; // r9
  const char *v6; // r9
  const char *v7; // r9
  PTP_IO ThreadpoolIo; // rdi
  const char *v9; // r9
  DWORD cbBytesReturned; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v11[4]; // [rsp+58h] [rbp-11h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp-Dh]
  SOCKET v13; // [rsp+60h] [rbp-9h] BYREF
  void (__fastcall *v14)(_TP_IO *); // [rsp+68h] [rbp-1h] BYREF
  _DWORD vInBuffer[4]; // [rsp+70h] [rbp+7h] BYREF
  _DWORD v16[4]; // [rsp+80h] [rbp+17h] BYREF
  _DWORD v17[4]; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( *pv == -1LL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      a4);
  vInBuffer[0] = -1254720015;
  vInBuffer[1] = 298830764;
  vInBuffer[2] = -2147431787;
  vInBuffer[3] = -1834923937;
  cbBytesReturned = 0;
  if ( WSAIoctl(*pv, 0xC8000006, vInBuffer, 0x10u, pv + 29, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v5);
  v16[0] = -1254720014;
  v16[1] = 298830764;
  v16[2] = -2147431787;
  v16[3] = -1834923937;
  if ( WSAIoctl(*pv, 0xC8000006, v16, 0x10u, pv + 30, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v6);
  v17[0] = 631375801;
  v17[1] = 1180753395;
  v17[2] = -445191794;
  v17[3] = 1040610444;
  if ( WSAIoctl(*pv, 0xC8000006, v17, 0x10u, pv + 28, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v7);
  ThreadpoolIo = CreateThreadpoolIo(
                   (HANDLE)*pv,
                   Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback,
                   pv,
                   0LL);
  if ( pv[32] )
  {
    v13 = pv[32];
    v11[0] = 0;
    LastError = GetLastError();
    v14 = wil::details::DestroyThreadPoolIo<0>::Destroy;
    wistd::invoke<void (*)(_TP_IO *),_TP_IO * &>((__int64 (__fastcall **)(_QWORD))&v14, &v13);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v11);
  }
  pv[32] = (SOCKET)ThreadpoolIo;
  if ( !ThreadpoolIo )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v9);
}
