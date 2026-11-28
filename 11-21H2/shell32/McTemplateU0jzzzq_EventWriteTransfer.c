/*
 * XREFs of McTemplateU0jzzzq_EventWriteTransfer @ 0x1805F0544
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180028F40 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180591A44 (McGenEventWrite_EventWriteTransfer.c)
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
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // edx
  const wchar_t *v11; // rcx
  __int64 v12; // rdx
  int v13; // r9d
  const wchar_t *v14; // rcx
  bool v15; // zf
  _BYTE v17[16]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-19h]
  const wchar_t *v20; // [rsp+50h] [rbp-11h]
  int v21; // [rsp+58h] [rbp-9h]
  int v22; // [rsp+5Ch] [rbp-5h]
  const wchar_t *v23; // [rsp+60h] [rbp-1h]
  int v24; // [rsp+68h] [rbp+7h]
  int v25; // [rsp+6Ch] [rbp+Bh]
  const wchar_t *v26; // [rsp+70h] [rbp+Fh]
  int v27; // [rsp+78h] [rbp+17h]
  int v28; // [rsp+7Ch] [rbp+1Bh]
  char *v29; // [rsp+80h] [rbp+1Fh]
  __int64 v30; // [rsp+88h] [rbp+27h]

  v18 = a3;
  v7 = -1LL;
  v19 = 16LL;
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
      ++v7;
    while ( a6[v7] );
    v8 = (unsigned int)(2 * v7 + 2);
    v15 = a6 == 0LL;
  }
  v27 = v8;
  v29 = &a7;
  v28 = 0;
  if ( v15 )
    v14 = L"NULL";
  v26 = v14;
  v30 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           (__int64)v14,
           &Shell32_SyncIntegration_SyncStatusProvider_Initialize,
           v8,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
