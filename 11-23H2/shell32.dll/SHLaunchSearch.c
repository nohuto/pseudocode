/*
 * XREFs of SHLaunchSearch
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsExplorerDefaultSearchProvider@@YAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHFindComputer
 *     SHRestricted
 */

__int64 __fastcall SHLaunchSearch(HWND a1, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)_ItemWantsFindComputer(a3) )
    {
      return !SHFindComputer((__int64)a3, 0LL) ? 0x80004005 : 0;
    }
    else if ( IsExplorerDefaultSearchProvider() )
    {
      v6 = CoCreateInstance(
             &GUID_70cba7d2_50a5_4383_8aa5_b378c01c7364,
             0LL,
             1u,
             &GUID_2946cccb_31c6_4323_92d4_b418f3e40b77,
             &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, const ITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a3, 0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)_LaunchSearch(a1, a2, a3);
    }
  }
  return (unsigned int)v6;
}
