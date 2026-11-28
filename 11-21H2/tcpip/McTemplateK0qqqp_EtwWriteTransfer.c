/*
 * XREFs of McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqp_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v14 = 4LL;
  v13 = &a6;
  v15 = &a7;
  v16 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_TCB_STATE_CHANGE, a3, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
