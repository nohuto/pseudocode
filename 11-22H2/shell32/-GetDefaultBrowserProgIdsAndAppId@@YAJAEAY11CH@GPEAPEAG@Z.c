/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180554CCC
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18034AF20 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18055491C (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x180554BA8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18055508C (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x18034271C (QueryUserAssocAndVerifyHash.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1805554F4 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  unsigned __int16 *v3; // r14
  unsigned int v4; // eax
  unsigned __int16 *v5; // r8
  int AppIdFromProgId; // ebx
  int v7; // r12d
  WCHAR **v8; // r15
  WCHAR *v9; // rdi
  HKEY v10; // rax
  HKEY v11; // r14
  __int64 v12; // rcx
  int v13; // r14d
  unsigned __int16 **v14; // rdi
  unsigned int v15; // edi
  LPCWCH *v16; // r14
  int v17; // eax
  unsigned __int16 *v18; // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 **); // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  char v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v26[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = (unsigned __int16 *)a1;
  v4 = 0;
  v5 = (unsigned __int16 *)a1;
  do
  {
    *v5 = 0;
    ++v4;
    v5 += 39;
  }
  while ( v4 < 2 );
  if ( a2 )
    *a2 = 0LL;
  AppIdFromProgId = 0;
  v7 = 0;
  v8 = (WCHAR **)&c_browserExts;
  while ( (unsigned __int64)v7 < 2 )
  {
    v9 = *v8;
    v21 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v10) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v11 = v10;
      if ( v10 )
      {
        Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v21);
        AppIdFromProgId = QuerySourceCreateFromKey(v11, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v21);
        RegCloseKey(v11);
      }
      else
      {
        AppIdFromProgId = -2147024894;
      }
      v3 = (unsigned __int16 *)a1;
    }
    else
    {
      AppIdFromProgId = StringCchPrintfW(
                          v26,
                          260LL,
                          L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                          v9);
      if ( AppIdFromProgId >= 0 )
      {
        Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v21);
        AppIdFromProgId = QuerySourceCreateFromKey(
                            -2147483647LL,
                            v26,
                            0LL,
                            &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                            &v21);
      }
    }
    if ( AppIdFromProgId < 0 )
      goto LABEL_19;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    AppIdFromProgId = QueryUserAssocAndVerifyHash(v12, v21, v9, &v22);
    if ( AppIdFromProgId >= 0 )
      AppIdFromProgId = StringCchCopyW((char *)&v3[39 * v7], 39LL, (char *)v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    if ( AppIdFromProgId < 0 )
    {
LABEL_19:
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      TryToResetToRecommendedApp(v9, &pszStart, 0LL, 0, (const unsigned __int16 **)&v22);
      if ( v22 )
        AppIdFromProgId = StringCchCopyW((char *)&v3[39 * v7], 39LL, (char *)v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    }
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v21);
    ++v7;
    ++v8;
    if ( AppIdFromProgId < 0 )
      return (unsigned int)AppIdFromProgId;
  }
  `eh vector constructor iterator'(
    (char *)&v22,
    24LL,
    2LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v13 = 0;
  v14 = &v22;
  while ( (unsigned __int64)v13 < 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v14[1] = (unsigned __int16 *)-1LL;
    v14[2] = (unsigned __int16 *)-1LL;
    AppIdFromProgId = _GetAppIdFromProgId((*a1)[v13++], v14);
    v14 += 3;
    if ( AppIdFromProgId < 0 )
      goto LABEL_34;
  }
  v15 = 1;
  v16 = (LPCWCH *)&v25;
  while ( v15 < 2 )
  {
    v17 = CompareStringOrdinal(*(v16 - 3), -1, *v16, -1, 1);
    ++v15;
    v16 += 3;
    if ( v17 != 2 )
    {
      AppIdFromProgId = -2147024894;
      goto LABEL_34;
    }
  }
  if ( a2 )
  {
    v18 = v22;
    v22 = 0LL;
    v24 = 0LL;
    v23 = 0LL;
    *a2 = v18;
  }
LABEL_34:
  `eh vector destructor iterator'(
    (char *)&v22,
    24LL,
    2LL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)AppIdFromProgId;
}
