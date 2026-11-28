/*
 * XREFs of ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA@AEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1800522F0
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x18006DFAC (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x18010AD35 (WINRT_IMPL_CloseHandle.c)
 *     GetLastError_0 @ 0x18010AD71 (GetLastError_0.c)
 *     WaitForSingleObject_0 @ 0x18010AECB (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18010B156 (WINRT_IMPL_CreateEventW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(_QWORD *a1, DWORD a2)
{
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  char *v7; // rsi
  int v8; // eax
  unsigned int v9; // edi
  signed int LastError_0; // eax
  _QWORD v12[2]; // [rsp+30h] [rbp-38h] BYREF

  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    LastError_0 = GetLastError_0();
    if ( LastError_0 > 0 )
      LastError_0 = (unsigned __int16)LastError_0 | 0x80070000;
    winrt::throw_hresult((unsigned int)LastError_0);
  }
  v5 = operator new(0x20uLL);
  v6 = v5;
  v12[0] = v5;
  if ( v5 )
  {
    v5[1] = EventW;
    *((_DWORD *)v5 + 4) = 0;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v5 + 6) = 1;
    *v5 = ___7__delegate_UAsyncActionCompletedHandler_Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_UIAsyncAction_Foundation_Windows_winrt___impl_4_YA_AEBUIAsyncAction_234_I_Z__impl_winrt__6B_;
    v12[0] = v5;
    EventW = 0LL;
    v7 = (char *)(v5 + 1);
  }
  else
  {
    v6 = 0LL;
    v12[0] = 0LL;
    v7 = 0LL;
  }
  v12[1] = v7;
  if ( EventW )
    WINRT_IMPL_CloseHandle(EventW);
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, v6);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8);
  WaitForSingleObject_0(*(HANDLE *)v7, a2);
  v9 = *((_DWORD *)v7 + 2);
  if ( v6 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v12);
  return v9;
}
