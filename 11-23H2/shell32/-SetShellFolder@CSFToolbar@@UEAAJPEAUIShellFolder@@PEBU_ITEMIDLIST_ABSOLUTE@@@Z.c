/*
 * XREFs of ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180671230
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1806648F0 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18067FA00 (-SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2700 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803328B4 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1806749DC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::SetShellFolder(CSFToolbar *this, IUnknown *punk, LPCITEMIDLIST pidl)
{
  HRESULT v4; // eax
  const struct _GUID *v5; // r8
  HRESULT v6; // edi
  __int64 *v7; // rcx
  void *v8; // r15
  __int64 v9; // r12
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF

  if ( punk )
    v4 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  else
    v4 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v4;
  if ( v4 < 0 )
    return (unsigned int)v6;
  if ( (int)_ConvertToNavigationItem((IUnknown *)ppv, 1u, v5, (void **)&punka) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, punka);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  v7 = (__int64 *)ppv;
  v8 = (void *)*((_QWORD *)this + 26);
  v9 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  v10 = *v7;
  v12 = v9;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, char *))(v10 + 24))(
         v7,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 216);
  if ( v6 >= 0 )
  {
    v6 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)this + 26);
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 92) |= 0x20000u;
      CoTaskMemFree(v8);
      SafeRelease<IShellFolder>(&v12);
      goto LABEL_11;
    }
    SafeRelease<IShellFolder>((__int64 *)this + 27);
  }
  *((_QWORD *)this + 27) = v9;
  *((_QWORD *)this + 26) = v8;
LABEL_11:
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
  if ( (*((_BYTE *)this + 368) & 2) != 0 )
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}
