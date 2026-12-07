/*
 * XREFs of ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 * Callers:
 *     ??$wait_get@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@@Z
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Completed@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUAsyncActionCompletedHandler@Foundation@Windows@3@@Z
 *     ?throw_last_error@winrt@@YAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     WaitForSingleObject_0
 *     WINRT_IMPL_CloseHandle
 *     WINRT_IMPL_CreateEventW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(_QWORD *a1, DWORD a2)
{
  winrt *v4; // rcx
  HANDLE EventW; // rbx
  char *v6; // rax
  HANDLE *v7; // rbx
  unsigned int v8; // ebx
  char *v10; // [rsp+30h] [rbp-28h] BYREF
  HANDLE *v11; // [rsp+38h] [rbp-20h]

  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    winrt::throw_last_error(v4);
  }
  v6 = (char *)operator new(0x20uLL);
  v10 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = EventW;
    *((_DWORD *)v6 + 4) = 0;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v6 + 6) = 1;
    *(_QWORD *)v6 = ___7__delegate_UAsyncActionCompletedHandler_Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_UIAsyncAction_Foundation_Windows_winrt___impl_4_YA_A_PAEBUIAsyncAction_234_I_Z__impl_winrt__6B_;
    EventW = 0LL;
  }
  v10 = v6;
  if ( v6 )
  {
    v11 = (HANDLE *)(v6 + 8);
  }
  else
  {
    v11 = 0LL;
  }
  if ( EventW )
  {
    WINRT_IMPL_CloseHandle(EventW);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::Completed(a1, &v10);
  v7 = v11;
  WaitForSingleObject_0(*v11, a2);
  v8 = *((_DWORD *)v7 + 2);
  if ( v10 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
  }
  return v8;
}
