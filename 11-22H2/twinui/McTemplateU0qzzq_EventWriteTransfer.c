/*
 * XREFs of McTemplateU0qzzq_EventWriteTransfer @ 0x1801C24FC
 * Callers:
 *     _lambda_4bcb10ded28efb1406062cf5318a9842_::operator() @ 0x1801B5B08 (_lambda_4bcb10ded28efb1406062cf5318a9842_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v6; // rdx
  __int64 v7; // rax
  int v8; // r10d
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  _BYTE v13[16]; // [rsp+30h] [rbp-19h] BYREF
  int *v14; // [rsp+40h] [rbp-9h]
  __int64 v15; // [rsp+48h] [rbp-1h]
  const wchar_t *v16; // [rsp+50h] [rbp+7h]
  int v17; // [rsp+58h] [rbp+Fh]
  int v18; // [rsp+5Ch] [rbp+13h]
  const wchar_t *v19; // [rsp+60h] [rbp+17h]
  int v20; // [rsp+68h] [rbp+1Fh]
  int v21; // [rsp+6Ch] [rbp+23h]
  char *v22; // [rsp+70h] [rbp+27h]
  __int64 v23; // [rsp+78h] [rbp+2Fh]
  int v24; // [rsp+B0h] [rbp+67h] BYREF

  v24 = a3;
  v6 = a5;
  v14 = &v24;
  v7 = -1LL;
  v15 = 4LL;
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
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v6 = L"NULL";
  v20 = v8;
  v19 = v6;
  v22 = &a6;
  v21 = 0;
  v23 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogDetailArrowClickEventProcessingComplete,
           v10,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
