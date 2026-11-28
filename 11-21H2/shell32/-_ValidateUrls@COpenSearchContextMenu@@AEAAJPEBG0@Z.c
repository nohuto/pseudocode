/*
 * XREFs of ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x180576738
 * Callers:
 *     ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1805763D0 (-Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenSearchContextMenu::_ValidateUrls(
        COpenSearchContextMenu *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  BOOL v6; // eax
  OLECHAR *v7; // rcx
  BSTR pbstr; // [rsp+20h] [rbp-40h] BYREF
  IUri *v10; // [rsp+28h] [rbp-38h] BYREF
  IUri *ppURI; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+3Ch] [rbp-24h] BYREF
  int v14; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+48h] [rbp-18h] BYREF

  v5 = -2147467259;
  ppURI = 0LL;
  if ( CreateUri(a2, 4u, 0LL, &ppURI) >= 0 )
  {
    v10 = 0LL;
    if ( CreateUri(a3, 4u, 0LL, &v10) < 0
      || ((int (__fastcall *)(IUri *, IUri *, int *))ppURI->lpVtbl[9].QueryInterface)(ppURI, v10, &v12) < 0
      || v12
      || ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl[8].QueryInterface)(ppURI, &v13) < 0
      || ((int (__fastcall *)(IUri *, int *))v10->lpVtbl[8].QueryInterface)(v10, &v14) < 0
      || v13 != v14 )
    {
      goto LABEL_20;
    }
    v6 = v13 == 2 || v13 == 11;
    *((_DWORD *)this + 20) = v6;
    pbstr = 0LL;
    if ( ((int (__fastcall *)(IUri *, BSTR *))ppURI->lpVtbl[4].AddRef)(ppURI, &pbstr) >= 0 )
    {
      v7 = pbstr;
      if ( !pbstr )
      {
LABEL_19:
        SysFreeString(v7);
LABEL_20:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
        goto LABEL_21;
      }
      if ( SysStringLen(pbstr) )
      {
        psz2 = 0LL;
        if ( ((int (__fastcall *)(IUri *, PCWSTR *))v10->lpVtbl[4].AddRef)(v10, &psz2) >= 0 )
          v5 = UrlCompareW(pbstr, psz2, 0) != 0 ? 0x80004005 : 0;
        SysFreeString((BSTR)psz2);
      }
    }
    v7 = pbstr;
    goto LABEL_19;
  }
LABEL_21:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppURI);
  return v5;
}
