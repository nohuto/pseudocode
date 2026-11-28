/*
 * XREFs of McTemplateU0sspjs_EtwWriteTransfer @ 0x1C005F02C
 * Callers:
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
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
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  const char *v12; // rax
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

  v7 = -1LL;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5;
  }
  v17 = v9;
  v18 = 0;
  if ( !a3 )
    a3 = "NULL";
  v16 = a3;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v20 = v11;
  v21 = 0;
  v22 = &a5;
  if ( !a4 )
    a4 = "NULL";
  v24 = a6;
  v12 = a7;
  v19 = a4;
  v23 = 8LL;
  v25 = 16LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5;
  }
  v27 = v13;
  v28 = 0;
  if ( !a7 )
    v12 = "NULL";
  v26 = v12;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c30035, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v15);
}
