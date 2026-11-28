/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1802105F8
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUHostShellExecuteResult@System@Internal@Windows@1@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@51@@Z @ 0x18021074C (--$wait_get@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundatio.c)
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
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>(
        _QWORD *a1)
{
  HANDLE EventW; // rdi
  signed int LastError_0; // eax
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10[2]; // [rsp+30h] [rbp-28h] BYREF

  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    LastError_0 = GetLastError_0();
    if ( LastError_0 > 0 )
      LastError_0 = (unsigned __int16)LastError_0 | 0x80070000;
    winrt::throw_hresult((unsigned int)LastError_0);
  }
  v4 = operator new(0x20uLL);
  v5 = v4;
  v10[0] = (__int64)v4;
  if ( v4 )
  {
    v4[1] = EventW;
    *((_DWORD *)v4 + 4) = 0;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *((_DWORD *)v4 + 6) = 1;
    *v4 = ___7__delegate_U__AsyncOperationCompletedHandler_UHostShellExecuteResult_System_Internal_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UHostShellExecuteResult_System_Internal_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_AEBU__IAsyncOperation_UHostShellExecuteResult_System_Internal_Windows_winrt___234_I_Z__impl_winrt__6B_;
    v10[0] = (__int64)v4;
    EventW = 0LL;
    v6 = (__int64)(v4 + 1);
  }
  else
  {
    v5 = 0LL;
    v10[0] = 0LL;
    v6 = 0LL;
  }
  v10[1] = v6;
  if ( EventW )
    WINRT_IMPL_CloseHandle(EventW);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, v5);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7);
  WaitForSingleObject_0(*(HANDLE *)v6, 0xFFFFFFFF);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v5 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v10);
  return v8;
}
