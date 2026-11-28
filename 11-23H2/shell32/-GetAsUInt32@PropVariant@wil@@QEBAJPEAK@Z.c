/*
 * XREFs of ?GetAsUInt32@PropVariant@wil@@QEBAJPEAK@Z @ 0x1802999B8
 * Callers:
 *     ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z @ 0x18057B9B8 (-GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::PropVariant::GetAsUInt32(const PROPVARIANT *this, unsigned int *a2)
{
  *a2 = 0;
  if ( this->vt )
    return PropVariantToUInt32(this, a2);
  else
    return -2147023728;
}
