/*
 * XREFs of ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180679F0C
 * Callers:
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z @ 0x18067A518 (-PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x180044258 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z @ 0x18066DF94 (-SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x18067CBC8 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::GetSubMenu(
        CMenuBand **this,
        __int64 a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // edi
  int v7; // edi
  CMenuBand *v8; // rcx
  __int64 v9; // rcx
  HWND phwnd; // [rsp+30h] [rbp-20h] BYREF
  struct IShellMenu *v12; // [rsp+38h] [rbp-18h] BYREF

  v5 = a2;
  *a5 = 0LL;
  if ( ((*((__int64 (__fastcall **)(CMenuBand **, __int64, const struct _GUID *, const struct _GUID *))*this + 15))(
          this,
          a2,
          a3,
          a4) & 0x200) != 0
    || (*((_BYTE *)this[5] + 304) & 8) != 0 )
  {
    v7 = (*((__int64 (__fastcall **)(CMenuBand **, _QWORD, GUID *, void **))*this + 36))(
           this,
           v5,
           &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
           a5);
    if ( v7 >= 0 )
      CMenuBand::SetTrackMenuPopup(this[5], (struct IUnknown *)*a5);
  }
  else
  {
    v7 = (*((__int64 (__fastcall **)(CMenuBand **, _QWORD, _QWORD, GUID *, struct IShellMenu **))*this + 11))(
           this,
           v5,
           0LL,
           &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
           &v12);
    if ( v7 >= 0 )
    {
      if ( this[3]
        && ((__int64 (__fastcall *)(struct IShellMenu *, GUID *, HWND *))v12->lpVtbl->QueryInterface)(
             v12,
             &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
             &phwnd) >= 0 )
      {
        if ( *((_DWORD *)this + 8) )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 120LL))(phwnd);
        (*(void (__fastcall **)(HWND, CMenuBand *))(*(_QWORD *)phwnd + 128LL))(phwnd, this[3]);
        (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      CMenuBand::SetTracked(this[5], (HWND *)this);
      v7 = CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, v12);
      ((void (__fastcall *)(struct IShellMenu *))v12->lpVtbl->Release)(v12);
      if ( v7 >= 0 )
      {
        (***((void (__fastcall ****)(_QWORD, GUID *, void **))this[5] + 39))(
          *((_QWORD *)this[5] + 39),
          &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
          a5);
        v8 = this[5];
        phwnd = 0LL;
        IUnknown_GetWindow(*((IUnknown **)v8 + 39), &phwnd);
        v9 = *((_QWORD *)this[5] + 34);
        if ( v9 )
          PostMessageW(*(HWND *)(v9 + 32), g_nMBAutomation, (WPARAM)phwnd, -1LL);
      }
    }
  }
  return (unsigned int)v7;
}
