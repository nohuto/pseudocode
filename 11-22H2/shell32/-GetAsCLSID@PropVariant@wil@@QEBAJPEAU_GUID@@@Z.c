/*
 * XREFs of ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x1802999DC
 * Callers:
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x180299A2C (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18038F248 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::PropVariant::GetAsCLSID(const PROPVARIANT *this, struct _GUID *a2)
{
  *a2 = GUID_NULL;
  if ( this->vt )
    return PropVariantToGUID(this, a2);
  else
    return -2147023728;
}
