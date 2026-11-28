/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18007720C
 * Callers:
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor$4 @ 0x1802639EE (_SystemSettings--DataModel--CNarratorAudioChannelSetting--GetDeviceFriendlyNameFrom_ea_1802639EE.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0 @ 0x180265EA5 (_CPropertyStoreHelperBase_IPropertyStore_--GetUInt32__tagpropertykey__--_1_--dtor$0.c)
 *     _IsSearchOnlyLocation_::_1_::dtor$1 @ 0x18026A909 (_IsSearchOnlyLocation_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
