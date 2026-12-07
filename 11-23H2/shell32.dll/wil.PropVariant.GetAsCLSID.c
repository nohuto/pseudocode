/*
 * XREFs of ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::PropVariant::GetAsCLSID(const PROPVARIANT *this, struct _GUID *a2)
{
  *a2 = GUID_NULL;
  if ( this->vt )
  {
    return PropVariantToGUID(this, a2);
  }
  else
  {
    return -2147023728;
  }
}
