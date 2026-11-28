/*
 * XREFs of ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180047CF4
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180047AEC (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x180047C68 (-_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_CacheProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-40h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IPropertyDescription *, _BYTE *))a3->lpVtbl->GetPropertyKey)(a3, v8);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a2->lpVtbl->GetValue)(a2, v8, &pvar);
    if ( v5 >= 0 )
    {
      if ( pvar.vt > 1u )
        v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17) + 88LL))(
               *((_QWORD *)this + 17),
               v8,
               &pvar,
               3LL);
      else
        v5 = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
