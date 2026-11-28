/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180165B68
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$23 @ 0x180350FB6 (_GetAadDeviceToken_--_1_--dtor$23.c)
 *     _GetAadDeviceToken_::_1_::dtor$24 @ 0x180350FC8 (_GetAadDeviceToken_--_1_--dtor$24.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x18035E623 (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 *     _UtilGetFeatureConfigurations_::_1_::dtor$3 @ 0x1803692D5 (_UtilGetFeatureConfigurations_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
