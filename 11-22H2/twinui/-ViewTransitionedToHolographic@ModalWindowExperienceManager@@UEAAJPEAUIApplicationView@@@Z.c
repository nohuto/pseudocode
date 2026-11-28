/*
 * XREFs of ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1802D5900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180035C10 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011166C (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x180183ABC (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CD27C (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802CE1EC (--1TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D4C10 (-StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::ViewTransitionedToHolographic(
        ModalWindowExperienceManager *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  unsigned int v3; // ebx
  struct IImmersiveApplication **v4; // r8
  int ApplicationFromView; // eax
  __int64 v6; // rdx
  struct IApplicationView *v7; // rdx
  LPARAM WindowForView; // rbx
  signed int LastError; // eax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( a2 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(a2, (struct IApplicationView *)&v11, v4);
    v3 = ApplicationFromView;
    if ( ApplicationFromView >= 0 )
    {
      v12 = 0LL;
      ApplicationFromView = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v11 + 32LL))(v11, &v12);
      v3 = ApplicationFromView;
      if ( ApplicationFromView >= 0 )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v7);
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v13,
          (__int64)"TransitionToHolographicActivity");
        v13[0] = (__int64)&ModalExperienceManagerTelemetry::TransitionToHolographicActivity::`vftable';
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity::StartActivity(
          (ModalExperienceManagerTelemetry::TransitionToHolographicActivity *)v13,
          v12);
        if ( EnumWindows(ModalWindowExperienceManager::_CloseWindowIfOwned, WindowForView) )
        {
          LastError = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
        }
        wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v13,
          LastError);
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity::~TransitionToHolographicActivity((ModalExperienceManagerTelemetry::TransitionToHolographicActivity *)v13);
        v3 = 0;
        goto LABEL_13;
      }
      v6 = 1336LL;
    }
    else
    {
      v6 = 1333LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ApplicationFromView);
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    return v3;
  }
  v3 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x532,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)0x80070490LL);
  return v3;
}
