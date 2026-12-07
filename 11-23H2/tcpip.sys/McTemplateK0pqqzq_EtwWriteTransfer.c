/*
 * XREFs of McTemplateK0pqqzq_EtwWriteTransfer
 * Callers:
 *     TcpDequeueTcbSend
 *     TcpInjectFin
 *     TcpReceiveSack
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRateTimeout
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pqqzq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v6; // rax
  int v7; // edx
  int v9; // [rsp+30h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-39h] BYREF
  va_list v11; // [rsp+50h] [rbp-29h]
  __int64 v12; // [rsp+58h] [rbp-21h]
  va_list v13; // [rsp+60h] [rbp-19h]
  __int64 v14; // [rsp+68h] [rbp-11h]
  int *v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  const wchar_t *v17; // [rsp+80h] [rbp+7h]
  int v18; // [rsp+88h] [rbp+Fh]
  int v19; // [rsp+8Ch] [rbp+13h]
  va_list v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  __int64 v22; // [rsp+D8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+5Fh]
  __int64 v24; // [rsp+E0h] [rbp+67h] BYREF
  va_list va1; // [rsp+E0h] [rbp+67h]
  __int64 v26; // [rsp+E8h] [rbp+6Fh]
  const wchar_t *v27; // [rsp+F0h] [rbp+77h]
  va_list va2; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, _QWORD);
  v27 = va_arg(va2, const wchar_t *);
  v12 = 8LL;
  va_copy(v11, va);
  v9 = 0;
  va_copy(v13, va1);
  v4 = v27;
  v15 = &v9;
  v14 = 4LL;
  v16 = 4LL;
  if ( v27 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v27[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v18 = v7;
  v19 = 0;
  if ( !v27 )
  {
    v4 = L"NULL";
  }
  v21 = 4LL;
  v17 = v4;
  va_copy(v20, va2);
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, &v10);
}
