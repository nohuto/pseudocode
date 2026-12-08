/*
 * XREFs of McTemplateK0pqqz_EtwWriteTransfer
 * Callers:
 *     ?ReportNodeMetadata@DXGADAPTER@@QEBAXXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pqqz_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rax
  int v5; // edx
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-21h] BYREF
  va_list v8; // [rsp+40h] [rbp-11h]
  __int64 v9; // [rsp+48h] [rbp-9h]
  va_list v10; // [rsp+50h] [rbp-1h]
  __int64 v11; // [rsp+58h] [rbp+7h]
  va_list v12; // [rsp+60h] [rbp+Fh]
  __int64 v13; // [rsp+68h] [rbp+17h]
  const wchar_t *v14; // [rsp+70h] [rbp+1Fh]
  int v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+7Ch] [rbp+2Bh]
  __int64 v17; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+C8h] [rbp+77h] BYREF
  const wchar_t *v20; // [rsp+D0h] [rbp+7Fh]
  va_list va3; // [rsp+D8h] [rbp+87h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  va_list va2; // [rsp+C8h] [rbp+77h]

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  v20 = va_arg(va3, const wchar_t *);
  v3 = v20;
  va_copy(v8, va);
  v9 = 8LL;
  va_copy(v10, va1);
  va_copy(v12, va2);
  v11 = 4LL;
  v13 = 4LL;
  if ( v20 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v20[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v15 = v5;
  v16 = 0;
  if ( !v20 )
  {
    v3 = L"NULL";
  }
  v14 = v3;
  return McGenEventWrite_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventNodeMetadata, 0LL, 5u, &v7);
}
