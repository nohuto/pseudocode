/*
 * XREFs of McTemplateU0spdd_EtwWriteTransfer @ 0x1C0061E14
 * Callers:
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0spdd_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v6[16]; // [rsp+40h] [rbp-19h] BYREF
  const char *v7; // [rsp+50h] [rbp-9h]
  int v8; // [rsp+58h] [rbp-1h]
  int v9; // [rsp+5Ch] [rbp+3h]
  va_list v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  int *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  va_list v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 v16; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+6Fh]
  __int64 v18; // [rsp+D0h] [rbp+77h]
  va_list va1; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v3 = -1LL;
  v5 = 3;
  do
    ++v3;
  while ( aTxfinitializev[v3] );
  v7 = "TxfInitializeVolume";
  v8 = v3 + 1;
  v9 = 0;
  va_copy(v10, va);
  v11 = 8LL;
  v12 = &v5;
  v13 = 4LL;
  va_copy(v14, va1);
  v15 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c26002, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v6);
}
