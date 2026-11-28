/*
 * XREFs of McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x1C0148248
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        const wchar_t *a10,
        char a11)
{
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  _BYTE v16[16]; // [rsp+30h] [rbp-81h] BYREF
  int *v17; // [rsp+40h] [rbp-71h]
  __int64 v18; // [rsp+48h] [rbp-69h]
  __int64 v19; // [rsp+50h] [rbp-61h]
  int v20; // [rsp+58h] [rbp-59h]
  int v21; // [rsp+5Ch] [rbp-55h]
  int *v22; // [rsp+60h] [rbp-51h]
  __int64 v23; // [rsp+68h] [rbp-49h]
  __int64 v24; // [rsp+70h] [rbp-41h]
  int v25; // [rsp+78h] [rbp-39h]
  int v26; // [rsp+7Ch] [rbp-35h]
  char *v27; // [rsp+80h] [rbp-31h]
  __int64 v28; // [rsp+88h] [rbp-29h]
  char *v29; // [rsp+90h] [rbp-21h]
  __int64 v30; // [rsp+98h] [rbp-19h]
  const wchar_t *v31; // [rsp+A0h] [rbp-11h]
  int v32; // [rsp+A8h] [rbp-9h]
  int v33; // [rsp+ACh] [rbp-5h]
  char *v34; // [rsp+B0h] [rbp-1h]
  __int64 v35; // [rsp+B8h] [rbp+7h]
  int v36; // [rsp+F8h] [rbp+47h] BYREF

  v36 = a4;
  v18 = 4LL;
  v20 = a4;
  v17 = &v36;
  v12 = a10;
  v19 = a5;
  v22 = &a6;
  v24 = a7;
  v25 = a6;
  v27 = &a8;
  v29 = &a9;
  v21 = 0;
  v23 = 4LL;
  v26 = 0;
  v28 = 8LL;
  v30 = 8LL;
  if ( a10 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a10[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v32 = v14;
  v33 = 0;
  if ( !a10 )
    v12 = L"NULL";
  v35 = 4LL;
  v31 = v12;
  v34 = &a11;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &TCP_INSPECT_CONNECT_WITH_NAMERES_CONTEXT,
           a3,
           9u,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
