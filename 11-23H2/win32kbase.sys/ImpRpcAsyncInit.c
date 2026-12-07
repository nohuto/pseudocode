/*
 * XREFs of ImpRpcAsyncInit
 * Callers:
 *     ImpInitializeWork
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_ImpRpcAsyncInit__private_IsEnabledDeviceUsage
 *     ImpAllocate
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcAsyncInit()
{
  _RPC_ASYNC_STATE *v0; // rax
  _RPC_ASYNC_STATE *v1; // rdi
  RPC_STATUS v2; // ebx
  _KEVENT *v4; // rax
  _KEVENT *v5; // rsi
  RPC_STATUS v6; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-38h] BYREF
  RPC_STATUS *v8; // [rsp+58h] [rbp-18h]
  int v9; // [rsp+60h] [rbp-10h]
  int v10; // [rsp+64h] [rbp-Ch]

  if ( (unsigned int)Feature_Servicing_ImpRpcAsyncInit__private_IsEnabledDeviceUsage() )
  {
    if ( ImpRpcAsync )
    {
      goto LABEL_5;
    }
  }
  else if ( !ImpRpcAsync )
  {
LABEL_5:
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v0 = (_RPC_ASYNC_STATE *)ImpAllocate(0x58uLL, 0, 0);
  v1 = v0;
  if ( !v0 )
  {
    goto LABEL_7;
  }
  v2 = RpcAsyncInitializeHandle(v0, 0x58u);
  if ( v2 < 0 )
  {
    goto LABEL_8;
  }
  v4 = (_KEVENT *)ImpAllocate(0x18uLL, 0, 0);
  v5 = v4;
  if ( !v4 )
  {
LABEL_7:
    v2 = -1073741670;
LABEL_8:
    if ( (unsigned int)dword_1C027E780 > 2 )
    {
      v10 = 0;
      v8 = &v6;
      v6 = v2;
      v9 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E780,
        (unsigned __int8 *)dword_1C0258C21,
        0LL,
        0LL,
        3u,
        &v7);
    }
    if ( v1 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    return (unsigned int)v2;
  }
  KeInitializeEvent(v4, SynchronizationEvent, 0);
  v1->UserInfo = 0LL;
  v1->NotificationType = RpcNotificationTypeEvent;
  v1->u.Event = v5;
  ImpRpcAsync = v1;
  if ( (unsigned int)dword_1C027E780 > 5 )
  {
    v10 = 0;
    v8 = &v6;
    v6 = v2;
    v9 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E780, (unsigned __int8 *)dword_1C0258D13, 0LL, 0LL, 3u, &v7);
  }
  return (unsigned int)v2;
}
