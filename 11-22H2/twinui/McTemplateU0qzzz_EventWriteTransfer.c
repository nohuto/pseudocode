/*
 * XREFs of McTemplateU0qzzz_EventWriteTransfer @ 0x1801C2844
 * Callers:
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x1801B58C4 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--operator().c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801CED04 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // r11
  __int64 v7; // rax
  const wchar_t *v9; // rdx
  int v10; // r10d
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  _BYTE v17[16]; // [rsp+30h] [rbp-29h] BYREF
  int *v18; // [rsp+40h] [rbp-19h]
  __int64 v19; // [rsp+48h] [rbp-11h]
  const wchar_t *v20; // [rsp+50h] [rbp-9h]
  int v21; // [rsp+58h] [rbp-1h]
  int v22; // [rsp+5Ch] [rbp+3h]
  const wchar_t *v23; // [rsp+60h] [rbp+7h]
  int v24; // [rsp+68h] [rbp+Fh]
  int v25; // [rsp+6Ch] [rbp+13h]
  const wchar_t *v26; // [rsp+70h] [rbp+17h]
  int v27; // [rsp+78h] [rbp+1Fh]
  int v28; // [rsp+7Ch] [rbp+23h]
  int v29; // [rsp+C0h] [rbp+67h] BYREF

  v29 = a3;
  v6 = a6;
  v18 = &v29;
  v7 = -1LL;
  v19 = 4LL;
  v9 = a5;
  v10 = 10;
  if ( a4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v21 = v12;
  v22 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v20 = a4;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = (unsigned int)(2 * v13 + 2);
  }
  else
  {
    v14 = 10LL;
  }
  v24 = v14;
  v25 = 0;
  if ( !a5 )
    v9 = L"NULL";
  v23 = v9;
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v10 = 2 * v7 + 2;
    v15 = a6 == 0LL;
  }
  if ( v15 )
    v6 = L"NULL";
  v27 = v10;
  v26 = v6;
  v28 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v14,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
