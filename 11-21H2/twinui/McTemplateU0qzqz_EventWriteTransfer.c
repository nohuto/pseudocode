/*
 * XREFs of McTemplateU0qzqz_EventWriteTransfer @ 0x1801A62B0
 * Callers:
 *     _lambda_38f607472c04bd923cb6ce614d3e8351_::operator() @ 0x180199DAC (_lambda_38f607472c04bd923cb6ce614d3e8351_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run @ 0x1801A3530 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        const wchar_t *a6)
{
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // edx
  const wchar_t *v11; // rcx
  bool v12; // zf
  _BYTE v14[16]; // [rsp+30h] [rbp-19h] BYREF
  int *v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+48h] [rbp-1h]
  const wchar_t *v17; // [rsp+50h] [rbp+7h]
  int v18; // [rsp+58h] [rbp+Fh]
  int v19; // [rsp+5Ch] [rbp+13h]
  char *v20; // [rsp+60h] [rbp+17h]
  __int64 v21; // [rsp+68h] [rbp+1Fh]
  const wchar_t *v22; // [rsp+70h] [rbp+27h]
  int v23; // [rsp+78h] [rbp+2Fh]
  int v24; // [rsp+7Ch] [rbp+33h]
  int v25; // [rsp+B0h] [rbp+67h] BYREF

  v25 = a3;
  v16 = 4LL;
  v15 = &v25;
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
  v18 = v10;
  v20 = &a5;
  v11 = a6;
  if ( !a4 )
    a4 = L"NULL";
  v19 = 0;
  v17 = a4;
  v21 = 4LL;
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v8 = (unsigned int)(2 * v6 + 2);
    v12 = a6 == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  v23 = v8;
  v22 = v11;
  v24 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v8,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
