/*
 * XREFs of McTemplateU0qzzqzzq_EventWriteTransfer @ 0x1801A6850
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180199A9C (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator() @ 0x18019AC28 (_lambda_9e95779234f678582c27d3c2640c6fa8_--operator().c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator() @ 0x18019B7D8 (_lambda_c44191c7fb058a798059f33641c0cff9_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzqzzq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  int v13; // [rsp+30h] [rbp-71h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-61h] BYREF
  int *v15; // [rsp+50h] [rbp-51h]
  __int64 v16; // [rsp+58h] [rbp-49h]
  const wchar_t *v17; // [rsp+60h] [rbp-41h]
  int v18; // [rsp+68h] [rbp-39h]
  int v19; // [rsp+6Ch] [rbp-35h]
  const wchar_t *v20; // [rsp+70h] [rbp-31h]
  int v21; // [rsp+78h] [rbp-29h]
  int v22; // [rsp+7Ch] [rbp-25h]
  char *v23; // [rsp+80h] [rbp-21h]
  __int64 v24; // [rsp+88h] [rbp-19h]
  const WCHAR *v25; // [rsp+90h] [rbp-11h]
  __int64 v26; // [rsp+98h] [rbp-9h]
  const WCHAR *v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+A8h] [rbp+7h]
  int *v29; // [rsp+B0h] [rbp+Fh]
  __int64 v30; // [rsp+B8h] [rbp+17h]
  int v31; // [rsp+F0h] [rbp+4Fh] BYREF

  v31 = a3;
  v16 = 4LL;
  v13 = 0;
  v15 = &v31;
  v6 = -1LL;
  v7 = 10LL;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = a5;
  v18 = v9;
  v19 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v17 = a4;
  v11 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v7 = (unsigned int)(2 * v6 + 2);
    v11 = a5 == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  v21 = v7;
  v20 = v10;
  v23 = &a6;
  v25 = &pszDefault;
  v29 = &v13;
  v27 = &pszDefault;
  v22 = 0;
  v24 = 4LL;
  v26 = 2LL;
  v28 = 2LL;
  v30 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogClickEventProcessingComplete,
           v7,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
