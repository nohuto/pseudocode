/*
 * XREFs of ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x1803BBB3C
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18030F440 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1803BBF5C (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1803B5C2C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 */

__int64 __fastcall _GetRecommededAndRegisteredApps(const unsigned __int16 *a1, char **a2, int *a3)
{
  int ObjectProperties; // ebx
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  const WCHAR *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  const WCHAR *v15; // r8
  char **p_pv; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  _BYTE *v21; // rdx
  void *v22; // rdi
  unsigned __int16 *v23; // rsi
  unsigned __int16 **v25; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  unsigned int v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+84h] [rbp-7Ch]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int128 v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A4h] [rbp-5Ch]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int128 v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C4h] [rbp-3Ch]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E4h] [rbp-1Ch]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  __int128 v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+104h] [rbp+4h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  __int128 v52; // [rsp+110h] [rbp+10h]
  int v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+124h] [rbp+24h]
  __int64 v55; // [rsp+128h] [rbp+28h]

  *a3 = 0;
  v33 = 115;
  v37 = 116;
  v41 = 112;
  v32 = DEVPKEY_DeviceContainer_AutoPlay_Handler;
  v45 = 114;
  v36 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v49 = 113;
  v40 = DEVPKEY_DeviceContainer_AutoPlay_ApplicationID;
  v53 = 118;
  v44 = DEVPKEY_DeviceContainer_AutoPlay_AutoplayType;
  v34 = 0;
  v48 = DEVPKEY_DeviceContainer_AutoPlay_Verb;
  *a2 = 0LL;
  v35 = 0LL;
  v52 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  v38 = 0;
  v39 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v50 = 0;
  v51 = 0LL;
  v54 = 0;
  v55 = 0LL;
  v25 = (unsigned __int16 **)&v32;
  ObjectProperties = DevGetObjectProperties(2LL, a1, 4LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  pv = 0LL;
  v6 = 0;
  v29 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  while ( v6 < v31 )
  {
    v7 = 6LL * v6;
    v8 = *(_DWORD *)(v30 + 48LL * v6 + 16);
    switch ( v8 )
    {
      case 's':
        v9 = *(_QWORD *)(v30 + 48LL * v6) - DEVPKEY_DeviceContainer_AutoPlay_Handler;
        if ( !v9 )
          v9 = *(_QWORD *)(v30 + 48LL * v6 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_Handler + 1);
        if ( v9 )
          goto LABEL_54;
        if ( *(_DWORD *)(v30 + 48LL * v6 + 32) != 18 )
          goto LABEL_54;
        v10 = *(unsigned int *)(v30 + 48LL * v6 + 36);
        if ( !(_DWORD)v10 )
          goto LABEL_54;
        v11 = *(const WCHAR **)(v30 + 48LL * v6 + 40);
        if ( !v11 )
          goto LABEL_54;
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v7, v10, v11, v10 >> 1, (__int64)v25, a2);
        goto LABEL_45;
      case 't':
        v13 = *(_QWORD *)(v30 + 48LL * v6) - DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
        if ( !v13 )
          v13 = *(_QWORD *)(v30 + 48LL * v6 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName + 1);
        if ( v13 )
          goto LABEL_54;
        if ( *(_DWORD *)(v30 + 48LL * v6 + 32) != 18 )
          goto LABEL_54;
        v14 = *(unsigned int *)(v30 + 48LL * v6 + 36);
        if ( !(_DWORD)v14 )
          goto LABEL_54;
        v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40);
        if ( !v15 )
          goto LABEL_54;
        p_pv = (char **)&pv;
LABEL_44:
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v7, v14, v15, v14 >> 1, (__int64)v25, p_pv);
LABEL_45:
        ObjectProperties = v12;
        goto LABEL_54;
      case 'p':
        v17 = *(_QWORD *)(v30 + 48LL * v6) - DEVPKEY_DeviceContainer_AutoPlay_ApplicationID;
        if ( !v17 )
          v17 = *(_QWORD *)(v30 + 48LL * v6 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_ApplicationID + 1);
        if ( v17 )
          goto LABEL_54;
        if ( *(_DWORD *)(v30 + 48LL * v6 + 32) != 18 )
          goto LABEL_54;
        v14 = *(unsigned int *)(v30 + 48LL * v6 + 36);
        if ( !(_DWORD)v14 )
          goto LABEL_54;
        v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40);
        if ( !v15 )
          goto LABEL_54;
        p_pv = (char **)&v29;
        goto LABEL_44;
      case 'r':
        v18 = *(_QWORD *)(v30 + 48LL * v6) - DEVPKEY_DeviceContainer_AutoPlay_AutoplayType;
        if ( !v18 )
          v18 = *(_QWORD *)(v30 + 48LL * v6 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_AutoplayType + 1);
        if ( v18 )
          goto LABEL_54;
        if ( *(_DWORD *)(v30 + 48LL * v6 + 32) != 18 )
          goto LABEL_54;
        v14 = *(unsigned int *)(v30 + 48LL * v6 + 36);
        if ( !(_DWORD)v14 )
          goto LABEL_54;
        v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40);
        if ( !v15 )
          goto LABEL_54;
        p_pv = (char **)&v26;
        goto LABEL_44;
    }
    if ( v8 != 113 )
    {
      if ( v8 == 118 )
      {
        v20 = *(_QWORD *)(v30 + 48LL * v6) - DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
        if ( !v20 )
          v20 = *(_QWORD *)(v30 + 48LL * v6 + 8)
              - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled + 1);
        if ( !v20 && *(_DWORD *)(v30 + 48LL * v6 + 32) == 17 )
        {
          if ( *(_DWORD *)(v30 + 48LL * v6 + 36) )
          {
            v21 = *(_BYTE **)(v30 + 48LL * v6 + 40);
            if ( v21 )
              *a3 = *v21 == 0xFF;
          }
        }
      }
      goto LABEL_54;
    }
    v19 = *(_QWORD *)(v30 + 48LL * v6) - DEVPKEY_DeviceContainer_AutoPlay_Verb;
    if ( !v19 )
      v19 = *(_QWORD *)(v30 + 48LL * v6 + 8) - *((_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_Verb + 1);
    if ( !v19 && *(_DWORD *)(v30 + 48LL * v6 + 32) == 18 )
    {
      v14 = *(unsigned int *)(v30 + 48LL * v6 + 36);
      if ( (_DWORD)v14 )
      {
        v15 = *(const WCHAR **)(v30 + 48LL * v6 + 40);
        if ( v15 )
        {
          p_pv = (char **)&v27;
          goto LABEL_44;
        }
      }
    }
LABEL_54:
    ++v6;
    if ( ObjectProperties < 0 )
      break;
  }
  v22 = pv;
  v23 = v29;
  if ( *a2 )
  {
    ObjectProperties = 0;
  }
  else if ( pv && v29 && v26 && v27 )
  {
    ObjectProperties = ComputeRecommendedHandler((const unsigned __int16 *)pv, v29, v26, v27, (unsigned __int16 **)a2);
  }
  else if ( !*a3 )
  {
    ObjectProperties = -2147024894;
  }
  CoTaskMemFree(v22);
  CoTaskMemFree(v23);
  CoTaskMemFree(v26);
  CoTaskMemFree(v27);
  DevFreeObjectProperties(v31);
  return (unsigned int)ObjectProperties;
}
