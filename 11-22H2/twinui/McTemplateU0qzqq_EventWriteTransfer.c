/*
 * XREFs of McTemplateU0qzqq_EventWriteTransfer @ 0x1801C1D6C
 * Callers:
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator() @ 0x1801B7630 (_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  _BYTE v9[16]; // [rsp+30h] [rbp-19h] BYREF
  int *v10; // [rsp+40h] [rbp-9h]
  __int64 v11; // [rsp+48h] [rbp-1h]
  const wchar_t *v12; // [rsp+50h] [rbp+7h]
  int v13; // [rsp+58h] [rbp+Fh]
  int v14; // [rsp+5Ch] [rbp+13h]
  char *v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+68h] [rbp+1Fh]
  char *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+B0h] [rbp+67h] BYREF

  v19 = a3;
  v11 = 4LL;
  v10 = &v19;
  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v13 = v7;
  v14 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v16 = 4LL;
  v12 = a4;
  v15 = &a5;
  v18 = 4LL;
  v17 = &a6;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogLocalLayoutEventProcessingComplete,
           a3,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
