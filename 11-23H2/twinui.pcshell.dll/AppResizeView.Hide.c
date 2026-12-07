/*
 * XREFs of ?Hide@AppResizeView@@UEAAX_N@Z
 * Callers:
 *     ?CancelResize@AppResizeView@@AEAAXXZ
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 *     ?Hide@AppResizeView@@UEAAX_N@Z
 *     wil::details::ScopeExitFn__lambda_2f414e7590a7cfc0054ac9d9a62a1146___::_ScopeExitFn__lambda_2f414e7590a7cfc0054ac9d9a62a1146___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_efd0a2201cba9b434f5cd15cf706417f___::Run
 * Callees:
 *     ??$As@UITabletModeViewManager@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeViewManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@AppResizeView@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAppResizeView@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___
 */

// Hidden C++ exception states: #wind=2
void __fastcall AppResizeView::Hide(AppResizeView *this, volatile int *a2)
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

  v3 = (__int64 *)((char *)this + 64);
  if ( (_BYTE)a2 )
  {
    if ( !*v3 )
    {
      v4 = (volatile int *)((char *)this - 24);
      v13 = v4;
      v5 = (AppResizeView *)((char *)this + 28);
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
      v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___(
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
          191LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
          (const char *)(unsigned int)v8);
        v9 = 1;
      }
      Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(&v12);
      if ( v9 )
      {
        AppResizeView::Hide(this, 0);
      }
      Microsoft::WRL::ComPtr<AppResizeView>::InternalRelease(&v13);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 8);
    v12 = 0LL;
    v10 = Microsoft::WRL::ComPtr<IUnknown>::As<ITabletModeViewManager>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this - 1,
            (__int64 *)&v12);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v12 + 80LL))(v12);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        203LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v12);
  }
}
