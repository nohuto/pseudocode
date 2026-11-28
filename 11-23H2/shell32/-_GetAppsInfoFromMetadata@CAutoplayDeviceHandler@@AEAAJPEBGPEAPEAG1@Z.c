/*
 * XREFs of ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x18043BA34
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180438580 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180438AD0 (-InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
        CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2,
        char **a3,
        char **a4)
{
  int ObjectProperties; // ebx
  unsigned int v8; // r9d
  int v9; // r10d
  __int64 v10; // r11
  __int64 v11; // r8
  unsigned int i; // edi
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  const WCHAR *v17; // rax
  unsigned __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  const WCHAR *v23; // rax
  unsigned __int64 v24; // r9
  GUID *v26; // [rsp+20h] [rbp-99h]
  __int64 v27; // [rsp+40h] [rbp-79h]
  unsigned int v28; // [rsp+48h] [rbp-71h]
  GUID v29; // [rsp+50h] [rbp-69h] BYREF
  int v30; // [rsp+60h] [rbp-59h]
  int v31; // [rsp+64h] [rbp-55h]
  __int64 v32; // [rsp+68h] [rbp-51h]
  GUID v33; // [rsp+70h] [rbp-49h]
  int v34; // [rsp+80h] [rbp-39h]
  int v35; // [rsp+84h] [rbp-35h]
  __int64 v36; // [rsp+88h] [rbp-31h]
  DEVPROPKEY v37; // [rsp+90h] [rbp-29h]
  int v38; // [rsp+A4h] [rbp-15h]
  __int64 v39; // [rsp+A8h] [rbp-11h]
  DEVPROPKEY v40; // [rsp+B0h] [rbp-9h]
  int v41; // [rsp+C4h] [rbp+Bh]
  __int64 v42; // [rsp+C8h] [rbp+Fh]

  *a3 = 0LL;
  *a4 = 0LL;
  v30 = 116;
  v34 = 118;
  v37 = DEVPKEY_NAME;
  v29 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v40 = DEVPKEY_DeviceContainer_Icon;
  v33 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  v31 = 0;
  v32 = 0LL;
  v35 = 0;
  v36 = 0LL;
  v38 = 0;
  v39 = 0LL;
  v41 = 0;
  v42 = 0LL;
  v26 = &v29;
  ObjectProperties = DevGetObjectProperties(2LL, a2, 4LL);
  if ( ObjectProperties < 0 )
    goto LABEL_38;
  v8 = v28;
  v9 = 0;
  if ( !v28 )
    goto LABEL_34;
  v10 = v28;
  v11 = v27 + 32;
  do
  {
    if ( *(_DWORD *)(v11 - 16) == 116 )
    {
      if ( IsEqualGUID((const GUID *)(v11 - 32), &DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName)
        && *(_DWORD *)v11 == 18 )
      {
        goto LABEL_13;
      }
    }
    else if ( *(_DWORD *)(v11 - 16) == 118
           && IsEqualGUID((const GUID *)(v11 - 32), &DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled)
           && *(_DWORD *)v11 == 17
           && **(_BYTE **)(v11 + 8) == 0xFF )
    {
      *((_DWORD *)this + 143) = 1;
LABEL_13:
      v9 = 1;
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
      v13 = v27 + 48LL * i;
      if ( *(_DWORD *)(v13 + 16) == 10 )
      {
        if ( !IsEqualGUID((const GUID *)(v27 + 48LL * i), &DEVPKEY_NAME.fmtid) )
          continue;
        v17 = *(const WCHAR **)(v16 + 40);
        if ( !v17 || *(_DWORD *)(v16 + 32) != 18 )
          continue;
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        v19 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v17, v18, (__int64)v26, a3);
      }
      else
      {
        if ( *(_DWORD *)(v13 + 16) != 57 )
          continue;
        if ( !IsEqualGUID((const GUID *)(v27 + 48LL * i), &DEVPKEY_DeviceContainer_Icon.fmtid) )
          continue;
        v23 = *(const WCHAR **)(v22 + 40);
        if ( !v23 || *(_DWORD *)(v22 + 32) != 18 )
          continue;
        v24 = -1LL;
        do
          ++v24;
        while ( v23[v24] );
        v19 = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v23, v24, (__int64)v26, a4);
      }
      v8 = v28;
      ObjectProperties = v19;
    }
  }
LABEL_34:
  if ( !*a3 || !*a4 )
    ObjectProperties = -2147023728;
  DevFreeObjectProperties(v8);
  if ( ObjectProperties < 0 )
  {
LABEL_38:
    *((_DWORD *)this + 143) = 0;
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    CoTaskMemFree(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)ObjectProperties;
}
