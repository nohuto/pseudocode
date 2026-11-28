/*
 * XREFs of ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801DC46C
 * Callers:
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B8F60 (-GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x1801B8FF0 (-GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z.c)
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B98B0 (-GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

__int64 __fastcall CSettingsManager::ReadSettingsStrings(
        CSettingsManager *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v7; // r15
  unsigned __int16 *v8; // r14
  int v9; // edi
  LSTATUS ValueW; // eax
  __int64 v11; // r9
  bool v12; // sf
  LSTATUS v13; // eax
  __int64 v14; // r9
  bool v15; // sf
  int v16; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  _WORD pvData[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v22 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v8 = 0LL;
  v24 = 0LL;
  v9 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( a2 )
  {
    pcbData = 520;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               a2,
               2u,
               0LL,
               pvData,
               &pcbData);
    v12 = ValueW < 0;
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        v12 = 1;
    }
    if ( !v12 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v22,
             (__int64)pvData,
             0xFFFFFFFFFFFFFFFFuLL,
             v11);
      if ( v9 < 0 )
        goto LABEL_23;
      v7 = v22;
    }
  }
  if ( a3 )
  {
    pcbData = 520;
    v13 = RegGetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
            a3,
            2u,
            0LL,
            pvData,
            &pcbData);
    v15 = v13 < 0;
    if ( v13 )
    {
      pvData[0] = 0;
      if ( v13 > 0 )
        v15 = 1;
    }
    if ( !v15 )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v19,
              (__int64)pvData,
              0xFFFFFFFFFFFFFFFFuLL,
              v14);
      v8 = v19;
      v9 = v16;
    }
  }
  if ( v9 >= 0 )
  {
    if ( a4 )
    {
      v22 = 0LL;
      v24 = 0LL;
      v23 = 0LL;
      *a4 = v7;
    }
    if ( a5 )
    {
      v19 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      *a5 = v8;
    }
  }
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)v9;
}
