/*
 * XREFs of ?SetTrackMenuPopup@CMenuBand@@QEAAXPEAUIUnknown@@@Z @ 0x18066DF94
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180679F0C (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18067A494 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z @ 0x180043A44 (--$SafeRelease@UIMenuPopup@@@@YAXPEAPEAUIMenuPopup@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::SetTrackMenuPopup(CMenuBand *this, struct IUnknown *a2)
{
  char *v2; // rdi

  v2 = (char *)this + 320;
  SafeRelease<IMenuPopup>((__int64 *)this + 40);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
      v2);
}
