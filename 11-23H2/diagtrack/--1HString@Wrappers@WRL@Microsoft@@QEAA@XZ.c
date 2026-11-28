/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180165438
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$23 @ 0x18034F318 (_GetAadDeviceToken_--_1_--dtor$23.c)
 *     _GetAadDeviceToken_::_1_::dtor$24 @ 0x18034F32A (_GetAadDeviceToken_--_1_--dtor$24.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x18035C961 (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 *     _UtilGetFeatureConfigurations_::_1_::dtor$3 @ 0x18036761A (_UtilGetFeatureConfigurations_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
