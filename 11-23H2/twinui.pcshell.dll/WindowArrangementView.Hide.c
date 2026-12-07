/*
 * XREFs of ?Hide@WindowArrangementView@@UEAAX_N@Z
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     wil::details::ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___::_ScopeExitFn__lambda_f979e5553d16ff371761e90e29f383f9___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5edf705d134c8accffeb71d7188806ae___::Run
 * Callees:
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowArrangementView::Hide(WindowArrangementView *this, volatile int *a2)
{
  __int64 *v3; // rdi
  volatile int *v4; // r8
  Microsoft::WRL::Details *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  char v9; // di
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile int *v12; // [rsp+40h] [rbp+18h] BYREF
  volatile int *v13; // [rsp+48h] [rbp+20h] BYREF

  v3 = (__int64 *)((char *)this + 104);
  if ( (_BYTE)a2 )
  {
    if ( !*v3 )
    {
      v4 = (volatile int *)((char *)this - 24);
      v13 = v4;
      v5 = (WindowArrangementView *)((char *)this + 44);
      if ( v4 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, a2);
      }
      v12 = v4;
      if ( v4 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, a2);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
      v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___(
             v7,
             v6,
             (__int64)v3,
             &v12);
      if ( v8 >= 0 )
      {
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          321LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v8);
        v9 = 1;
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v12);
      if ( v9 )
      {
        WindowArrangementView::Hide(this, 0);
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v13);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 13);
    SmartCookie::Unregister((WindowArrangementView *)((char *)this + 136));
    v12 = 0LL;
    v10 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this - 1,
            (__int64 *)&v12);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v12 + 64LL))(v12);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        334LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v12);
  }
}
