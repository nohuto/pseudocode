/*
 * XREFs of ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BD0BC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___::_ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___ @ 0x1802B4688 (wil--details--ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___--_ScopeExitFn__lambda_f854.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802B7D60 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802BAD18 (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAU.c)
 */

__int64 __fastcall ShellExperienceHelpers::ModalWindowHelper::StopModal(
        __int64 *a1,
        __int64 a2,
        struct IPrivilegedForegroundOperations *a3)
{
  ShellExperienceHelpers::ModalWindowHelper *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 40) )
  {
    EnableWindow((HWND)a1[4], 1);
  }
  else if ( GetForegroundWindow() == (HWND)a1[2] )
  {
    ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(v5, a3, (HWND)a1[4]);
  }
  result = (__int64)RemovePropW((HWND)a1[4], L"ModalExperienceWindowProp");
  if ( *a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  }
  v7 = a1[1];
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1E5,
        (int)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        (const char *)(unsigned int)v8);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  }
  a1[2] = 0LL;
  a1[4] = 0LL;
  return result;
}
