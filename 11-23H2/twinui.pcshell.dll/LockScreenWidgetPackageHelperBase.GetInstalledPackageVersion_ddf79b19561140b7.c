/*
 * XREFs of ?GetInstalledPackageVersion@LockScreenWidgetPackageHelperBase@@QEAA?AUPackageVersion@ApplicationModel@Windows@winrt@@XZ
 * Callers:
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?GetInstalledPackageVersion@LockScreenWidgetPackageHelperBase@@IEAA?AUPackageVersion@ApplicationModel@Windows@winrt@@AEBUhstring@5@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LockScreenWidgetPackageHelperBase::GetInstalledPackageVersion(__int64 a1, _QWORD *a2)
{
  struct winrt::impl::hstring_header **v3; // rax
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rcx
  struct winrt::impl::hstring_header *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = winrt::hstring::hstring(&v6, a1 + 32);
  LockScreenWidgetPackageHelperBase::GetInstalledPackageVersion(v4, a2, v3);
  winrt::hstring::~hstring((volatile signed __int32 **)&v6);
  return a2;
}
