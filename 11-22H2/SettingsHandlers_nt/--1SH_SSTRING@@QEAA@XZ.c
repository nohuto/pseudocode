/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ @ 0x180088F8C
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800232A4 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$1 @ 0x180265003 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$2 @ 0x18026501C (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x1802651A3 (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _CLicensingPage::OpenDialog_::_1_::dtor$0 @ 0x1802656A7 (_CLicensingPage--OpenDialog_--_1_--dtor$0.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x1802656CB (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SH_SSTRING::~SH_SSTRING(SH_SSTRING *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset(this);
}
