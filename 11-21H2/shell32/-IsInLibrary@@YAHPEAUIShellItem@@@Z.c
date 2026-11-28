/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18022AF3C
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023D494 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023D790 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x180034DB4 (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x18059C450 (GetRootLibraryFromItemOrSearch.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware(a1) )
    v2 = (int)GetRootLibraryFromItemOrSearch(a1) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v4);
  return v2;
}
