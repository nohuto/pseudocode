/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@I@Z
 * Callers:
 *     ?GetProviderAppInfo@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AU?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@56@XZ
 *     ?GetProviderAppInfoForBoot@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AU?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@56@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?throw_last_error@winrt@@YAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WaitForSingleObject_0
 *     WINRT_IMPL_CreateEventW
 */

__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppInfo>>>(
        _QWORD *a1)
{
  HANDLE EventW; // rax
  winrt *v3; // rcx
  HANDLE v4; // rdi
  signed int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-10h]
  char *v10; // [rsp+60h] [rbp+18h]

  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v4 = EventW;
  if ( !EventW )
  {
    winrt::throw_last_error(v3);
  }
  v8[2] = EventW;
  v9 = 0;
  v10 = (char *)operator new(32LL);
  *((_QWORD *)v10 + 1) = v4;
  *((_DWORD *)v10 + 4) = 0;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v10 + 6) = 1;
  *(_QWORD *)v10 = ___7__delegate_U__AsyncOperationCompletedHandler_U__IVectorView_UAppInfo_ApplicationModel_Windows_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_U__IVectorView_UAppInfo_ApplicationModel_Windows_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_U__IVectorView_UAppInfo_ApplicationModel_Windows_winrt___Collections_Foundation_Windows_winrt___234_I_Z__impl_winrt__6B_;
  v8[0] = v10;
  v8[1] = v10 + 8;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  WaitForSingleObject_0(*((HANDLE *)v10 + 1), 0xFFFFFFFF);
  v6 = *((_DWORD *)v10 + 4);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v8);
  return v6;
}
