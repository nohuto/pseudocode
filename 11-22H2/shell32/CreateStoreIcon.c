/*
 * XREFs of CreateStoreIcon @ 0x1804A827C
 * Callers:
 *     ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18030BCD0 (-GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A743C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     AssocCreateElement @ 0x18002BA20 (AssocCreateElement.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemInKnownFolder @ 0x1800A3460 (SHCreateItemInKnownFolder.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateStoreIcon(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD, PCWSTR *); // rsi
  int v11; // eax
  HRESULT v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszItem; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0LL;
  v19 = 0LL;
  v4 = AssocCreateElement(
         &CLSID_AssocProtocolElementIgnoreUnknown,
         (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
         &v19);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 177LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (int)"shell\\shell32\\openwithmenu.cpp", (const char *)v6);
    goto LABEL_22;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v19 + 32LL))(v19, L"ms-windows-store");
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
           v19,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &v16);
    v5 = v8;
    if ( v8 >= 0 )
    {
      pszItem = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v9 = v16;
      v10 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v16 + 24LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      v21 = -1LL;
      v22 = -1LL;
      v11 = v10(v9, 458757LL, 0LL, &pszItem);
      v5 = v11;
      if ( v11 >= 0 )
      {
        ppv = 0LL;
        v12 = SHCreateItemInKnownFolder(
                &FOLDERID_AppsFolder,
                0x4000u,
                pszItem,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &ppv);
        v5 = v12;
        if ( v12 >= 0 )
        {
          v18 = 0LL;
          v13 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                  ppv,
                  &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                  &v18);
          v5 = v13;
          if ( v13 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v18 + 24LL))(
                    v18,
                    a1,
                    536870916LL,
                    a2);
            v5 = v14;
            if ( v14 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC3,
                (int)"shell\\shell32\\openwithmenu.cpp",
                (const char *)(unsigned int)v14);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC1,
              (int)"shell\\shell32\\openwithmenu.cpp",
              (const char *)(unsigned int)v13);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBE,
            (int)"shell\\shell32\\openwithmenu.cpp",
            (const char *)(unsigned int)v12);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
        }
      }
      else
      {
        if ( v11 == -2147024894 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v16);
          v5 = -2147024894;
          goto LABEL_22;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBB,
          (int)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB7,
        (int)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v8);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v16);
    goto LABEL_22;
  }
  if ( v5 != -2147023741 )
  {
    v6 = (unsigned int)v5;
    v7 = 180LL;
    goto LABEL_7;
  }
  v5 = -2147023741;
LABEL_22:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
  return (unsigned int)v5;
}
