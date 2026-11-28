/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18037066C
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037F150 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037F44C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18006830C (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x1801DC816 (GetRootLibraryFromItemOrSearch.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsInLibrary(IUnknown *a1)
{
  BOOL v2; // ebx
  IUnknown *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware((struct IShellItem *)a1) )
    v2 = (int)GetRootLibraryFromItemOrSearch(a1, &v4) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v4);
  return v2;
}
