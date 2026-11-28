/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18036FE5C
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037E930 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EC2C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x180068FAC (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x1801DCC86 (GetRootLibraryFromItemOrSearch.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsInLibrary(IUnknown *a1, __int64 a2, __int64 a3)
{
  BOOL v4; // ebx
  IUnknown *v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v6 = 0LL;
  if ( IsItemTopViewAware((struct IShellItem *)a1, a2, a3) )
    v4 = (int)GetRootLibraryFromItemOrSearch(a1, &v6) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
  return v4;
}
