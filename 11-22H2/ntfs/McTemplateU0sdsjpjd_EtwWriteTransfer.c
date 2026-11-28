/*
 * XREFs of McTemplateU0sdsjpjd_EtwWriteTransfer @ 0x1C0068AD8
 * Callers:
 *     TxfKtmNotification @ 0x1C002CEB0 (TxfKtmNotification.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sdsjpjd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9)
{
  const char *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-61h] BYREF
  const char *v15; // [rsp+40h] [rbp-51h]
  int v16; // [rsp+48h] [rbp-49h]
  int v17; // [rsp+4Ch] [rbp-45h]
  int *v18; // [rsp+50h] [rbp-41h]
  __int64 v19; // [rsp+58h] [rbp-39h]
  const char *v20; // [rsp+60h] [rbp-31h]
  int v21; // [rsp+68h] [rbp-29h]
  int v22; // [rsp+6Ch] [rbp-25h]
  __int64 v23; // [rsp+70h] [rbp-21h]
  __int64 v24; // [rsp+78h] [rbp-19h]
  char *v25; // [rsp+80h] [rbp-11h]
  __int64 v26; // [rsp+88h] [rbp-9h]
  __int64 v27; // [rsp+90h] [rbp-1h]
  __int64 v28; // [rsp+98h] [rbp+7h]
  char *v29; // [rsp+A0h] [rbp+Fh]
  __int64 v30; // [rsp+A8h] [rbp+17h]
  int v31; // [rsp+E8h] [rbp+57h] BYREF

  v31 = a4;
  v9 = a5;
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( aTxfktmnotifica_0[v11] );
  v15 = "TxfKtmNotification";
  v16 = v11 + 1;
  v18 = &v31;
  v17 = 0;
  v19 = 4LL;
  if ( a5 )
  {
    do
      ++v10;
    while ( a5[v10] );
    v12 = v10 + 1;
  }
  else
  {
    v12 = 5;
  }
  v21 = v12;
  v23 = a6;
  if ( !a5 )
    v9 = "NULL";
  v22 = 0;
  v20 = v9;
  v25 = &a7;
  v27 = a8;
  v29 = &a9;
  v24 = 16LL;
  v26 = 8LL;
  v28 = 16LL;
  v30 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txftrans_c6592, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}
