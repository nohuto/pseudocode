/*
 * XREFs of ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator()
 *     wil::details::ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___::_ScopeExitFn__lambda_a33c21618f789bcc5138e493e243a6e4___
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UnregisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  RTL_SRWLOCK *v2; // rdi
  struct IUIAutomation **v3; // rsi
  struct IUIAutomation *v4; // rdx
  struct IUIAutomationElement *v5; // r8
  int v6; // eax
  struct IUIAutomationElement *v7; // r8
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)((char *)this + 392);
  AcquireSRWLockExclusive((PSRWLOCK)this + 49);
  v3 = (struct IUIAutomation **)((char *)this + 328);
  v4 = (struct IUIAutomation *)*((_QWORD *)this + 41);
  if ( v4 )
  {
    v5 = (struct IUIAutomationElement *)*((_QWORD *)this + 42);
    if ( v5 )
    {
      v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
             this,
             v4,
             v5);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          663LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
    }
    v7 = (struct IUIAutomationElement *)*((_QWORD *)this + 43);
    if ( v7 )
    {
      v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterForAutomationPropertyChanges(
             this,
             *v3,
             v7);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          668LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
    }
    v9 = ((__int64 (__fastcall *)(struct IUIAutomation *))(*v3)->lpVtbl->RemoveAllEventHandlers)(*v3);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        671LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return 0LL;
}
