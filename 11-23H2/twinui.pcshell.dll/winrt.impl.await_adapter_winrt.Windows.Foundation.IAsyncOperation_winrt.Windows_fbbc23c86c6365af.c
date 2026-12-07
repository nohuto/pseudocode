/*
 * XREFs of ?await_resume@?$await_adapter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>>::await_resume(
        __int64 a1,
        winrt *a2)
{
  signed int v4; // ecx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, void **); // rbx
  void **v8; // rax
  signed int v9; // eax
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  if ( *(_DWORD *)(a1 + 16) == 2 )
  {
    winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
    throw (winrt::hresult_canceled *)pExceptionObject;
  }
  v5 = *(__int64 **)(a1 + 8);
  *(_QWORD *)a2 = 0LL;
  v6 = *v5;
  v7 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*v5 + 64LL);
  v8 = winrt::put_abi(a2, (struct IUnknown *)a2);
  v9 = v7(v6, v8);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  return a2;
}
