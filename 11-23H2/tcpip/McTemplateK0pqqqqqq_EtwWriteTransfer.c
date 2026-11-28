/*
 * XREFs of McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C0145CC8
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpSendTrackerAck @ 0x1C000E820 (TcpSendTrackerAck.c)
 *     RackUpdate @ 0x1C0029A98 (RackUpdate.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002AA24 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002AC1C (TcpSendTrackerMarkTransmits.c)
 *     TcpReceiveSack @ 0x1C002BF68 (TcpReceiveSack.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     TcpRepartitionState @ 0x1C00C8E78 (TcpRepartitionState.c)
 *     FallbackLoad @ 0x1C00CEB08 (FallbackLoad.c)
 *     FallbackCheck @ 0x1C019F9DC (FallbackCheck.c)
 *     FallbackUpdate @ 0x1C019FAC0 (FallbackUpdate.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        ...)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-59h]
  __int64 v11; // [rsp+48h] [rbp-51h]
  char *v12; // [rsp+50h] [rbp-49h]
  __int64 v13; // [rsp+58h] [rbp-41h]
  char *v14; // [rsp+60h] [rbp-39h]
  __int64 v15; // [rsp+68h] [rbp-31h]
  char *v16; // [rsp+70h] [rbp-29h]
  __int64 v17; // [rsp+78h] [rbp-21h]
  char *v18; // [rsp+80h] [rbp-19h]
  __int64 v19; // [rsp+88h] [rbp-11h]
  va_list v20; // [rsp+90h] [rbp-9h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  va_list v22; // [rsp+A0h] [rbp+7h]
  __int64 v23; // [rsp+A8h] [rbp+Fh]
  __int64 v24; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v25; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  va_list va1; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v25 = va_arg(va1, _QWORD);
  v24 = a4;
  v13 = 4LL;
  v10 = &v24;
  v11 = 8LL;
  v12 = &a5;
  v14 = &a6;
  v16 = &a7;
  v18 = &a8;
  va_copy(v20, va);
  va_copy(v22, va1);
  v15 = 4LL;
  v17 = 4LL;
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)v9);
}
