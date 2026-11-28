/*
 * XREFs of McTemplateU0qzqz_EventWriteTransfer @ 0x1801C2044
 * Callers:
 *     _lambda_38f607472c04bd923cb6ce614d3e8351_::operator() @ 0x1801B5A20 (_lambda_38f607472c04bd923cb6ce614d3e8351_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run @ 0x1801BF280 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___--Run.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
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
  const wchar_t *v8; // rdx
  int v9; // r10d
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  _BYTE v14[16]; // [rsp+38h] [rbp-19h] BYREF
  int *v15; // [rsp+48h] [rbp-9h]
  __int64 v16; // [rsp+50h] [rbp-1h]
  const wchar_t *v17; // [rsp+58h] [rbp+7h]
  int v18; // [rsp+60h] [rbp+Fh]
  int v19; // [rsp+64h] [rbp+13h]
  char *v20; // [rsp+68h] [rbp+17h]
  __int64 v21; // [rsp+70h] [rbp+1Fh]
  const wchar_t *v22; // [rsp+78h] [rbp+27h]
  int v23; // [rsp+80h] [rbp+2Fh]
  int v24; // [rsp+84h] [rbp+33h]
  int v25; // [rsp+B8h] [rbp+67h] BYREF

  v25 = a3;
  v16 = 4LL;
  v15 = &v25;
  v6 = -1LL;
  v8 = a6;
  v9 = 10;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = (unsigned int)(2 * v10 + 2);
  }
  else
  {
    v11 = 10LL;
  }
  v18 = v11;
  v19 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v21 = 4LL;
  v17 = a4;
  v20 = &a5;
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v9 = 2 * v6 + 2;
    v12 = a6 == 0LL;
  }
  if ( v12 )
    v8 = L"NULL";
  v23 = v9;
  v22 = v8;
  v24 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v11,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
