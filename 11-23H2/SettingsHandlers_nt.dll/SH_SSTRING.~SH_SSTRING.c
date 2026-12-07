/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0
 *     _CLicensingPage::OpenDialog_::_1_::dtor$0
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$1
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$2
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall SH_SSTRING::~SH_SSTRING(__int64 *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset(this);
}
