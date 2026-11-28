/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800FE430
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x180104750 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Append@ShStrW@@QEAAJPEBG@Z @ 0x1800F8DBC (-Append@ShStrW@@QEAAJPEBG@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180103A14 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18010487C (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1801DAE78 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801DAEE0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        LPWSTR *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  PWSTR bstrVal; // rcx
  __int64 v9; // [rsp+30h] [rbp-D0h]
  unsigned int v10; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR pv; // [rsp+48h] [rbp-B8h]
  LONG rgIndices; // [rsp+50h] [rbp-B0h]
  PWSTR ppszOut; // [rsp+58h] [rbp-A8h] BYREF
  BSTR bstrString; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp-90h] BYREF
  _WORD v17[68]; // [rsp+90h] [rbp-70h] BYREF
  LPCWSTR psz; // [rsp+118h] [rbp+18h]
  int v19; // [rsp+120h] [rbp+20h]
  _WORD v20[68]; // [rsp+130h] [rbp+30h] BYREF
  LPCWSTR lpString; // [rsp+1B8h] [rbp+B8h]
  int v22; // [rsp+1C0h] [rbp+C0h]
  wchar_t pszDest[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v24; // [rsp+1D8h] [rbp+D8h]

  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a2->lpVtbl->GetNameCount)(a2, &v10);
  if ( v5 >= 0 )
  {
    v17[0] = 0;
    psz = v17;
    v19 = 65;
    ShStrW::Append(
      (ShStrW *)v17,
      L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&");
    v6 = 0;
    if ( v10 )
    {
      while ( 1 )
      {
        if ( v5 < 0 )
          goto LABEL_24;
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v6,
               &bstrString);
        if ( v5 >= 0 )
          break;
LABEL_21:
        if ( ++v6 >= v10 )
        {
          if ( v5 < 0 )
            goto LABEL_24;
          goto LABEL_23;
        }
      }
      v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
             a2,
             bstrString,
             &propvar);
      if ( v5 < 0 )
      {
LABEL_20:
        SysFreeString(bstrString);
        goto LABEL_21;
      }
      *(_QWORD *)pszDest = 0LL;
      v24 = 0;
      ppszOut = 0LL;
      if ( propvar.vt == 31 || propvar.vt == 8 )
      {
        rgIndices = 0;
        bstrVal = 0LL;
        pv = 0LL;
        v5 = -2147024809;
        if ( (propvar.vt & 0xFFF) != 0x1F && (propvar.vt & 0xFFF) != 8 )
          goto LABEL_13;
        bstrVal = propvar.bstrVal;
        v5 = 0;
      }
      else
      {
        LODWORD(v9) = propvar.vt;
        StringCchPrintfExW(pszDest, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v9);
        v5 = PropVariantToStringAlloc(&propvar, &ppszOut);
        bstrVal = ppszOut;
      }
      pv = bstrVal;
LABEL_13:
      if ( v5 >= 0 )
      {
        v5 = _EscapeField((const unsigned __int16 *)bstrVal, &ppwsz);
        if ( v5 >= 0 )
        {
          v20[0] = 0;
          lpString = v20;
          v22 = 65;
          v5 = ShStrW::Printf((ShStrW *)v20, (wchar_t *)L"%s%s=%s&", bstrString, pszDest, ppwsz);
          if ( v5 >= 0 )
            v5 = ShStrW::Append((ShStrW *)v17, lpString);
          CoTaskMemFree(ppwsz);
          ShStrW::Reset((ShStrW *)v20);
        }
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
      goto LABEL_20;
    }
LABEL_23:
    v5 = SHStrDupW(psz, a3);
LABEL_24:
    ShStrW::Reset((ShStrW *)v17);
  }
  return (unsigned int)v5;
}
