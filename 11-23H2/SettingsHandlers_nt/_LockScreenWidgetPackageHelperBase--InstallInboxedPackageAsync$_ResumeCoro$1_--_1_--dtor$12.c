/*
 * XREFs of _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::dtor$12 @ 0x18026DAA6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$async_iterable@UUri@Foundation@Windows@winrt@@@param@winrt@@QEAA@XZ @ 0x180105DFC (--1-$async_iterable@UUri@Foundation@Windows@winrt@@@param@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync__ResumeCoro_1_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 264) = *(_QWORD *)(a2 + 384) + 216LL;
  return winrt::param::async_iterable<winrt::Windows::Foundation::Uri>::~async_iterable<winrt::Windows::Foundation::Uri>(*(_QWORD **)(a2 + 264));
}
