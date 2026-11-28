/*
 * XREFs of ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1800BF524
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800C1534 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     ??$wait_get@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@@Z @ 0x18013BC94 (--$wait_get@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncAction@Foundati.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Completed@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUAsyncActionCompletedHandler@Foundation@Windows@3@@Z @ 0x1800C0000 (-Completed@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@im.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x1800F0569 (WINRT_IMPL_CloseHandle.c)
 *     WaitForSingleObject_0 @ 0x1800F0717 (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x1800F09D2 (WINRT_IMPL_CreateEventW.c)
 *     ?throw_last_error@winrt@@YAXXZ @ 0x180277380 (-throw_last_error@winrt@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(__int64 a1, DWORD a2)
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
    winrt::throw_last_error(v4);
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
    v11 = (HANDLE *)(v6 + 8);
  else
    v11 = 0LL;
  if ( EventW )
    WINRT_IMPL_CloseHandle(EventW);
  winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::Completed(a1, &v10);
  v7 = v11;
  WaitForSingleObject_0(*v11, a2);
  v8 = *((_DWORD *)v7 + 2);
  if ( v10 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v10);
  return v8;
}
