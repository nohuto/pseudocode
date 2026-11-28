/*
 * XREFs of ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1805D22E0
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805D4F80 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805D50C0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5448 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805D7150 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_RefreshParent(struct IUnknown *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  HRESULT v5; // edi
  ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // rbx
  void *ppvOut; // [rsp+20h] [rbp-88h] BYREF
  int v10[12]; // [rsp+30h] [rbp-78h] BYREF
  ITEMIDLIST *v11; // [rsp+60h] [rbp-48h]
  LPITEMIDLIST ID; // [rsp+68h] [rbp-40h]

  v5 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_SMenuBandParent,
         &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = ILClone(a2);
    v7 = v6;
    if ( v6 )
    {
      ILRemoveLastID(v6);
      v10[0] = 1;
      v11 = v7;
      ID = ILFindLastID(a2);
      v5 = (*(__int64 (__fastcall **)(void *, int *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v10, a3);
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
