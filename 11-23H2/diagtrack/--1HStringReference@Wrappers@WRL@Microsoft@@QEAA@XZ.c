/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180167D18
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x18034F2BE (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x18034F2D0 (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x180359C4F (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 *     _UtilGetFeatureConfigurations_::_1_::dtor$2 @ 0x180367608 (_UtilGetFeatureConfigurations_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
