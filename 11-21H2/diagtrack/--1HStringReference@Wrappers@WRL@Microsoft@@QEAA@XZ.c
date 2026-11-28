/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180178B7C
 * Callers:
 *     _UtilGetFeatureConfigurations_::_1_::dtor$2 @ 0x180316101 (_UtilGetFeatureConfigurations_--_1_--dtor$2.c)
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x180317C31 (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x180317C43 (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x1803219DB (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
