/*
 * XREFs of ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x180006428
 * Callers:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x180004D64 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180013DF0 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18000646C (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 */

void __fastcall CProperTreeHost::SetPropBag(CProperTreeHost *this, struct IPropertyBag *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)((char *)this + 480);
  if ( *((_QWORD *)this + 60) )
    CProperTreeHost::_IsAppLocationsExpanded(this);
  IUnknown_Set(v2, a2);
}
