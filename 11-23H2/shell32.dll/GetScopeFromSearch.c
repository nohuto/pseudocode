/*
 * XREFs of ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 * Callers:
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z
 *     GetRootLibraryFromItemOrSearch
 * Callees:
 *     ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetScopeFromSearch(struct IShellItem *a1, struct IShellItem **a2)
{
  int ScopesFromSearch; // ebx
  struct IShellItemArray *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v6);
  ScopesFromSearch = GetScopesFromSearch(a1, &v6);
  if ( ScopesFromSearch >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, int *))v6->lpVtbl->GetCount)(v6, &v7) >= 0 && v7 == 1 )
    {
      ScopesFromSearch = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v6->lpVtbl->GetItemAt)(
                           v6,
                           0LL,
                           a2);
    }
    else
    {
      ScopesFromSearch = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v6);
  return (unsigned int)ScopesFromSearch;
}
