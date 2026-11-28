/*
 * XREFs of ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800C57E0
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800C4410 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800C58BC (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18003D2F0 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 */

void __fastcall CProperTreeHost::SetPropBag(CProperTreeHost *this, struct IPropertyBag *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)((char *)this + 480);
  if ( *((_QWORD *)this + 60) )
    CProperTreeHost::_IsAppLocationsExpanded(this);
  IUnknown_Set(v2, a2);
}
