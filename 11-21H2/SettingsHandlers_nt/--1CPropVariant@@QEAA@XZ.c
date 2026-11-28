/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1800A4458
 * Callers:
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0 @ 0x18023E768 (_CPropertyStoreHelperBase_IPropertyStore_--GetUInt32__tagpropertykey__--_1_--dtor$0.c)
 *     _IsSearchOnlyLocation_::_1_::dtor$3 @ 0x180241F5A (_IsSearchOnlyLocation_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
