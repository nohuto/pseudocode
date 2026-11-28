/*
 * XREFs of ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x18029998C
 * Callers:
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1802999DC (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18038EA28 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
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
