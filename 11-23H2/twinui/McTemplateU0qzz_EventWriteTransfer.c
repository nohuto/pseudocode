/*
 * XREFs of McTemplateU0qzz_EventWriteTransfer @ 0x1801C1EA4
 * Callers:
 *     _lambda_6488f53b978baa2638293158811027ee_::operator() @ 0x1801B5B4C (_lambda_6488f53b978baa2638293158811027ee_--operator().c)
 *     _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator() @ 0x1801B61EC (_lambda_987352001cf07d1dc9566ad6f3b2d2eb_--operator().c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x1801B71AC (_lambda_deeaa8ff0e3dab22cb197727c862402d_--operator().c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF074 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  __int64 v5; // rax
  const wchar_t *v7; // rdx
  int v8; // r10d
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  _BYTE v13[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  const wchar_t *v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]
  int v22; // [rsp+A0h] [rbp+20h] BYREF

  v22 = a3;
  v15 = 4LL;
  v14 = &v22;
  v5 = -1LL;
  v7 = a5;
  v8 = 10;
  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = (unsigned int)(2 * v9 + 2);
  }
  else
  {
    v10 = 10LL;
  }
  v17 = v10;
  v18 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v16 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v8 = 2 * v5 + 2;
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v7 = L"NULL";
  v20 = v8;
  v19 = v7;
  v21 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v10,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
