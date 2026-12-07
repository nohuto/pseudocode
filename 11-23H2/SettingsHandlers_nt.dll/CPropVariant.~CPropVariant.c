/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0
 *     _IsSearchOnlyLocation_::_1_::dtor$1
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor$4
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
