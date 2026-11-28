/*
 * XREFs of McTemplateU0qzzzz_EventWriteTransfer @ 0x1801A42B8
 * Callers:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801A2C3C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rbx
  const wchar_t *v8; // r8
  const wchar_t *v10; // rdx
  __int64 v11; // rax
  int v12; // r10d
  __int64 v13; // rcx
  int v14; // r11d
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rcx
  int v18; // edx
  bool v19; // zf
  _BYTE v21[16]; // [rsp+38h] [rbp-41h] BYREF
  int *v22; // [rsp+48h] [rbp-31h]
  __int64 v23; // [rsp+50h] [rbp-29h]
  const wchar_t *v24; // [rsp+58h] [rbp-21h]
  int v25; // [rsp+60h] [rbp-19h]
  int v26; // [rsp+64h] [rbp-15h]
  const wchar_t *v27; // [rsp+68h] [rbp-11h]
  int v28; // [rsp+70h] [rbp-9h]
  int v29; // [rsp+74h] [rbp-5h]
  const wchar_t *v30; // [rsp+78h] [rbp-1h]
  int v31; // [rsp+80h] [rbp+7h]
  int v32; // [rsp+84h] [rbp+Bh]
  const wchar_t *v33; // [rsp+88h] [rbp+Fh]
  int v34; // [rsp+90h] [rbp+17h]
  int v35; // [rsp+94h] [rbp+1Bh]
  int v36; // [rsp+D8h] [rbp+5Fh] BYREF

  v36 = a3;
  v7 = a7;
  v8 = a6;
  v22 = &v36;
  v10 = a5;
  v11 = -1LL;
  v23 = 4LL;
  v12 = 10;
  if ( a4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v25 = v14;
  v26 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v24 = a4;
  if ( a5 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a5[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10;
  }
  v28 = v16;
  v29 = 0;
  if ( !a5 )
    v10 = L"NULL";
  v27 = v10;
  if ( a6 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a6[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10;
  }
  v31 = v18;
  v32 = 0;
  if ( !a6 )
    v8 = L"NULL";
  v30 = v8;
  v19 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v11;
    while ( a7[v11] );
    v12 = 2 * v11 + 2;
    v19 = a7 == 0LL;
  }
  if ( v19 )
    v7 = L"NULL";
  v34 = v12;
  v33 = v7;
  v35 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           (__int64)v8,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v21);
}
