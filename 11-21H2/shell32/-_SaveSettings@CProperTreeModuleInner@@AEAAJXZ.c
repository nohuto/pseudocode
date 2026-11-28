/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800C58BC
 * Callers:
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x18003E4B0 (-OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800C4410 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x18002C900 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x180050E38 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18005B8D4 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800C57E0 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeModuleInner::_SaveSettings(IPropertyBag **this)
{
  int PersistStream; // edi
  const struct tagSIZE *Extent; // rax
  CProperTreeHost *v5; // rcx
  struct IStream *v6; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  PersistStream = 0;
  if ( this[32] )
  {
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v7);
    if ( Extent->cx && Extent->cy )
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)this, &value) >= 0 )
        PSPropertyBag_WriteInt(this[32], L"NavPane_ExpandoPrevSize", value);
      v6 = 0LL;
      PersistStream = CElementWithSite::GetPersistStream(this, 2u, 1, &v6);
      if ( PersistStream >= 0 )
      {
        v5 = (CProperTreeHost *)this[38];
        if ( v5 )
          CProperTreeHost::SetPropBag(v5, this[32]);
        PersistStream = IUnknown_SaveToStream(v6, 1u, this[32]);
        ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
      }
    }
    DirectUI::Value::Release(v7);
  }
  return (unsigned int)PersistStream;
}
