/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$10 @ 0x1802C35D3
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetPackageHelperBase@@QEAA@XZ @ 0x180197A90 (--1LockScreenWidgetPackageHelperBase@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 48) + 352LL;
  LockScreenWidgetPackageHelperBase::~LockScreenWidgetPackageHelperBase(*(void ***)(a2 + 120));
}
