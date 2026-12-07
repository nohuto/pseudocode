/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     GetRootLibraryFromItemOrSearch
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsInLibrary(IUnknown *a1)
{
  BOOL v2; // ebx
  IUnknown *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware((struct IShellItem *)a1) )
  {
    v2 = (int)GetRootLibraryFromItemOrSearch(a1, &v4) >= 0;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v4);
  return v2;
}
