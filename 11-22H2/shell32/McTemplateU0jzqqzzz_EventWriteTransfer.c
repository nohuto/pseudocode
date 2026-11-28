/*
 * XREFs of McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18069F238
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18069CE70 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1801DB104 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0jzqqzzz_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        const wchar_t *a7,
        const wchar_t *a8,
        const wchar_t *a9)
{
  const wchar_t *v9; // r11
  const wchar_t *v10; // rdx
  __int64 v11; // rax
  const wchar_t *v12; // r10
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // r9d
  int v18; // r9d
  bool v19; // zf
  _BYTE v21[16]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v22; // [rsp+40h] [rbp-51h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  const wchar_t *v24; // [rsp+50h] [rbp-41h]
  int v25; // [rsp+58h] [rbp-39h]
  int v26; // [rsp+5Ch] [rbp-35h]
  char *v27; // [rsp+60h] [rbp-31h]
  __int64 v28; // [rsp+68h] [rbp-29h]
  char *v29; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+78h] [rbp-19h]
  const wchar_t *v31; // [rsp+80h] [rbp-11h]
  int v32; // [rsp+88h] [rbp-9h]
  int v33; // [rsp+8Ch] [rbp-5h]
  const wchar_t *v34; // [rsp+90h] [rbp-1h]
  int v35; // [rsp+98h] [rbp+7h]
  int v36; // [rsp+9Ch] [rbp+Bh]
  const wchar_t *v37; // [rsp+A0h] [rbp+Fh]
  int v38; // [rsp+A8h] [rbp+17h]
  int v39; // [rsp+ACh] [rbp+1Bh]

  v9 = a9;
  v10 = a8;
  v11 = -1LL;
  v12 = a7;
  v22 = a3;
  v23 = 16LL;
  v13 = 10LL;
  if ( a4 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v25 = v15;
  v26 = 0;
  v27 = &a5;
  v16 = (__int64)&a6;
  v28 = 4LL;
  if ( !a4 )
    a4 = L"NULL";
  v29 = &a6;
  v24 = a4;
  v30 = 4LL;
  if ( a7 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a7[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10;
  }
  v32 = v17;
  v33 = 0;
  if ( !a7 )
    v12 = L"NULL";
  v31 = v12;
  if ( a8 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a8[v16] );
    v18 = 2 * v16 + 2;
  }
  else
  {
    v18 = 10;
  }
  v35 = v18;
  v36 = 0;
  if ( !a8 )
    v10 = L"NULL";
  v34 = v10;
  v19 = a9 == 0LL;
  if ( a9 )
  {
    do
      ++v11;
    while ( a9[v11] );
    v13 = (unsigned int)(2 * v11 + 2);
    v19 = a9 == 0LL;
  }
  if ( v19 )
    v9 = L"NULL";
  v38 = v13;
  v37 = v9;
  v39 = 0;
  return McGenEventWrite_EventWriteTransfer(
           v16,
           &Shell32_SyncIntegration_SyncStatusProvider_ItemSyncStatusChange,
           v13,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v21);
}
