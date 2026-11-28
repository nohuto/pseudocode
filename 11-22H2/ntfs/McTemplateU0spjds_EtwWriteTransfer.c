/*
 * XREFs of McTemplateU0spjds_EtwWriteTransfer @ 0x1C0062018
 * Callers:
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjds_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const char *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  _BYTE v8[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v9; // [rsp+40h] [rbp-21h]
  int v10; // [rsp+48h] [rbp-19h]
  int v11; // [rsp+4Ch] [rbp-15h]
  va_list v12; // [rsp+50h] [rbp-11h]
  __int64 v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp-1h]
  __int64 v15; // [rsp+68h] [rbp+7h]
  va_list v16; // [rsp+70h] [rbp+Fh]
  __int64 v17; // [rsp+78h] [rbp+17h]
  const char *v18; // [rsp+80h] [rbp+1Fh]
  int v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+8Ch] [rbp+2Bh]
  __int64 v21; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v23; // [rsp+D0h] [rbp+6Fh]
  __int64 v24; // [rsp+D8h] [rbp+77h] BYREF
  va_list va1; // [rsp+D8h] [rbp+77h]
  const char *v26; // [rsp+E0h] [rbp+7Fh]
  va_list va2; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, const char *);
  v3 = v26;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( aTxfstartrm[v5] );
  v9 = "TxfStartRm";
  v10 = v5 + 1;
  va_copy(v12, va);
  v14 = v23;
  va_copy(v16, va1);
  v11 = 0;
  v13 = 8LL;
  v15 = 16LL;
  v17 = 4LL;
  if ( v26 )
  {
    do
      ++v4;
    while ( v26[v4] );
    v6 = v4 + 1;
  }
  else
  {
    v6 = 5;
  }
  v19 = v6;
  v20 = 0;
  if ( !v26 )
    v3 = "NULL";
  v18 = v3;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c28958, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v8);
}
