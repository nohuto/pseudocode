/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180176114
 * Callers:
 *     _UtilGetFeatureConfigurations_::_1_::dtor$3 @ 0x180316113 (_UtilGetFeatureConfigurations_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$23 @ 0x180317C8B (_GetAadDeviceToken_--_1_--dtor$23.c)
 *     _GetAadDeviceToken_::_1_::dtor$24 @ 0x180317C9D (_GetAadDeviceToken_--_1_--dtor$24.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$2 @ 0x1803219ED (_DoesUserRegionRequireConsents_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
