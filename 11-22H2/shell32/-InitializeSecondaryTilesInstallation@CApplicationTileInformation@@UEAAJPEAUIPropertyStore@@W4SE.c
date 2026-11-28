/*
 * XREFs of ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x180506930
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z @ 0x180505DFC (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBQEBU_tagpropertykey@@K_N@Z.c)
 */

HRESULT __fastcall CApplicationTileInformation::InitializeSecondaryTilesInstallation(
        void **a1,
        struct IPropertyStore *a2,
        int a3)
{
  CPropertyStoreHelper *v3; // rbx
  HRESULT result; // eax
  const struct _tagpropertykey *const *v6; // r8

  v3 = (CPropertyStoreHelper *)(a1 + 9);
  *((_DWORD *)a1 + 27) = a3 != 0;
  *((_DWORD *)a1 + 28) = 5 - (a3 != 2);
  result = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a1 + 9);
  if ( result >= 0 )
    return CPropertyStoreHelper::CopyPropertiesFrom(v3, a2, v6);
  return result;
}
