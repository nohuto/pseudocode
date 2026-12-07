/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 * Callers:
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProperTreeModuleInner::_SaveSettings(IPropertyBag **this)
{
  int PersistStream; // edi
  _DWORD *Extent; // rax
  CProperTreeHost *v4; // rcx
  struct IStream *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  PersistStream = 0;
  if ( this[32] )
  {
    Extent = (_DWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v7);
    if ( *Extent && Extent[1] )
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)this, &value) >= 0 )
      {
        PSPropertyBag_WriteInt(this[32], L"NavPane_ExpandoPrevSize", value);
      }
      v6 = 0LL;
      PersistStream = CElementWithSite::GetPersistStream((IUnknown **)this, 2u, 1, &v6);
      if ( PersistStream >= 0 )
      {
        v4 = (CProperTreeHost *)this[38];
        if ( v4 )
        {
          CProperTreeHost::SetPropBag(v4, (IUnknown *)this[32]);
        }
        PersistStream = IUnknown_SaveToStream(v6, 1u, (struct IUnknown *)this[32]);
        ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
      }
    }
    DirectUI::Value::Release(v7);
  }
  return (unsigned int)PersistStream;
}
