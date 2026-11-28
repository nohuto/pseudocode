/*
 * XREFs of ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x180507464
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180505F80 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1805061B0 (-InitializeSecondaryTile@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z @ 0x1805066C0 (-InitializeWithPropertyStore@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180433560 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 */

HRESULT __fastcall CApplicationTileInformation::_InitializeWithPropertyStore(void **this, struct IPropertyStore *a2)
{
  struct IPropertyStore **v2; // rbx
  HRESULT result; // eax

  v2 = (struct IPropertyStore **)(this + 9);
  result = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this + 9);
  if ( result >= 0 )
    return SHCopyPropertyStore(*v2, a2);
  return result;
}
