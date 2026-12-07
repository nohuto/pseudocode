/*
 * XREFs of ImpRpcDisconnect
 * Callers:
 *     ImSessionStop
 * Callees:
 *     Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage
 *     ImpCompleteRpc
 *     ImpRpcAsyncUnInit
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcDisconnect()
{
  RPC_STATUS v0; // eax
  bool v1; // zf
  int v2; // eax
  __int64 result; // rax

  if ( !ImpRpcContext )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( !ImpRpcBinding )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( !(unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
  {
    goto LABEL_20;
  }
  if ( ImpIsWorkerThreadEnabled )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( !ImpRpcAsync )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( !ImpIsAsyncRpcReqPending )
  {
    goto LABEL_19;
  }
  v0 = RpcAsyncGetCallStatus(ImpRpcAsync);
  if ( v0 == 259 || (v1 = v0 == 0, v2 = 1, v1) )
  {
    v2 = 0;
  }
  if ( v2 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  RpcAsyncCancelCall(ImpRpcAsync, 1);
  result = ImpCompleteRpc();
  if ( (_DWORD)result == -1073610672 )
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
LABEL_19:
    ImpRpcAsyncUnInit();
LABEL_20:
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, &ImpRpcContext);
    RpcBindingUnbind(ImpRpcBinding);
    RpcBindingFree(&ImpRpcBinding);
    ImpRpcContext = 0LL;
    ImpRpcBinding = 0LL;
    return 0LL;
  }
  return result;
}
