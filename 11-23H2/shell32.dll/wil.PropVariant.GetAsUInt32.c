/*
 * XREFs of ?GetAsUInt32@PropVariant@wil@@QEBAJPEAK@Z
 * Callers:
 *     ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::PropVariant::GetAsUInt32(const PROPVARIANT *this, unsigned int *a2)
{
  *a2 = 0;
  if ( this->vt )
  {
    return PropVariantToUInt32(this, a2);
  }
  else
  {
    return -2147023728;
  }
}
