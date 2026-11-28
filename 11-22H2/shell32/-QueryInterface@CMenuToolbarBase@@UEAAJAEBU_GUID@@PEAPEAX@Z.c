/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18067B290
 * Callers:
 *     ?QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801834D0 (-QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180680220 (-QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180685260 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180686A40 (-QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048D20 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::QueryInterface(CMenuBand **this, const struct _GUID *a2, CMenuBand ***a3)
{
  void **v5; // r8
  GUID *v6; // r9
  unsigned int v7; // ebx

  v7 = 0;
  if ( IsEqualGUID(a2, &CLSID_MenuToolbarBase) && v5 )
  {
    (*((void (__fastcall **)(CMenuBand **))*this + 1))(this);
    *a3 = this;
  }
  else
  {
    return (unsigned int)CMenuBand::QueryInterface(this[5], v6, v5);
  }
  return v7;
}
