/*
 * XREFs of ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z
 * Callers:
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z
 * Callees:
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?Append@ShStrW@@QEAAJPEBGK@Z
 *     ?Printf@ShStrW@@QEAAJPEBGZZ
 *     ?Reset@ShStrW@@QEAAXXZ
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SHGetParsingNameFromPropertyStore(
        const unsigned __int16 *a1,
        struct INamedPropertyStore *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned __int16 *bstrVal; // rcx
  __int64 v9; // [rsp+30h] [rbp-D0h]
  unsigned int v10; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *pv; // [rsp+48h] [rbp-B8h]
  LONG rgIndices; // [rsp+50h] [rbp-B0h]
  PWSTR ppszOut; // [rsp+58h] [rbp-A8h] BYREF
  BSTR bstrString; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT propvar; // [rsp+70h] [rbp-90h] BYREF
  _WORD v17[68]; // [rsp+90h] [rbp-70h] BYREF
  LPCWSTR psz; // [rsp+118h] [rbp+18h]
  int v19; // [rsp+120h] [rbp+20h]
  unsigned __int16 *v20[17]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 *v21; // [rsp+1B8h] [rbp+B8h]
  int v22; // [rsp+1C0h] [rbp+C0h]
  wchar_t Buffer[4]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v24; // [rsp+1D8h] [rbp+D8h]

  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))a2->lpVtbl->GetNameCount)(a2, &v10);
  if ( v5 >= 0 )
  {
    v17[0] = 0;
    psz = v17;
    v19 = 65;
    ShStrW::Append(
      (ShStrW *)v17,
      (WCHAR *)L"::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={267cf8a9-f4e3-41e6-95b1-af881be130ff}&");
    v6 = 0;
    if ( v10 )
    {
      while ( 1 )
      {
        if ( v5 < 0 )
        {
          goto LABEL_24;
        }
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
               a2,
               v6,
               &bstrString);
        if ( v5 >= 0 )
        {
          break;
        }
LABEL_21:
        if ( ++v6 >= v10 )
        {
          if ( v5 < 0 )
          {
            goto LABEL_24;
          }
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
      v24 = 0;
      ppszOut = 0LL;
      if ( propvar.vt == 31 || propvar.vt == 8 )
      {
        rgIndices = 0;
        bstrVal = 0LL;
        pv = 0LL;
        v5 = -2147024809;
        if ( (propvar.vt & 0xFFF) != 0x1F && (propvar.vt & 0xFFF) != 8 )
        {
          goto LABEL_13;
        }
        bstrVal = propvar.bstrVal;
        v5 = 0;
      }
      else
      {
        LODWORD(v9) = propvar.vt;
        StringCchPrintfExW(Buffer, 6uLL, 0LL, 0LL, 0x800u, L":%04x", v9);
        v5 = PropVariantToStringAlloc(&propvar, &ppszOut);
        bstrVal = ppszOut;
      }
      pv = bstrVal;
LABEL_13:
      if ( v5 >= 0 )
      {
        v5 = _EscapeField(bstrVal, &ppwsz);
        if ( v5 >= 0 )
        {
          LOWORD(v20[0]) = 0;
          v21 = (unsigned __int16 *)v20;
          v22 = 65;
          v5 = ShStrW::Printf(v20, (size_t *)L"%s%s=%s&", bstrString, Buffer, ppwsz);
          if ( v5 >= 0 )
          {
            v5 = ShStrW::Append((ShStrW *)v17, v21);
          }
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
