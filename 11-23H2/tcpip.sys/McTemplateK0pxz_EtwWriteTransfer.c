/*
 * XREFs of McTemplateK0pxz_EtwWriteTransfer
 * Callers:
 *     TcpDisconnectTcb
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pxz_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  const wchar_t *v4; // rcx
  __int64 v5; // rax
  int v6; // edx
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-9h] BYREF
  va_list v10; // [rsp+50h] [rbp+7h]
  __int64 v11; // [rsp+58h] [rbp+Fh]
  __int64 *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  const wchar_t *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  __int64 v17; // [rsp+B8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+6Fh]
  __int64 v19; // [rsp+C0h] [rbp+77h]
  const wchar_t *v20; // [rsp+C8h] [rbp+7Fh]
  va_list va1; // [rsp+D0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, const wchar_t *);
  v11 = 8LL;
  va_copy(v10, va);
  v8 = 0LL;
  v4 = v20;
  v12 = &v8;
  v13 = 8LL;
  if ( v20 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v20[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v15 = v6;
  v16 = 0;
  if ( !v20 )
  {
    v4 = L"NULL";
  }
  v14 = v4;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_DISCONNECT_TCB_REQUEST, a3, 4u, &v9);
}
