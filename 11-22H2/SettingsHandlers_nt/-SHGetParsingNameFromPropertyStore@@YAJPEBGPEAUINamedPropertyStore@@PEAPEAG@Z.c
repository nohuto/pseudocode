/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18010F010
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1801142B0 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1801132B8 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1801145C0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18020BE0C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18020BEA4 (-Printf@ShStrW@@QEAAJPEBGZZ.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18020BF0C (-Reset@ShStrW@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        LPWSTR *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // edi
  PWSTR bstrVal; // rcx
  unsigned int v9; // r8d
  __int64 v11; // [rsp+30h] [rbp-D0h]
  unsigned int v12; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR pv; // [rsp+48h] [rbp-B8h]
  LONG rgIndices; // [rsp+50h] [rbp-B0h]
  PWSTR ppszOut; // [rsp+58h] [rbp-A8h] BYREF
  BSTR bstrString; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp-90h] BYREF
  _WORD v19[68]; // [rsp+90h] [rbp-70h] BYREF
  LPCWSTR psz; // [rsp+118h] [rbp+18h]
  int v21; // [rsp+120h] [rbp+20h]
  _WORD v22[68]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 *v23; // [rsp+1B8h] [rbp+B8h]
  int v24; // [rsp+1C0h] [rbp+C0h]
  wchar_t Buffer[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v26; // [rsp+1D8h] [rbp+D8h]

  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a2->lpVtbl->GetNameCount)(a2, &v12);
  if ( v5 >= 0 )
  {
    v19[0] = 0;
    psz = v19;
    v21 = 65;
    ShStrW::Append(
      (ShStrW *)v19,
      L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&",
      v6);
    v7 = 0;
    if ( v12 )
    {
      while ( 1 )
      {
        if ( v5 < 0 )
          goto LABEL_24;
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v7,
               &bstrString);
        if ( v5 >= 0 )
          break;
LABEL_21:
        if ( ++v7 >= v12 )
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
      *(_QWORD *)Buffer = 0LL;
      v26 = 0;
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
        LODWORD(v11) = propvar.vt;
        StringCchPrintfExW(Buffer, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v11);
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
          v22[0] = 0;
          v23 = v22;
          v24 = 65;
          v5 = ShStrW::Printf((ShStrW *)v22, L"%s%s=%s&", bstrString, Buffer, ppwsz);
          if ( v5 >= 0 )
            v5 = ShStrW::Append((ShStrW *)v19, v23, v9);
          CoTaskMemFree(ppwsz);
          ShStrW::Reset((ShStrW *)v22);
        }
        CoTaskMemFree(ppszOut);
      }
      PropVariantClear(&propvar);
      goto LABEL_20;
    }
LABEL_23:
    v5 = SHStrDupW(psz, a3);
LABEL_24:
    ShStrW::Reset((ShStrW *)v19);
  }
  return (unsigned int)v5;
}
