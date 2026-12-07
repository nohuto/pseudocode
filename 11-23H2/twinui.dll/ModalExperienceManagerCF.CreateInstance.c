/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIDependentExperienceHandler@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  int v6; // eax
  int CanCastTo; // ebx
  ModalWindowExperienceManager *v8; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  _DWORD *v12; // rdx
  _DWORD *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ModalWindowExperienceManager *v15; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( !a2 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v15);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
           &v15,
           (char *)L"Windows.Internal.ShellExperience.ModalWindow.Desktop",
           &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
    CanCastTo = v6;
    if ( v6 < 0 )
    {
      v10 = (unsigned int)v6;
      v11 = 3396LL;
      goto LABEL_15;
    }
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(a3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      v8 = v15;
      *a4 = v15;
      (*(void (__fastcall **)(ModalWindowExperienceManager *))(*(_QWORD *)v8 + 8LL))(v8);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v13, v12) )
      {
        *a4 = v15;
        CanCastTo = 0;
LABEL_13:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_5;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v15 + 8,
                    a3,
                    a4);
      if ( CanCastTo >= 0 )
      {
        goto LABEL_13;
      }
    }
LABEL_5:
    if ( CanCastTo >= 0 )
    {
LABEL_6:
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v15);
      return (unsigned int)CanCastTo;
    }
    v10 = (unsigned int)CanCastTo;
    v11 = 3397LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v10);
    goto LABEL_6;
  }
  return 2147746064LL;
}
