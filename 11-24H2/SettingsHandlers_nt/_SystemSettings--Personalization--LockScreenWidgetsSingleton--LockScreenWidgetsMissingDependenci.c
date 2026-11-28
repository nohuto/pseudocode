/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$1 @ 0x1802C1D9E
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetPackageHelperBase@@QEAA@XZ @ 0x180197A90 (--1LockScreenWidgetPackageHelperBase@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    LockScreenWidgetPackageHelperBase::~LockScreenWidgetPackageHelperBase((void **)(a2 + 64));
  }
}
