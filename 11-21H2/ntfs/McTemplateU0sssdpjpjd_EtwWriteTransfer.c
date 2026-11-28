/*
 * XREFs of McTemplateU0sssdpjpjd_EtwWriteTransfer @ 0x1C005F138
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C006037C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C026F168 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sssdpjpjd_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const char *a3,
        const char *a4,
        const char *a5,
        char a6,
        char a7,
        __int64 a8,
        char a9,
        __int64 a10,
        char a11)
{
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // ecx
  const char *v16; // rcx
  int v17; // eax
  _BYTE v19[16]; // [rsp+30h] [rbp-91h] BYREF
  const char *v20; // [rsp+40h] [rbp-81h]
  int v21; // [rsp+48h] [rbp-79h]
  int v22; // [rsp+4Ch] [rbp-75h]
  const char *v23; // [rsp+50h] [rbp-71h]
  int v24; // [rsp+58h] [rbp-69h]
  int v25; // [rsp+5Ch] [rbp-65h]
  const char *v26; // [rsp+60h] [rbp-61h]
  int v27; // [rsp+68h] [rbp-59h]
  int v28; // [rsp+6Ch] [rbp-55h]
  char *v29; // [rsp+70h] [rbp-51h]
  __int64 v30; // [rsp+78h] [rbp-49h]
  char *v31; // [rsp+80h] [rbp-41h]
  __int64 v32; // [rsp+88h] [rbp-39h]
  __int64 v33; // [rsp+90h] [rbp-31h]
  __int64 v34; // [rsp+98h] [rbp-29h]
  char *v35; // [rsp+A0h] [rbp-21h]
  __int64 v36; // [rsp+A8h] [rbp-19h]
  __int64 v37; // [rsp+B0h] [rbp-11h]
  __int64 v38; // [rsp+B8h] [rbp-9h]
  char *v39; // [rsp+C0h] [rbp-1h]
  __int64 v40; // [rsp+C8h] [rbp+7h]

  v11 = -1LL;
  if ( a3 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a3[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5;
  }
  v21 = v13;
  v22 = 0;
  if ( !a3 )
    a3 = "NULL";
  v20 = a3;
  if ( a4 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v24 = v15;
  v16 = a5;
  if ( !a4 )
    a4 = "NULL";
  v25 = 0;
  v23 = a4;
  if ( a5 )
  {
    do
      ++v11;
    while ( a5[v11] );
    v17 = v11 + 1;
  }
  else
  {
    v17 = 5;
  }
  v27 = v17;
  v28 = 0;
  v29 = &a6;
  if ( !a5 )
    v16 = "NULL";
  v26 = v16;
  v31 = &a7;
  v33 = a8;
  v30 = 4LL;
  v35 = &a9;
  v37 = a10;
  v39 = &a11;
  v32 = 8LL;
  v34 = 16LL;
  v36 = 8LL;
  v38 = 16LL;
  v40 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v19);
}
