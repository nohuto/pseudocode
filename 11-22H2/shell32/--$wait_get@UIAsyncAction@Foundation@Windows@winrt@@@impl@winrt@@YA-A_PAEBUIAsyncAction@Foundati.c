/*
 * XREFs of ??$wait_get@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@@Z @ 0x18013BC94
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x18013C094 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 * Callees:
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1800BF524 (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800BFFC8 (-GetResults@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@i.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FD5D8 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x1802718F0 (--$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180276CE4 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncAction>(_QWORD *a1)
{
  int v2; // eax
  enum AsyncStatus v3; // edx
  unsigned int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  winrt::impl *v7; // [rsp+28h] [rbp-20h] BYREF

  LODWORD(v7) = 0;
  winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::Foundation::IAsyncInfo>(a1, &v6);
  v2 = (*(__int64 (__fastcall **)(__int64, winrt::impl **))(*(_QWORD *)v6 + 56LL))(v6, &v7);
  if ( v2 < 0 )
    winrt::throw_hresult((unsigned int)v2);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v6);
  v4 = (unsigned int)v7;
  if ( !(_DWORD)v7 )
    v4 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)a1, 0xFFFFFFFF);
  winrt::impl::check_status_canceled((winrt::impl *)v4, v3);
  return winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(a1);
}
