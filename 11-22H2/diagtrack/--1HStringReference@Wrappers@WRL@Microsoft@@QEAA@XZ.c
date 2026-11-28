/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180168448
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x180350F5C (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x180350F6E (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x18035B905 (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 *     _UtilGetFeatureConfigurations_::_1_::dtor$2 @ 0x1803692C3 (_UtilGetFeatureConfigurations_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
