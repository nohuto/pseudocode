/*
 * XREFs of CempRpcQueryClientInformation
 * Callers:
 *     CrmRpcSrvRegister
 *     HamRpcSrvConnect
 *     HamRpcSrvConnectDebugging
 *     HamRpcSrvConnectExtendedExecution
 *     HamRpcSrvConnectFullTrust
 *     HamRpcSrvConnectServicing
 *     HamRpcSrvConnectSessionState
 *     HamRpcSrvConnectStateChangeNotifications
 *     HamRpcSrvPlmNotifyNewSession
 *     RmgrSrv_RegisterWithServer
 *     RmgrSrv_RmSetMemoryUsageLimit
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CempRpcQueryClientInformation(
        RPC_BINDING_HANDLE ClientBinding,
        PSID DestinationSid,
        PVOID TokenInformation,
        _DWORD *a4,
        PULONG64 HostId,
        _QWORD *a6)
{
  HANDLE CurrentThread; // rax
  NTSTATUS TokenHostIdAsUlong64; // ebx
  HANDLE v13; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v16; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[56]; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+80h] [rbp-80h]
  PSID TokenInformationa[12]; // [rsp+B0h] [rbp-50h] BYREF

  TokenHandle = 0LL;
  if ( RpcImpersonateClient(ClientBinding) )
  {
    goto LABEL_21;
  }
  CurrentThread = GetCurrentThread();
  TokenHostIdAsUlong64 = NtOpenThreadToken(CurrentThread, 8u, 1u, &TokenHandle);
  if ( TokenHostIdAsUlong64 < 0 )
  {
    goto LABEL_23;
  }
  if ( DestinationSid )
  {
    TokenHostIdAsUlong64 = NtQueryInformationToken(TokenHandle, TokenUser, TokenInformationa, 0x58u, &ReturnLength);
    if ( TokenHostIdAsUlong64 >= 0 )
    {
      TokenHostIdAsUlong64 = RtlCopySid(0x44u, DestinationSid, TokenInformationa[0]);
    }
    if ( TokenHostIdAsUlong64 < 0 )
    {
      goto LABEL_23;
    }
  }
  if ( TokenInformation
    && (TokenHostIdAsUlong64 = NtQueryInformationToken(TokenHandle, TokenSessionId, TokenInformation, 4u, &v16),
        TokenHostIdAsUlong64 < 0)
    || HostId && (TokenHostIdAsUlong64 = RtlQueryTokenHostIdAsUlong64(TokenHandle, HostId), TokenHostIdAsUlong64 < 0) )
  {
LABEL_23:
    RpcRevertToSelf();
    goto LABEL_16;
  }
  if ( RpcRevertToSelf() )
  {
    goto LABEL_21;
  }
  if ( a4 )
  {
    memset_0(v18, 0, 0x68uLL);
    RpcCallAttributes[0] = 2;
    RpcCallAttributes[1] = 16;
    if ( !RpcServerInqCallAttributesW(ClientBinding, RpcCallAttributes) )
    {
      *a4 = v19;
      goto LABEL_13;
    }
LABEL_21:
    TokenHostIdAsUlong64 = STATUS_UNSUCCESSFUL;
    goto LABEL_16;
  }
LABEL_13:
  if ( a6 )
  {
    v13 = TokenHandle;
    TokenHandle = 0LL;
    *a6 = v13;
  }
  TokenHostIdAsUlong64 = 0;
LABEL_16:
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
  }
  return (unsigned int)TokenHostIdAsUlong64;
}
