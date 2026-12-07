/*
 * XREFs of ??0LockScreenWidgetPackageHelperBase@@QEAA@W4PackageInstallScenario@@PEBG1UPackageVersion@ApplicationModel@Windows@winrt@@1@Z
 * Callers:
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     _lambda_a7ff001bd589f864b6844592adbd9d86_::operator()
 *     _lambda_fa22f7386584b172c2544cf81792da3a_::operator()
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

__int64 __fastcall LockScreenWidgetPackageHelperBase::LockScreenWidgetPackageHelperBase(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6)
{
  __int64 v7; // rax
  __int64 v8; // rcx

  *(_QWORD *)a1 = &LockScreenWidgetPackageHelperBase::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  v7 = -1LL;
  *(_QWORD *)(a1 + 16) = a3;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( *(_WORD *)(a3 + 2 * v8) );
  *(_QWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 32) = a4;
  do
  {
    ++v7;
  }
  while ( *(_WORD *)(a4 + 2 * v7) );
  *(_QWORD *)(a1 + 40) = v7;
  std::wstring::wstring((_QWORD *)(a1 + 48), a6, a3);
  *(_QWORD *)(a1 + 80) = a5;
  return a1;
}
