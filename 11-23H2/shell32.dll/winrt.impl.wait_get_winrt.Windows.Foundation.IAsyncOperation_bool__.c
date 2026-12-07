/*
 * XREFs of ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ??$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<bool>>(__int64 *a1)
{
  signed int v2; // eax
  enum AsyncStatus v3; // edx
  unsigned int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  winrt::impl *v7; // [rsp+28h] [rbp-20h] BYREF

  LODWORD(v7) = 0;
  winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::Foundation::IAsyncInfo>(
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1,
    &v6);
  v2 = (*(__int64 (__fastcall **)(__int64, winrt::impl **))(*(_QWORD *)v6 + 56LL))(v6, &v7);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v6);
  v4 = (unsigned int)v7;
  if ( !(_DWORD)v7 )
  {
    v4 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a1);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v4, v3);
  return winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a1);
}
