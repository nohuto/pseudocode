/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x180361AE4
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180361D60 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(const OLECHAR *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  HRESULT Objects; // ebx
  __int64 v5; // r9
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v12; // [rsp+40h] [rbp-59h] BYREF
  __int64 v13; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15; // [rsp+58h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-39h]
  CLSID pclsid; // [rsp+68h] [rbp-31h] BYREF
  int v18; // [rsp+78h] [rbp-21h] BYREF
  DEVPROPKEY v19; // [rsp+80h] [rbp-19h]
  int v20; // [rsp+94h] [rbp-5h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A4h] [rbp+Bh]
  CLSID *p_pclsid; // [rsp+A8h] [rbp+Fh]
  DEVPROPKEY v25; // [rsp+B0h] [rbp+17h] BYREF
  int v26; // [rsp+C4h] [rbp+2Bh]
  __int64 v27; // [rsp+C8h] [rbp+2Fh]

  *a2 = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Objects = CLSIDFromString(a1, &pclsid);
  v25 = DEVPKEY_NAME;
  v26 = 0;
  v27 = 0LL;
  v12 = 0;
  v13 = 0LL;
  if ( Objects >= 0 )
  {
    v19 = DEVPKEY_Device_ModelId;
    v18 = 2;
    p_pclsid = &pclsid;
    v20 = 0;
    v21 = 0LL;
    v22 = 13;
    v23 = 16;
    Objects = DevGetObjects(2LL, 4LL, 1LL, &v25, 1, &v18, &v12, &v13);
    if ( Objects >= 0 )
    {
      v6 = 0;
      if ( !v12 )
        goto LABEL_13;
      while ( 1 )
      {
        v7 = v13 + 32LL * v6;
        if ( *(_DWORD *)(v7 + 16) == 1 )
        {
          v8 = *(_QWORD *)(v7 + 24);
          if ( *(_DWORD *)(v8 + 16) == 10 )
          {
            v9 = *(_QWORD *)v8 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
            if ( *(_QWORD *)v8 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
              v9 = *(_QWORD *)(v8 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
            if ( !v9 && *(_DWORD *)(v8 + 32) == 18 )
              break;
          }
        }
        if ( ++v6 >= v12 )
          goto LABEL_13;
      }
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v14,
              *(_QWORD *)(v8 + 40),
              0xFFFFFFFFFFFFFFFFuLL,
              v5);
      v3 = v14;
      Objects = v10;
      if ( v10 >= 0 )
      {
LABEL_13:
        if ( !v3 || (Objects = 0, !*v3) )
          Objects = -2147418113;
      }
    }
    if ( v13 )
    {
      DevFreeObjects(v12);
      v13 = 0LL;
    }
    if ( Objects >= 0 )
    {
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a2 = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)Objects;
}
