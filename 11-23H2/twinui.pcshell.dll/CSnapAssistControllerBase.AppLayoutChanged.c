/*
 * XREFs of ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueSnapAssistDismissal@CSnapAssistControllerBase@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSnapAssistControllerBase::AppLayoutChanged(
        RTL_SRWLOCK **this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  int (__fastcall *v5)(struct IAppLayoutOperation *, __int64 *); // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  v5 = *(int (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)a3 + 48LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v13);
  if ( v5(a3, &v13) < 0
    || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 80LL))(v13, 4LL) == 1
    || (v9 = CSnapAssistControllerBase::QueueSnapAssistDismissal(this - 3, v6, v7, v8), v10 = v9, v9 >= 0) )
  {
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      824LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v13);
  return v10;
}
