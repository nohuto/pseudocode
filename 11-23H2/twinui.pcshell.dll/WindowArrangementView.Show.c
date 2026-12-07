/*
 * XREFs of ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TMAppArrange@TabletModeTelemetry@@QEAA@XZ
 *     ??4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z
 *     ?StartActivity@TMAppArrange@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@PEAUIApplicationView@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e618f8d09915a5c2963af92bff89d9ea__&_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowArrangementView::Show(
        IUnknown **this,
        struct tagRECT *a2,
        const struct tagPOINT *a3,
        struct tagRECT *a4)
{
  volatile int *v5; // rbx
  int v6; // eax
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edi
  volatile int *v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // esi
  struct IApplicationView *v16; // rdi
  struct IAppLayout *v17; // rbx
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile int *v19; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v5 = (volatile int *)(this - 3);
  v6 = WindowArrangementView::ShowView(this - 3, a2, a3, a4);
  v10 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v6);
    return v10;
  }
  if ( *((_DWORD *)this + 66) == 2 )
  {
    v19 = v5;
    if ( v5 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 17), v7);
      *(_QWORD *)v18 = v5;
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)this + 44), v12);
    }
    else
    {
      *(_QWORD *)v18 = 0LL;
    }
    v13 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e618f8d09915a5c2963af92bff89d9ea____(
            v8,
            (__int64)v7,
            v9,
            (__int64 *)v18);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        285LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)v18);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v19);
      return v14;
    }
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)v18);
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v19);
  }
  if ( *((_DWORD *)this + 67) == 3 )
  {
    ((void (__fastcall *)(IUnknown *))this[7]->lpVtbl[9].QueryInterface)(this[7]);
  }
  v15 = *((_DWORD *)this + 67);
  v16 = (struct IApplicationView *)this[8];
  v17 = (struct IAppLayout *)this[12];
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"TMAppArrange");
  v20[0] = (volatile signed __int32 *)&TabletModeTelemetry::TMAppArrange::`vftable';
  TabletModeTelemetry::TMAppArrange::StartActivity((TabletModeTelemetry::TMAppArrange *)v20, v17, v16, v15);
  TabletModeTelemetry::TMAppArrange::operator=(this + 38, (__int64)v20);
  TabletModeTelemetry::TMAppArrange::~TMAppArrange(v20);
  return 0LL;
}
