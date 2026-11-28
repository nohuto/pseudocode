/*
 * XREFs of ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z @ 0x1803016E0
 * Callers:
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x180300980 (--$GetBuffer@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804934CC (-IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     memcpy_s_1 @ 0x180302D64 (memcpy_s_1.c)
 */

HRESULT __fastcall wil::PropVariant::GetBuffer(const PROPVARIANT *this, void *a2)
{
  if ( this->vt != 65 )
    return PropVariantToBuffer(this, a2, 0x250u);
  memcpy_s_1(a2, (const rsize_t)a2, this->bstrblobVal.pData, this->ulVal);
  return 0;
}
