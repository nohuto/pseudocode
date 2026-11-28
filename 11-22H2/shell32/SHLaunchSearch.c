/*
 * XREFs of SHLaunchSearch @ 0x1802A61B0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsExplorerDefaultSearchProvider@@YAHXZ @ 0x18029AB88 (-IsExplorerDefaultSearchProvider@@YAHXZ.c)
 *     ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029FC74 (-_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029FD58 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFindComputer @ 0x1802A56C0 (SHFindComputer.c)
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
      return !SHFindComputer() ? 0x80004005 : 0;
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
