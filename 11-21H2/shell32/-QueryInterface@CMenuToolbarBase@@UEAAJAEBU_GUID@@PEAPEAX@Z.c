/*
 * XREFs of ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805CD6E0
 * Callers:
 *     ?QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DE50 (-QueryInterface@CMenuToolbarBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805D2B20 (-QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805D7B50 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805D9330 (-QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A1A0 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v6; // ebx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_MenuToolbarBase.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_MenuToolbarBase.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_MenuToolbarBase.Data4;
  v6 = 0;
  if ( v4 || !a3 )
  {
    return (unsigned int)CMenuBand::QueryInterface(this[5], a2, a3);
  }
  else
  {
    (*((void (__fastcall **)(CMenuBand **))*this + 1))(this);
    *a3 = this;
  }
  return v6;
}
