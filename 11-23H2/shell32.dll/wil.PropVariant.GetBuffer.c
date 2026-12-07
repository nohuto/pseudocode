/*
 * XREFs of ?GetBuffer@PropVariant@wil@@QEBAJPEAXI@Z
 * Callers:
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z
 *     ?IShellItem_GetCachedFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 * Callees:
 *     memcpy_s_1
 */

HRESULT __fastcall wil::PropVariant::GetBuffer(const PROPVARIANT *this, void *a2)
{
  if ( this->vt != 65 )
  {
    return PropVariantToBuffer(this, a2, 0x250u);
  }
  memcpy_s_1(a2, (const rsize_t)a2, this->bstrblobVal.pData, this->ulVal);
  return 0;
}
