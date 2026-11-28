/*
 * XREFs of McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer @ 0x1C01795DC
 * Callers:
 *     IppLogRouteLookupEvent @ 0x1C0176E44 (IppLogRouteLookupEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0sqbr1br1qqqqbr1q_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        __int64 a12,
        char a13)
{
  __int64 v13; // rax
  int v14; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-B1h] BYREF
  const char *v17; // [rsp+40h] [rbp-A1h]
  int v18; // [rsp+48h] [rbp-99h]
  int v19; // [rsp+4Ch] [rbp-95h]
  int *v20; // [rsp+50h] [rbp-91h]
  __int64 v21; // [rsp+58h] [rbp-89h]
  __int64 v22; // [rsp+60h] [rbp-81h]
  int v23; // [rsp+68h] [rbp-79h]
  int v24; // [rsp+6Ch] [rbp-75h]
  __int64 v25; // [rsp+70h] [rbp-71h]
  int v26; // [rsp+78h] [rbp-69h]
  int v27; // [rsp+7Ch] [rbp-65h]
  char *v28; // [rsp+80h] [rbp-61h]
  __int64 v29; // [rsp+88h] [rbp-59h]
  char *v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+98h] [rbp-49h]
  char *v32; // [rsp+A0h] [rbp-41h]
  __int64 v33; // [rsp+A8h] [rbp-39h]
  char *v34; // [rsp+B0h] [rbp-31h]
  __int64 v35; // [rsp+B8h] [rbp-29h]
  __int64 v36; // [rsp+C0h] [rbp-21h]
  int v37; // [rsp+C8h] [rbp-19h]
  int v38; // [rsp+CCh] [rbp-15h]
  char *v39; // [rsp+D0h] [rbp-11h]
  __int64 v40; // [rsp+D8h] [rbp-9h]

  if ( a4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v18 = v14;
  v19 = 0;
  v24 = 0;
  v20 = &a5;
  if ( !a4 )
    a4 = "NULL";
  v22 = a6;
  v25 = a7;
  v28 = &a8;
  v30 = &a9;
  v32 = &a10;
  v34 = &a11;
  v36 = a12;
  v39 = &a13;
  v17 = a4;
  v23 = a5;
  v26 = a5;
  v27 = 0;
  v37 = a5;
  v38 = 0;
  v21 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v40 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_ROUTE_LOOKUP,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
