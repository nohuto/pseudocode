/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1803C4E88
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1803C1330 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802338B0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // r12
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdi
  void *v7; // r14
  int ObjectProperties; // esi
  __int64 v9; // rax
  __int64 v10; // rax
  HRESULT v11; // esi
  unsigned int v12; // r8d
  unsigned int v13; // edi
  __int64 v14; // rdx
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // r9
  char **v17; // rax
  __int64 v18; // rdx
  unsigned __int64 *v20; // [rsp+20h] [rbp-B9h]
  unsigned __int16 *v21; // [rsp+40h] [rbp-99h] BYREF
  void *v22; // [rsp+48h] [rbp-91h] BYREF
  __int64 v23; // [rsp+50h] [rbp-89h]
  unsigned int v24; // [rsp+58h] [rbp-81h]
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v26; // [rsp+68h] [rbp-71h]
  __int64 v27; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  DEVPROPKEY v29; // [rsp+88h] [rbp-51h]
  int v30; // [rsp+9Ch] [rbp-3Dh]
  __int64 v31; // [rsp+A0h] [rbp-39h]
  DEVPROPKEY v32; // [rsp+B0h] [rbp-29h] BYREF
  int v33; // [rsp+C4h] [rbp-15h]
  __int64 v34; // [rsp+C8h] [rbp-11h]
  DEVPROPKEY v35; // [rsp+D0h] [rbp-9h]
  int v36; // [rsp+E4h] [rbp+Bh]
  __int64 v37; // [rsp+E8h] [rbp+Fh]

  v3 = a3;
  v5 = 0;
  *a2 = 0;
  rclsid = GUID_NULL;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v29 = DEVPKEY_Device_ContainerId;
  v30 = 0;
  v31 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, *(_QWORD *)(*((_QWORD *)this + 72) + 112LL), 0LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v24 != 1 || *(_DWORD *)(v23 + 16) != 2 )
      goto LABEL_9;
    v9 = *(_QWORD *)v23 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
    if ( *(_QWORD *)v23 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
      v9 = *(_QWORD *)(v23 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
    if ( !v9 && *(_DWORD *)(v23 + 36) >= 0x10u )
      rclsid = *(IID *)*(_QWORD *)(v23 + 40);
    else
LABEL_9:
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(v24);
    v23 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      v10 = *(_QWORD *)&rclsid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rclsid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)rclsid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v10 )
        goto LABEL_42;
      lpsz = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v26 = -1LL;
      v27 = -1LL;
      v11 = StringFromCLSID(&rclsid, &lpsz);
      if ( v11 >= 0 )
      {
        v32 = DEVPKEY_DeviceContainer_Icon;
        v33 = 0;
        v34 = 0LL;
        v35 = DEVPKEY_DeviceContainer_MetadataPath;
        v36 = 0;
        v37 = 0LL;
        v20 = (unsigned __int64 *)&v32;
        v11 = DevGetObjectProperties(2LL, lpsz, 0LL);
        if ( v11 >= 0 )
        {
          v12 = v24;
          if ( v24 == 2 )
          {
            v13 = 0;
            while ( 1 )
            {
              if ( *(_DWORD *)(v23 + 48LL * v13 + 16) == 57 )
              {
                v14 = *(_QWORD *)(v23 + 48LL * v13) - *(_QWORD *)&DEVPKEY_DeviceContainer_Icon.fmtid.Data1;
                if ( !v14 )
                  v14 = *(_QWORD *)(v23 + 48LL * v13 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Icon.fmtid.Data4;
                if ( v14 )
                  goto LABEL_35;
                v15 = *(const WCHAR **)(v23 + 48LL * v13 + 40);
                if ( !v15 )
                  goto LABEL_35;
                v16 = -1LL;
                do
                  ++v16;
                while ( v15[v16] );
                v17 = (char **)&v21;
              }
              else
              {
                if ( *(_DWORD *)(v23 + 48LL * v13 + 16) != 71 )
                  goto LABEL_35;
                v18 = *(_QWORD *)(v23 + 48LL * v13) - *(_QWORD *)&DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data1;
                if ( !v18 )
                  v18 = *(_QWORD *)(v23 + 48LL * v13 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_MetadataPath.fmtid.Data4;
                if ( v18 )
                  goto LABEL_35;
                v15 = *(const WCHAR **)(v23 + 48LL * v13 + 40);
                if ( !v15 )
                  goto LABEL_35;
                v16 = -1LL;
                do
                  ++v16;
                while ( v15[v16] );
                v17 = (char **)&v22;
              }
              _AllocStringWorker<CTCoAllocPolicy>(6LL * v13, (__int64)v15, v15, v16, (__int64)v20, v17);
              v12 = v24;
LABEL_35:
              if ( ++v13 >= v12 )
              {
                v6 = v21;
                v7 = v22;
                goto LABEL_38;
              }
            }
          }
          v11 = -2147418113;
LABEL_38:
          DevFreeObjectProperties(v12);
          v23 = 0LL;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      if ( v11 >= 0 )
      {
LABEL_42:
        if ( v6 && v7 && (int)StringCchCopyExW(a2, v3, v6, 0LL, 0LL, 0x900u) >= 0 )
          v5 = 1;
      }
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  return v5;
}
