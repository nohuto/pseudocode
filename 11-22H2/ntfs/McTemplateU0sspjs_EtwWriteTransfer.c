/*
 * XREFs of McTemplateU0sspjs_EtwWriteTransfer @ 0x1C0062380
 * Callers:
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sspjs_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const char *a3,
        const char *a4,
        char a5,
        __int64 a6,
        const char *a7)
{
  const char *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  int v13; // ecx
  _BYTE v15[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v16; // [rsp+40h] [rbp-21h]
  int v17; // [rsp+48h] [rbp-19h]
  int v18; // [rsp+4Ch] [rbp-15h]
  const char *v19; // [rsp+50h] [rbp-11h]
  int v20; // [rsp+58h] [rbp-9h]
  int v21; // [rsp+5Ch] [rbp-5h]
  char *v22; // [rsp+60h] [rbp-1h]
  __int64 v23; // [rsp+68h] [rbp+7h]
  __int64 v24; // [rsp+70h] [rbp+Fh]
  __int64 v25; // [rsp+78h] [rbp+17h]
  const char *v26; // [rsp+80h] [rbp+1Fh]
  int v27; // [rsp+88h] [rbp+27h]
  int v28; // [rsp+8Ch] [rbp+2Bh]

  v7 = a7;
  v8 = -1LL;
  if ( a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v17 = v10;
  v18 = 0;
  if ( !a3 )
    a3 = "NULL";
  v16 = a3;
  if ( a4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5;
  }
  v20 = v12;
  v21 = 0;
  if ( !a4 )
    a4 = "NULL";
  v22 = &a5;
  v24 = a6;
  v19 = a4;
  v23 = 8LL;
  v25 = 16LL;
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5;
  }
  v27 = v13;
  v28 = 0;
  if ( !a7 )
    v7 = "NULL";
  v26 = v7;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c30036, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v15);
}
