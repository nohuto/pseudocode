/*
 * XREFs of McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0146654
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpReceiveSack @ 0x1C002BF68 (TcpReceiveSack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C7D0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpInjectFin @ 0x1C014BE80 (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01534A0 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqzq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  const wchar_t *v5; // rcx
  __int64 v7; // rax
  int v8; // edx
  int v10; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v12; // [rsp+50h] [rbp-29h]
  __int64 v13; // [rsp+58h] [rbp-21h]
  va_list v14; // [rsp+60h] [rbp-19h]
  __int64 v15; // [rsp+68h] [rbp-11h]
  int *v16; // [rsp+70h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp-1h]
  const wchar_t *v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  va_list v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  __int64 v23; // [rsp+D8h] [rbp+5Fh] BYREF
  __int64 v24; // [rsp+E0h] [rbp+67h] BYREF
  va_list va; // [rsp+E0h] [rbp+67h]
  __int64 v26; // [rsp+E8h] [rbp+6Fh]
  const wchar_t *v27; // [rsp+F0h] [rbp+77h]
  va_list va1; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD);
  v27 = va_arg(va1, const wchar_t *);
  v23 = a4;
  v13 = 8LL;
  v12 = &v23;
  v10 = 0;
  va_copy(v14, va);
  v5 = v27;
  v16 = &v10;
  v15 = 4LL;
  v17 = 4LL;
  if ( v27 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v27[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v19 = v8;
  v20 = 0;
  if ( !v27 )
    v5 = L"NULL";
  v22 = 4LL;
  v18 = v5;
  va_copy(v21, va1);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
}
