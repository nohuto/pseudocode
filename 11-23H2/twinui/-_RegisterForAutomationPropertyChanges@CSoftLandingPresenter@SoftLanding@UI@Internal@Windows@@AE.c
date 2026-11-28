/*
 * XREFs of ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x1803BAD5C
 * Callers:
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803BB034 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        unsigned int a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *, void *, int))a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray)(
         a2,
         a3,
         a4,
         0LL,
         this,
         &unk_180549E20,
         7);
  if ( v8 < 0 )
  {
    v9 = 693LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = ((__int64 (__fastcall *)(struct IUIAutomation *, struct IUIAutomationElement *, _QWORD, _QWORD, unsigned __int64))a2->lpVtbl->AddStructureChangedEventHandler)(
         a2,
         a3,
         a4,
         0LL,
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  if ( v8 < 0 )
  {
    v9 = 696LL;
    goto LABEL_3;
  }
  *((_DWORD *)this + 80) = GetCurrentThreadId();
  return 0LL;
}
