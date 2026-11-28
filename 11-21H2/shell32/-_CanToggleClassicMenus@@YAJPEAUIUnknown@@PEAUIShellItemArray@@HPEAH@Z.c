/*
 * XREFs of ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B8560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z @ 0x1802B90BC (-_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall _CanToggleClassicMenus(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  struct IUnknown *v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_AlwaysShowClassicMenu) )
  {
    *a4 = 2;
  }
  else
  {
    ppvOut = 0LL;
    *a4 = 5;
    if ( IUnknown_QueryService(punk, &IID_IExplorerToolbar, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
    {
      *a4 = 4;
      if ( (int)_GetClassicMenusState(v6, &v8) >= 0 )
      {
        if ( v8 )
          *a4 |= 8u;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return 0LL;
}
