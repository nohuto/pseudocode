/*
 * XREFs of ??1CInBoxATRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::CNarratorReadingWithIntentBoolSetting_::_1_::dtor$0
 *     _SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting_::_1_::dtor$1
 * Callees:
 *     ??1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::~CInBoxATRegBoolSetting(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
}
