/*
 * XREFs of McTemplateK0qzz_EtwWriteTransfer @ 0x1C017C288
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C0250640 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qzz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // rcx
  const wchar_t *v7; // r8
  __int64 v8; // rax
  int v9; // r10d
  __int64 v10; // rdx
  int v11; // r9d
  bool v12; // zf
  _BYTE v14[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h]
  const wchar_t *v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+6Ch] [rbp-14h]
  int v23; // [rsp+A8h] [rbp+28h] BYREF

  v23 = a4;
  v6 = a5;
  v7 = a6;
  v15 = &v23;
  v8 = -1LL;
  v16 = 4LL;
  v9 = 10;
  if ( a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a5[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v18 = v11;
  v19 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v17 = v6;
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v9 = 2 * v8 + 2;
    v12 = a6 == 0LL;
  }
  if ( v12 )
    v7 = L"NULL";
  v21 = v9;
  v20 = v7;
  v22 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           EQOS_EVENT_PROVIDER_Context,
           &ProcessingPolicyFieldError,
           0LL,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
