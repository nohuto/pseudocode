/*
 * XREFs of ?await_resume@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1
 * Callees:
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_resume(
        __int64 a1,
        winrt *a2)
{
  signed int v4; // ecx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, void **); // rbx
  struct IUnknown *v8; // rdx
  void **v9; // rax
  signed int v10; // eax

  if ( winrt_resume_handler )
  {
    winrt_resume_handler(a1);
  }
  v4 = *(_DWORD *)(a1 + 20);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 16), (enum AsyncStatus)a2);
  v5 = *(__int64 **)(a1 + 8);
  *(_QWORD *)a2 = 0LL;
  v6 = *v5;
  v7 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*v5 + 80LL);
  v9 = winrt::put_abi(a2, v8);
  v10 = v7(v6, v9);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10);
  }
  return a2;
}
