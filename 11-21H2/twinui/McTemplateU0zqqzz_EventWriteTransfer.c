/*
 * XREFs of McTemplateU0zqqzz_EventWriteTransfer @ 0x18042C4B8
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x18042C1A8 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqzz_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const wchar_t *v9; // rdx
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // r8
  const wchar_t *v13; // rax
  bool v14; // zf
  int v16; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-31h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp-21h]
  int v19; // [rsp+58h] [rbp-19h]
  int v20; // [rsp+5Ch] [rbp-15h]
  int *v21; // [rsp+60h] [rbp-11h]
  __int64 v22; // [rsp+68h] [rbp-9h]
  char *v23; // [rsp+70h] [rbp-1h]
  __int64 v24; // [rsp+78h] [rbp+7h]
  const wchar_t *v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+88h] [rbp+17h]
  int v27; // [rsp+8Ch] [rbp+1Bh]
  const wchar_t *v28; // [rsp+90h] [rbp+1Fh]
  int v29; // [rsp+98h] [rbp+27h]
  int v30; // [rsp+9Ch] [rbp+2Bh]

  v7 = -1LL;
  v16 = 0;
  v8 = -1LL;
  do
    ++v8;
  while ( aAppsfolder[v8] );
  v18 = L"AppsFolder";
  v9 = a6;
  v10 = 10;
  v19 = 2 * v8 + 2;
  v21 = &v16;
  v23 = &a5;
  v20 = 0;
  v22 = 4LL;
  v24 = 4LL;
  if ( a6 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a6[v11] );
    v12 = (unsigned int)(2 * v11 + 2);
  }
  else
  {
    v12 = 10LL;
  }
  v13 = a7;
  v26 = v12;
  v27 = 0;
  if ( !a6 )
    v9 = L"NULL";
  v25 = v9;
  v14 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v10 = 2 * v7 + 2;
    v14 = a7 == 0LL;
  }
  if ( v14 )
    v13 = L"NULL";
  v29 = v10;
  v28 = v13;
  v30 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &TileXML_ProcessMRTResource,
           v12,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
