/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartExperiencePackageHelper@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    StartExperiencePackageHelper::~StartExperiencePackageHelper((StartExperiencePackageHelper *)(a2 + 48));
  }
}
