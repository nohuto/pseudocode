/*
 * XREFs of McTemplateU0spjs_EtwWriteTransfer @ 0x1C006A3C0
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spjs_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const char *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  _BYTE v8[16]; // [rsp+30h] [rbp-19h] BYREF
  const char *v9; // [rsp+40h] [rbp-9h]
  int v10; // [rsp+48h] [rbp-1h]
  int v11; // [rsp+4Ch] [rbp+3h]
  va_list v12; // [rsp+50h] [rbp+7h]
  __int64 v13; // [rsp+58h] [rbp+Fh]
  __int64 v14; // [rsp+60h] [rbp+17h]
  __int64 v15; // [rsp+68h] [rbp+1Fh]
  const char *v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]
  __int64 v19; // [rsp+B8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+6Fh]
  __int64 v21; // [rsp+C0h] [rbp+77h]
  const char *v22; // [rsp+C8h] [rbp+7Fh]
  va_list va1; // [rsp+D0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, const char *);
  v3 = v22;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( aTxfinitializet[v5] );
  v9 = "TxfInitializeTopsStream";
  v10 = v5 + 1;
  va_copy(v12, va);
  v14 = v21;
  v11 = 0;
  v13 = 8LL;
  v15 = 16LL;
  if ( v22 )
  {
    do
      ++v4;
    while ( v22[v4] );
    v6 = v4 + 1;
  }
  else
  {
    v6 = 5;
  }
  v17 = v6;
  v18 = 0;
  if ( !v22 )
    v3 = "NULL";
  v16 = v3;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftxfdir_c1296, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
