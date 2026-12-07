/*
 * XREFs of ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::_GetMetadataIcon(CMtPtLocal *this, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // r12
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdi
  void *v7; // r14
  int ObjectProperties; // esi
  _QWORD *v9; // r8
  int v10; // esi
  unsigned int v11; // r9d
  unsigned int v12; // edi
  _QWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  const WCHAR *v17; // r8
  unsigned __int64 v18; // r9
  char **v19; // rax
  __int64 v20; // r8
  int v22; // [rsp+20h] [rbp-B9h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-99h] BYREF
  void *v24; // [rsp+48h] [rbp-91h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-81h] BYREF
  LPOLESTR lpsz; // [rsp+60h] [rbp-79h] BYREF
  __int64 v28; // [rsp+68h] [rbp-71h]
  __int64 v29; // [rsp+70h] [rbp-69h]
  IID rclsid; // [rsp+78h] [rbp-61h] BYREF
  DEVPROPKEY v31; // [rsp+88h] [rbp-51h] BYREF
  int v32; // [rsp+9Ch] [rbp-3Dh]
  __int64 v33; // [rsp+A0h] [rbp-39h]
  DEVPROPKEY v34; // [rsp+B0h] [rbp-29h] BYREF
  int v35; // [rsp+C4h] [rbp-15h]
  __int64 v36; // [rsp+C8h] [rbp-11h]
  DEVPROPKEY v37; // [rsp+D0h] [rbp-9h]
  int v38; // [rsp+E4h] [rbp+Bh]
  __int64 v39; // [rsp+E8h] [rbp+Fh]

  v3 = a3;
  v5 = 0;
  *a2 = 0;
  rclsid = GUID_NULL;
  v6 = 0LL;
  v23 = 0LL;
  v7 = 0LL;
  v24 = 0LL;
  v31 = DEVPKEY_Device_ContainerId;
  v32 = 0;
  v33 = 0LL;
  ObjectProperties = DevGetObjectProperties(
                       1LL,
                       *(_QWORD *)(*((_QWORD *)this + 72) + 112LL),
                       0LL,
                       1LL,
                       (__int64)&v31,
                       (__int64)&v26,
                       (__int64)&v25);
  if ( ObjectProperties >= 0 )
  {
    v9 = v25;
    if ( v26 == 1
      && *((_DWORD *)v25 + 4) == 2
      && IsEqualGUID(v25, &DEVPKEY_Device_ContainerId)
      && *((_DWORD *)v9 + 9) >= 0x10u )
    {
      rclsid = *(IID *)v9[5];
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v26, (__int64)v9);
    v25 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      if ( IsEqualGUID(&rclsid, &GUID_NULL) )
      {
        goto LABEL_34;
      }
      lpsz = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v28 = -1LL;
      v29 = -1LL;
      v10 = StringFromCLSID(&rclsid, &lpsz);
      if ( v10 >= 0 )
      {
        v34 = DEVPKEY_DeviceContainer_Icon;
        v35 = 0;
        v36 = 0LL;
        v37 = DEVPKEY_DeviceContainer_MetadataPath;
        v38 = 0;
        v39 = 0LL;
        v10 = DevGetObjectProperties(2LL, (__int64)lpsz, 0LL, 2LL, (__int64)&v34, (__int64)&v26, (__int64)&v25);
        if ( v10 >= 0 )
        {
          v11 = v26;
          if ( v26 == 2 )
          {
            v12 = 0;
            while ( 1 )
            {
              v13 = &v25[6 * v12];
              if ( *((_DWORD *)v13 + 4) == 57 )
              {
                if ( !IsEqualGUID(&v25[6 * v12], &DEVPKEY_DeviceContainer_Icon) )
                {
                  goto LABEL_27;
                }
                v17 = *(const WCHAR **)(v16 + 40);
                if ( !v17 )
                {
                  goto LABEL_27;
                }
                v18 = -1LL;
                do
                {
                  ++v18;
                }
                while ( v17[v18] );
                v19 = (char **)&v23;
              }
              else
              {
                if ( *((_DWORD *)v13 + 4) != 71 )
                {
                  goto LABEL_27;
                }
                if ( !IsEqualGUID(&v25[6 * v12], &DEVPKEY_DeviceContainer_MetadataPath) )
                {
                  goto LABEL_27;
                }
                v17 = *(const WCHAR **)(v20 + 40);
                if ( !v17 )
                {
                  goto LABEL_27;
                }
                v18 = -1LL;
                do
                {
                  ++v18;
                }
                while ( v17[v18] );
                v19 = (char **)&v24;
              }
              _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v17, v18, v22, v19);
              v11 = v26;
LABEL_27:
              if ( ++v12 >= v11 )
              {
                v6 = v23;
                v7 = v24;
                goto LABEL_30;
              }
            }
          }
          v10 = -2147418113;
LABEL_30:
          DevFreeObjectProperties(v11, (__int64)v25);
          v25 = 0LL;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      if ( v10 >= 0 )
      {
LABEL_34:
        if ( v6 && v7 && (int)StringCchCopyExW(a2, v3, v6, 0LL, 0LL, 0x900u) >= 0 )
        {
          v5 = 1;
        }
      }
    }
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  return v5;
}
