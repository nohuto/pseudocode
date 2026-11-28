/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x18013D070
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x18013D2D0 (--$wait_get@U-$IAsyncOperation@U-$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     WaitForSingleObject_0 @ 0x18000D9DB (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18000DB5C (WINRT_IMPL_CreateEventW.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x1801044A8 (--$check_pointer@X@winrt@@YAPEAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>>(
        _QWORD *a1)
{
  HANDLE EventW; // rax
  signed int v3; // eax
  unsigned int v4; // ebx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+38h] [rbp-10h]
  char *v9; // [rsp+50h] [rbp+8h]

  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v7 = winrt::check_pointer<void>((__int64)EventW);
  v8 = 0;
  v9 = (char *)operator new(0x20uLL);
  *((_QWORD *)v9 + 1) = v7;
  *((_DWORD *)v9 + 4) = 0;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v9 + 6) = 1;
  *(_QWORD *)v9 = ___7__delegate_U__AsyncOperationCompletedHandler_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___234_I_Z__impl_winrt__6B_;
  v6[0] = v9;
  v6[1] = v9 + 8;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  WaitForSingleObject_0(*((HANDLE *)v9 + 1), 0xFFFFFFFF);
  v4 = *((_DWORD *)v9 + 4);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v6);
  return v4;
}
