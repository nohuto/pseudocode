/*
 * XREFs of ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z @ 0x18035E7E4
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180361D0C (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall _GetDXPLaunchInfo(GUID *rguid, LPWSTR *ppwsz, int *a3)
{
  signed int v6; // eax
  int ObjectProperties; // esi
  int v8; // r15d
  int v9; // r14d
  const WCHAR *v10; // r12
  unsigned int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // r10d
  int v27; // ecx
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v30; // [rsp+48h] [rbp-B8h] BYREF
  GUID v31; // [rsp+50h] [rbp-B0h] BYREF
  GUID v32; // [rsp+60h] [rbp-A0h] BYREF
  GUID rguid1; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  GUID fmtid; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  GUID v39; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  GUID v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  OLECHAR sz[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR psz[264]; // [rsp+140h] [rbp+40h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  memset_0(psz, 0, 0x208uLL);
  v6 = StringFromGUID2(rguid, sz, 39);
  if ( v6 <= 0 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    CharUpperBuffW(sz, v6);
    v30 = 0;
    rguid1 = PKEY_DeviceDisplay_LaunchDeviceStageOnDeviceConnect.fmtid;
    v29 = 0LL;
    fmtid = PKEY_DeviceDisplay_PrimaryCategory.fmtid;
    v34 = 76LL;
    v35 = 0LL;
    v37 = 97LL;
    v39 = PKEY_DeviceDisplay_BaselineExperienceId.fmtid;
    v38 = 0LL;
    v40 = 78LL;
    v41 = 0LL;
    v42 = DEVPKEY_DeviceContainer_ExperienceId.fmtid;
    v43 = 89LL;
    v44 = 0LL;
    ObjectProperties = DevGetObjectProperties(2LL, sz, 0LL);
    if ( !ObjectProperties )
    {
      v8 = 0;
      v9 = 0;
      v32 = GUID_NULL;
      v10 = 0LL;
      v31 = GUID_NULL;
      ObjectProperties = StringCchPrintfW(
                           psz,
                           260LL,
                           L"%s//DDO:%s",
                           L"Provider\\Microsoft.Base.DevQueryObjects",
                           sz,
                           &v30,
                           &v29);
      if ( ObjectProperties >= 0 )
        ObjectProperties = SHStrDupW(psz, ppwsz);
      v11 = 0;
      while ( v11 < v30 )
      {
        v12 = v29;
        if ( (_DWORD)v34 != *(_DWORD *)(v29 + 48LL * v11 + 16)
          || !IsEqualGUID(&rguid1, (const GUID *)(v29 + 48LL * v11))
          || HIDWORD(v34) != *(_DWORD *)(v13 + 20) )
        {
          goto LABEL_17;
        }
        v15 = *(_QWORD *)(v13 + 24);
        if ( v35 != v15 )
        {
          if ( !v35 )
            goto LABEL_17;
          if ( !v15 )
            goto LABEL_17;
          v16 = _o__wcsicmp(v35, v15);
          v12 = v29;
          if ( v16 )
            goto LABEL_17;
          v14 = 1;
        }
        if ( *(_DWORD *)(v12 + 48LL * v11 + 32) == 17 && **(_BYTE **)(v12 + 40) == 0xFF )
        {
          v8 = v14;
          goto LABEL_45;
        }
LABEL_17:
        if ( (_DWORD)v37 == *(_DWORD *)(v12 + 48LL * v11 + 16)
          && IsEqualGUID(&fmtid, (const GUID *)(v12 + 48LL * v11))
          && HIDWORD(v37) == *(_DWORD *)(v17 + 20)
          && ((v18 = *(_QWORD *)(v17 + 24), v38 == v18) || v38 && v18 && (v19 = _o__wcsicmp(v38, v18), v12 = v29, !v19))
          && *(_DWORD *)(v12 + 48LL * v11 + 32) == 18 )
        {
          v10 = *(const WCHAR **)(v12 + 48LL * v11 + 40);
        }
        else if ( (_DWORD)v40 == *(_DWORD *)(v12 + 48LL * v11 + 16)
               && IsEqualGUID(&v39, (const GUID *)(v12 + 48LL * v11))
               && HIDWORD(v40) == *(_DWORD *)(v20 + 20)
               && ((v21 = *(_QWORD *)(v20 + 24), v41 == v21)
                || v41 && v21 && (v22 = _o__wcsicmp(v41, v21), v12 = v29, !v22))
               && *(_DWORD *)(v12 + 48LL * v11 + 32) == 13 )
        {
          v32 = *(GUID *)*(_QWORD *)(v12 + 48LL * v11 + 40);
        }
        else if ( (_DWORD)v43 == *(_DWORD *)(v12 + 48LL * v11 + 16)
               && IsEqualGUID(&v42, (const GUID *)(v12 + 48LL * v11))
               && HIDWORD(v43) == *(_DWORD *)(v24 + 20) )
        {
          v25 = *(_QWORD *)(v24 + 24);
          if ( v44 == v25 )
            goto LABEL_43;
          if ( v44 && v25 && !(unsigned int)_o__wcsicmp(v44, v25) )
          {
            v23 = v29;
LABEL_43:
            if ( *(_DWORD *)(v23 + 48LL * v11 + 32) == 13 )
              v31 = *(GUID *)*(_QWORD *)(v23 + 48LL * v11 + 40);
          }
        }
LABEL_45:
        if ( StrCmpIW(L"Imaging.Camera", v10) )
        {
          v26 = 1;
        }
        else
        {
          if ( !IsEqualGUID(&v32, &GUID_NULL) )
            v9 = 1;
          if ( !IsEqualGUID(&v31, &GUID_NULL) )
            v9 = IsEqualGUID(&v31, &stru_1807745D8);
        }
        if ( !v8 || v9 )
          v27 = 0;
        else
          v27 = v26;
        v11 += v26;
        *a3 = v27;
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
