/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ @ 0x1800E8934
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18006AB88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$1 @ 0x1802BC13D (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$2 @ 0x1802BC156 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x1802BC24D (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x1802BC487 (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SH_SSTRING::~SH_SSTRING(__int64 *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset(this);
}
