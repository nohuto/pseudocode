/*
 * XREFs of _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$43 @ 0x18026DBE4
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1800F7AE0 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync__ResumeCoro_1_::_1_::dtor_43(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 304) = *(_QWORD *)(a2 + 384) + 392LL;
  winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 304));
}
