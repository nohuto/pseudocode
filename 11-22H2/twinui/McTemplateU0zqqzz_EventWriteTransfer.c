/*
 * XREFs of McTemplateU0zqqzz_EventWriteTransfer @ 0x180430E28
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x180430B24 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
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
  const wchar_t *v7; // r8
  const wchar_t *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // r10d
  __int64 v12; // rax
  int v13; // r9d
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

  v7 = a7;
  v8 = a6;
  v9 = -1LL;
  v16 = 0;
  v10 = -1LL;
  do
    ++v10;
  while ( aAppsfolder[v10] );
  v18 = L"AppsFolder";
  v19 = 2 * v10 + 2;
  v21 = &v16;
  v23 = &a5;
  v11 = 10;
  v20 = 0;
  v22 = 4LL;
  v24 = 4LL;
  if ( a6 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a6[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v26 = v13;
  v27 = 0;
  if ( !a6 )
    v8 = L"NULL";
  v25 = v8;
  v14 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v9;
    while ( a7[v9] );
    v11 = 2 * v9 + 2;
    v14 = a7 == 0LL;
  }
  if ( v14 )
    v7 = L"NULL";
  v29 = v11;
  v28 = v7;
  v30 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &TileXML_ProcessMRTResource,
           (__int64)v7,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
