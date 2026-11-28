/*
 * XREFs of ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805C78F8
 * Callers:
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1805C4560 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x1805C55E0 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x1805C5714 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805C780C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805D4D80 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSFToolbar::_SortDPA(CSFToolbar *this, struct _DPA *a2)
{
  LPARAM v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rax
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v4 = *((_QWORD *)this + 27);
  if ( v4 && a2 && *(_DWORD *)a2 )
  {
    lParam[0] = 0LL;
    lParam[1] = v4;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = *((_DWORD *)this + 92);
    lParam[0] = (v5 >> 11) & 1;
    v6 = 0LL;
    if ( (v5 & 0x2000000) != 0 )
      v6 = 0x10000000LL;
    *(_QWORD *)&v9 = v6;
    DPA_Sort(a2, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)lParam);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam[1] + 16LL))(lParam[1]);
  }
}
