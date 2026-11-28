/*
 * XREFs of ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1802199E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x180219450 (-GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x18023C608 (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppListExtensionItem::GetSortKeyPtr(
        CAppListExtensionItem *this,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  unsigned __int8 **v3; // rsi
  int DisplayProperties; // ebx
  VARTYPE vt; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  struct IPropertyStore *v11; // [rsp+70h] [rbp+30h] BYREF

  v3 = (unsigned __int8 **)((char *)this + 40);
  *a2 = 0LL;
  *a3 = 0;
  DisplayProperties = 0;
  if ( *((_QWORD *)this + 5) )
    goto LABEL_14;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  DisplayProperties = CAppListExtensionItem::GetDisplayProperties(this, &v11);
  if ( DisplayProperties < 0 )
    goto LABEL_13;
  pvar.vt = 0;
  if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v11->lpVtbl->GetValue)(
         v11,
         &PKEY_ItemNameSortOverride,
         &pvar) >= 0 )
  {
    vt = pvar.vt;
    if ( pvar.vt )
      goto LABEL_9;
  }
  if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v11->lpVtbl->GetValue)(
         v11,
         &PKEY_Tile_LongDisplayName,
         &pvar) >= 0 )
  {
    vt = pvar.vt;
    if ( pvar.vt )
      goto LABEL_9;
  }
  DisplayProperties = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v11->lpVtbl->GetValue)(
                        v11,
                        &PKEY_ItemNameDisplay,
                        &pvar);
  if ( DisplayProperties >= 0 )
  {
    vt = pvar.vt;
LABEL_9:
    if ( vt == 31 )
      DisplayProperties = GenerateSortKey(pvar.bstrVal, v3, (unsigned int *)this + 12);
    else
      DisplayProperties = -2147467259;
  }
  PropVariantClear(&pvar);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( DisplayProperties >= 0 )
  {
LABEL_14:
    *a2 = *v3;
    *a3 = *((_DWORD *)this + 12);
  }
  return (unsigned int)DisplayProperties;
}
