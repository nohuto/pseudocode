/*
 * XREFs of McTemplateU0qzzz_EventWriteTransfer @ 0x1801A6A98
 * Callers:
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x180199C50 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--operator().c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801B2E78 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // edx
  const wchar_t *v11; // rcx
  __int64 v12; // rdx
  int v13; // r9d
  const wchar_t *v14; // rcx
  bool v15; // zf
  _BYTE v17[16]; // [rsp+30h] [rbp-19h] BYREF
  int *v18; // [rsp+40h] [rbp-9h]
  __int64 v19; // [rsp+48h] [rbp-1h]
  const wchar_t *v20; // [rsp+50h] [rbp+7h]
  int v21; // [rsp+58h] [rbp+Fh]
  int v22; // [rsp+5Ch] [rbp+13h]
  const wchar_t *v23; // [rsp+60h] [rbp+17h]
  int v24; // [rsp+68h] [rbp+1Fh]
  int v25; // [rsp+6Ch] [rbp+23h]
  const wchar_t *v26; // [rsp+70h] [rbp+27h]
  int v27; // [rsp+78h] [rbp+2Fh]
  int v28; // [rsp+7Ch] [rbp+33h]
  int v29; // [rsp+B0h] [rbp+67h] BYREF

  v29 = a3;
  v19 = 4LL;
  v18 = &v29;
  v6 = -1LL;
  v8 = 10LL;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v11 = a5;
  v21 = v10;
  v22 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v20 = a4;
  if ( a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a5[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v24 = v13;
  v25 = 0;
  if ( !a5 )
    v11 = L"NULL";
  v23 = v11;
  v14 = a6;
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v8 = (unsigned int)(2 * v6 + 2);
    v15 = a6 == 0LL;
  }
  if ( v15 )
    v14 = L"NULL";
  v27 = v8;
  v26 = v14;
  v28 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v8,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
