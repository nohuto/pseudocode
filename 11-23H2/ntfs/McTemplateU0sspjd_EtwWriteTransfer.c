/*
 * XREFs of McTemplateU0sspjd_EtwWriteTransfer @ 0x1C00622DC
 * Callers:
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sspjd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-31h] BYREF
  const char *v12; // [rsp+40h] [rbp-21h]
  int v13; // [rsp+48h] [rbp-19h]
  int v14; // [rsp+4Ch] [rbp-15h]
  const char *v15; // [rsp+50h] [rbp-11h]
  int v16; // [rsp+58h] [rbp-9h]
  int v17; // [rsp+5Ch] [rbp-5h]
  char *v18; // [rsp+60h] [rbp-1h]
  __int64 v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+Fh]
  __int64 v21; // [rsp+78h] [rbp+17h]
  char *v22; // [rsp+80h] [rbp+1Fh]
  __int64 v23; // [rsp+88h] [rbp+27h]

  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( aTxfinitializev[v8] );
  v12 = "TxfInitializeVolume";
  v13 = v8 + 1;
  v14 = 0;
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v9 = v7 + 1;
  }
  else
  {
    v9 = 5;
  }
  v16 = v9;
  v17 = 0;
  v19 = 8LL;
  if ( !a4 )
    a4 = "NULL";
  v18 = &a5;
  v20 = a6;
  v15 = a4;
  v22 = &a7;
  v21 = 16LL;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c26050, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
}
