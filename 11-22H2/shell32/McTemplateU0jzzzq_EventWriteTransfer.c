/*
 * XREFs of McTemplateU0jzzzq_EventWriteTransfer @ 0x1806A1BB4
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x1806A182C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1801DB104 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0jzzzq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7)
{
  const wchar_t *v7; // r11
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  int v10; // r10d
  int v11; // r8d
  __int64 v12; // r8
  bool v13; // zf
  _BYTE v15[16]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-21h]
  __int64 v17; // [rsp+48h] [rbp-19h]
  const wchar_t *v18; // [rsp+50h] [rbp-11h]
  int v19; // [rsp+58h] [rbp-9h]
  int v20; // [rsp+5Ch] [rbp-5h]
  const wchar_t *v21; // [rsp+60h] [rbp-1h]
  int v22; // [rsp+68h] [rbp+7h]
  int v23; // [rsp+6Ch] [rbp+Bh]
  const wchar_t *v24; // [rsp+70h] [rbp+Fh]
  int v25; // [rsp+78h] [rbp+17h]
  int v26; // [rsp+7Ch] [rbp+1Bh]
  char *v27; // [rsp+80h] [rbp+1Fh]
  __int64 v28; // [rsp+88h] [rbp+27h]

  v7 = a6;
  v8 = a5;
  v9 = -1LL;
  v16 = a3;
  v17 = 16LL;
  v10 = 10;
  if ( a4 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a4[a1] );
    v11 = 2 * a1 + 2;
  }
  else
  {
    v11 = 10;
  }
  v19 = v11;
  v20 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v18 = a4;
  if ( a5 )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( a5[a1] );
    v12 = (unsigned int)(2 * a1 + 2);
  }
  else
  {
    v12 = 10LL;
  }
  v22 = v12;
  v23 = 0;
  if ( !a5 )
    v8 = L"NULL";
  v21 = v8;
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v9;
    while ( a6[v9] );
    v10 = 2 * v9 + 2;
    v13 = a6 == 0LL;
  }
  v25 = v10;
  v27 = &a7;
  v26 = 0;
  if ( v13 )
    v7 = L"NULL";
  v24 = v7;
  v28 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           a1,
           &Shell32_SyncIntegration_SyncStatusProvider_Initialize,
           v12,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v15);
}
