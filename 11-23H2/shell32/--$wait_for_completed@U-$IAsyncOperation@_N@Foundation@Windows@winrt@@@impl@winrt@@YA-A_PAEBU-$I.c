/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x18013C5EC
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x18013C700 (--$wait_get@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBU-$IAsyncOpera.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x1800F0869 (WINRT_IMPL_CloseHandle.c)
 *     WaitForSingleObject_0 @ 0x1800F0A17 (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x1800F0CD2 (WINRT_IMPL_CreateEventW.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z @ 0x180130594 (-Completed@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x180271624 (--$check_pointer@X@winrt@@YAPEAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(_QWORD *a1)
{
  HANDLE EventW; // rax
  void *v3; // rbx
  char *v4; // rax
  HANDLE *v5; // rbx
  char *v7; // [rsp+30h] [rbp-28h] BYREF
  HANDLE *v8; // [rsp+38h] [rbp-20h]

  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (void *)winrt::check_pointer<void>(EventW);
  v4 = (char *)operator new(0x20uLL);
  v7 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = v3;
    *((_DWORD *)v4 + 4) = 0;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v4 + 6) = 1;
    *(_QWORD *)v4 = ___7__delegate_U__AsyncOperationCompletedHandler__N_Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation__N_Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation__N_234_I_Z__impl_winrt__6B_;
    v3 = 0LL;
  }
  v7 = v4;
  if ( v4 )
    v8 = (HANDLE *)(v4 + 8);
  else
    v8 = 0LL;
  if ( v3 )
    WINRT_IMPL_CloseHandle(v3);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::Completed(
    a1,
    &v7);
  v5 = v8;
  WaitForSingleObject_0(*v8, 0xFFFFFFFF);
  LODWORD(v5) = *((_DWORD *)v5 + 2);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v7);
  return (unsigned int)v5;
}
