/*
 * XREFs of ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??4?$ComPtr@UIUIAutomation@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUIAutomation@@@Z
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUIAutomationElement@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        HWND a2,
        struct IUIAutomation *a3,
        struct IUIAutomationElement *a4)
{
  RTL_SRWLOCK *v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT (__stdcall *ElementFromHandle)(IUIAutomation *, UIA_HWND, IUIAutomationElement **); // rdi
  __int64 *v13; // rbx
  int v14; // eax
  struct IUIAutomationElement *v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v18; // [rsp+70h] [rbp+8h] BYREF

  v8 = (RTL_SRWLOCK *)((char *)this + 376);
  AcquireSRWLockExclusive((PSRWLOCK)this + 47);
  Microsoft::WRL::ComPtr<IUIAutomation>::operator=((__int64 *)this + 39, (__int64)a3);
  v9 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterForAutomationPropertyChanges(
         this,
         a3,
         a4,
         0x11u);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1029LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v9);
    if ( v8 )
    {
      ReleaseSRWLockExclusive(v8);
    }
    return v10;
  }
  Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)this + 40, (__int64)a4);
  v15 = 0LL;
  v18 = 0;
  ElementFromHandle = a3->lpVtbl->ElementFromHandle;
  v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v15,
                      &v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  if ( ((int (__fastcall *)(struct IUIAutomation *, HWND, __int64 *))ElementFromHandle)(a3, a2, v13) >= 0
    && ((int (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, struct IUIAutomationElement *, int *))a3->lpVtbl->CompareElements)(
         a3,
         a4,
         v15,
         &v18) >= 0
    && !v18 )
  {
    v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterForAutomationPropertyChanges(
            this,
            a3,
            v15,
            1u);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1039LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      if ( v8 )
      {
        ReleaseSRWLockExclusive(v8);
      }
      return v10;
    }
    Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)this + 41, (__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  return 0LL;
}
