/*
 * XREFs of ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039CA3C
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x18039BB0C (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180047124 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___ @ 0x18039B8D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___--CTaskW.c)
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEAPEAV4@@Z @ 0x18039BA64 (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18039BCB8 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18039BDC0 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18039BDC0.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x18039C0A0 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIInAppBackHandlerNotifications@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039C1F0 (--4-$ComPtr@UIInAppBackHandlerNotifications@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInAppBackHandlerNo.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18039C25C (--4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18039CC8C (-StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall WinRTInAppBackHandler::RuntimeClassInitialize(
        WinRTInAppBackHandler *this,
        struct IApplicationView *a2,
        struct IInAppBackHandlerNotifications *a3)
{
  int inited; // eax
  int v7; // ebx
  int v8; // eax
  _QWORD *v9; // rax
  struct IApplicationView *v10; // rbx
  DWORD CurrentThreadId; // eax
  struct IInAppBackHandlerNotifications *v13; // [rsp+30h] [rbp-D0h] BYREF
  WinRTInAppBackHandler::AsyncCallResult *v14; // [rsp+38h] [rbp-C8h] BYREF
  struct IApplicationView *v15; // [rsp+40h] [rbp-C0h] BYREF
  struct IApplicationView *v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v18[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v15 = a2;
  inited = CObjectWithThreadUseDetection::InitApartmentId((WinRTInAppBackHandler *)((char *)this + 16));
  v7 = inited;
  if ( inited >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v18,
      (__int64)"InAppBackInvocation");
    v18[0] = &BackTelemetry::InAppBackInvocation::`vftable';
    BackTelemetry::InAppBackInvocation::StartActivity((BackTelemetry::InAppBackInvocation *)v18, a2);
    Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications>::operator=((__int64 *)this + 8, (__int64)a3);
    v14 = 0LL;
    v13 = this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler *>(
           &v14,
           &v15,
           &v13);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v13 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
      v16 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
      v17[0] = (__int64)v14;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17);
      v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
        v10 = (struct IApplicationView *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___(
                                           v9,
                                           &v16);
      else
        v10 = 0LL;
      v15 = v10;
      CurrentThreadId = GetCurrentThreadId();
      v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      if ( v7 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v19,
          (__int64)v18,
          0);
        v19[0] = &BackTelemetry::InAppBackInvocation::`vftable';
        BackTelemetry::InAppBackInvocation::operator=((__int64)this + 72, (__int64)v19);
        BackTelemetry::InAppBackInvocation::~InAppBackInvocation((BackTelemetry::InAppBackInvocation *)v19);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5D,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    BackTelemetry::InAppBackInvocation::~InAppBackInvocation((BackTelemetry::InAppBackInvocation *)v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (const char *)(unsigned int)inited);
  }
  return (unsigned int)v7;
}
