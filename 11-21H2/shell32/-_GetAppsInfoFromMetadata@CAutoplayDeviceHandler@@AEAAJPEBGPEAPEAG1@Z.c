/*
 * XREFs of ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x1803BAC14
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803B7840 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803B7D90 (-InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
        CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2,
        char **a3,
        char **a4)
{
  int ObjectProperties; // ebx
  unsigned int v8; // r8d
  int v9; // edx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int i; // edi
  __int64 v15; // rcx
  __int64 v16; // rdx
  const WCHAR *v17; // rdx
  unsigned __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  const WCHAR *v21; // rdx
  unsigned __int64 v22; // r9
  __int128 *v24; // [rsp+20h] [rbp-99h]
  __int64 v25; // [rsp+40h] [rbp-79h]
  unsigned int v26; // [rsp+48h] [rbp-71h]
  __int128 v27; // [rsp+50h] [rbp-69h] BYREF
  int v28; // [rsp+60h] [rbp-59h]
  int v29; // [rsp+64h] [rbp-55h]
  __int64 v30; // [rsp+68h] [rbp-51h]
  __int128 v31; // [rsp+70h] [rbp-49h]
  int v32; // [rsp+80h] [rbp-39h]
  int v33; // [rsp+84h] [rbp-35h]
  __int64 v34; // [rsp+88h] [rbp-31h]
  DEVPROPKEY v35; // [rsp+90h] [rbp-29h]
  int v36; // [rsp+A4h] [rbp-15h]
  __int64 v37; // [rsp+A8h] [rbp-11h]
  DEVPROPKEY v38; // [rsp+B0h] [rbp-9h]
  int v39; // [rsp+C4h] [rbp+Bh]
  __int64 v40; // [rsp+C8h] [rbp+Fh]

  *a3 = 0LL;
  *a4 = 0LL;
  v28 = 116;
  v32 = 118;
  v35 = DEVPKEY_NAME;
  v27 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v38 = DEVPKEY_DeviceContainer_Icon;
  v31 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  v29 = 0;
  v30 = 0LL;
  v33 = 0;
  v34 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v39 = 0;
  v40 = 0LL;
  v24 = &v27;
  ObjectProperties = DevGetObjectProperties(2LL, a2, 4LL);
  if ( ObjectProperties < 0 )
    goto LABEL_46;
  v8 = v26;
  v9 = 0;
  if ( !v26 )
    goto LABEL_42;
  v10 = v26;
  v11 = v25 + 32;
  do
  {
    if ( *(_DWORD *)(v11 - 16) == 116 )
    {
      v12 = *(_QWORD *)(v11 - 32) - DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
      if ( !v12 )
        v12 = *(_QWORD *)(v11 - 24) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
      if ( !v12 && *(_DWORD *)v11 == 18 )
        goto LABEL_17;
    }
    else if ( *(_DWORD *)(v11 - 16) == 118 )
    {
      v13 = *(_QWORD *)(v11 - 32) - DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
      if ( !v13 )
        v13 = *(_QWORD *)(v11 - 24) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled + 1);
      if ( !v13 && *(_DWORD *)v11 == 17 && **(_BYTE **)(v11 + 8) == 0xFF )
      {
        *((_DWORD *)this + 143) = 1;
LABEL_17:
        v9 = 1;
      }
    }
    v11 += 48LL;
    --v10;
  }
  while ( v10 );
  if ( v9 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( ObjectProperties < 0 )
        break;
      v15 = 6LL * i;
      if ( *(_DWORD *)(v25 + 48LL * i + 16) == 10 )
      {
        v16 = *(_QWORD *)(v25 + 48LL * i) - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
        if ( !v16 )
          v16 = *(_QWORD *)(v25 + 48LL * i + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
        if ( v16 )
          continue;
        v17 = *(const WCHAR **)(v25 + 48LL * i + 40);
        if ( !v17 || *(_DWORD *)(v25 + 48LL * i + 32) != 18 )
          continue;
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        v19 = _AllocStringWorker<CTCoAllocPolicy>(v15, (__int64)v17, v17, v18, (__int64)v24, a3);
      }
      else
      {
        if ( *(_DWORD *)(v25 + 48LL * i + 16) != 57 )
          continue;
        v20 = *(_QWORD *)(v25 + 48LL * i) - *(_QWORD *)&DEVPKEY_DeviceContainer_Icon.fmtid.Data1;
        if ( !v20 )
          v20 = *(_QWORD *)(v25 + 48LL * i + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Icon.fmtid.Data4;
        if ( v20 )
          continue;
        v21 = *(const WCHAR **)(v25 + 48LL * i + 40);
        if ( !v21 || *(_DWORD *)(v25 + 48LL * i + 32) != 18 )
          continue;
        v22 = -1LL;
        do
          ++v22;
        while ( v21[v22] );
        v19 = _AllocStringWorker<CTCoAllocPolicy>(v15, (__int64)v21, v21, v22, (__int64)v24, a4);
      }
      v8 = v26;
      ObjectProperties = v19;
    }
  }
LABEL_42:
  if ( !*a3 || !*a4 )
    ObjectProperties = -2147023728;
  DevFreeObjectProperties(v8);
  if ( ObjectProperties < 0 )
  {
LABEL_46:
    *((_DWORD *)this + 143) = 0;
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    CoTaskMemFree(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)ObjectProperties;
}
