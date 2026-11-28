/*
 * XREFs of SHNavigateToFavorite @ 0x1805A3034
 * Callers:
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x1805C7EE0 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x1805C89B0 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetNavigateTarget @ 0x1805A2EB4 (SHGetNavigateTarget.c)
 */

__int64 __fastcall SHNavigateToFavorite(IUnknown *a1, const struct _ITEMIDLIST_RELATIVE *a2, IUnknown *a3, int a4)
{
  HRESULT v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-10h] BYREF

  if ( (int)SHGetNavigateTarget(a1, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv) < 0 )
    return 1;
  v6 = IUnknown_QueryService(
         a3,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, a4 | 1u);
    if ( v6 >= 0 )
      v6 = 0;
    (*(void (**)(void))(*(_QWORD *)ppvOut + 16LL))();
  }
  CoTaskMemFree(pv);
  if ( v6 < 0 )
    return 1;
  return (unsigned int)v6;
}
