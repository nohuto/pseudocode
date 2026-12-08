/*
 * XREFs of ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_CreatePresentationRequestedArgs@CApplicationManager@@AEAAJPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPresentationRequestedArgs@@@Z
 *     ?_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAX_KPEAUIPropertySet@Collections@Foundation@Windows@@PEAUIViewEventArgsForSelectTargetView@ViewManagerInterop@Shell@Internal@5@@Z
 *     ?_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@PEAUIViewEventArgsForNavigationRequest@3456@@Z
 *     ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@3456@@Z
 *     ?_HandleWindowingEnvironmentSettingsRequest@CApplicationManager@@AEAAJPEAUIWindowingEnvironmentSettingsArgs@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_TryConsolidate_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CApplicationManager::_HandleViewEvent(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int (__fastcall ***a3)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **))
{
  __int64 v6; // r8
  int *v7; // r9
  int (__fastcall *v9)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  int (__fastcall *v10)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  __int64 *p_ppvOut; // rcx
  const struct CTaskWindowFinder *v12; // rax
  int (__fastcall *v13)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  int (__fastcall *v14)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  int (__fastcall *v15)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  int (__fastcall *v16)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  struct Windows::Foundation::Collections::IPropertySet *v17; // r8
  int (__fastcall *v18)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  int (__fastcall *v19)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  char v20; // r15
  CTaskWindowFinder *v21; // rbx
  void (__fastcall *v22)(char *, GUID *, IUnknown **); // rbx
  HRESULT v23; // eax
  int (__fastcall *v24)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  int (__fastcall *v25)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **); // rbx
  struct IPresentationRequestedArgs *v26; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v30[8]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v31[2]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v32; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+70h] [rbp+17h] BYREF
  char v34; // [rsp+78h] [rbp+1Fh]
  int v35; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v37; // [rsp+D0h] [rbp+77h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView *v38; // [rsp+D8h] [rbp+7Fh] BYREF

  LODWORD(v38) = 0;
  if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **), int *))(*a3)[6])(
         a3,
         &v37) < 0 )
  {
    return 0LL;
  }
  if ( v37 > 12 )
  {
    if ( v37 == 13 )
    {
      v38 = 0LL;
      v25 = **a3;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      if ( v25(
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
             &GUID_8a11574c_5d5f_48d7_bd8c_d7a801fca248,
             &v38) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView *))(**((_QWORD **)this + 75) + 120LL))(
          *((_QWORD *)this + 75),
          v38);
      }
      goto LABEL_51;
    }
    if ( v37 != 14 )
    {
      if ( v37 == 35 )
      {
        v20 = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_TryConsolidate_Desktop>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_TryConsolidate_Desktop>::GetImpl'::`2'::impl,
          1u,
          v6,
          v7);
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
        v21 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)v30, a2);
        v32 = *(_QWORD *)v21;
        v33 = *((_QWORD *)v21 + 1);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v33);
        v34 = *((_BYTE *)v21 + 16);
        v35 = 0;
        CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
          (__int64)this,
          (__int64)&v32,
          &v26,
          0LL);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v31);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        if ( v26 )
        {
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
            (__int64 *)&v29);
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
          punk = 0LL;
          LODWORD(v38) = 2;
          v22 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this + 6) + 32LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
          v22((char *)this + 48, &GUID_00000000_0000_0000_c000_000000000046, &punk);
          v23 = IUnknown_QueryService(punk, &stru_18081F618, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, &ppvOut);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              5955LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const char *)(unsigned int)v23);
            v20 = 0;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
          if ( v20 )
          {
            (*(void (__fastcall **)(void *, unsigned __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v29, 8LL);
          }
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
        return 0LL;
      }
      if ( v37 != 38 )
      {
        return 0LL;
      }
      v38 = 0LL;
      v19 = **a3;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      if ( v19(
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
             &GUID_559064cb_9dc0_4491_9a6c_ace3cd4e51c8,
             &v38) >= 0 )
      {
        CApplicationManager::_HandleWindowingEnvironmentSettingsRequest(this, v38);
      }
LABEL_51:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      return 0LL;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
    CApplicationManager::_CreatePresentationRequestedArgs(
      this,
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
      (struct IPresentationRequestedArgs **)&ppvOut);
    v38 = 0LL;
    v24 = **a3;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
    if ( v24(
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
           &GUID_ffc41fc2_6037_4426_8bfb_7716e14343f7,
           &v38) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView *, void *))(**((_QWORD **)this + 75) + 128LL))(
        *((_QWORD *)this + 75),
        v38,
        ppvOut);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
    p_ppvOut = (__int64 *)&ppvOut;
LABEL_32:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(p_ppvOut);
    return 0LL;
  }
  switch ( v37 )
  {
    case 12:
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      CApplicationManager::_CreatePresentationRequestedArgs(
        this,
        (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
        &v26);
      v38 = 0LL;
      v18 = **a3;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      if ( v18(
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
             &GUID_73fde223_ab79_4255_b395_e73cc002703f,
             &v38) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView *, struct IPresentationRequestedArgs *))(**((_QWORD **)this + 75) + 112LL))(
          *((_QWORD *)this + 75),
          v38,
          v26);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      p_ppvOut = (__int64 *)&v26;
      goto LABEL_32;
    case 0:
      v38 = 0LL;
      v13 = (*a3)[7];
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **), struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **))v13)(
             a3,
             &v38) >= 0 )
      {
        CApplicationManager::_HandleViewCreation(
          this,
          (void (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, struct IImmersiveMonitor **))a2,
          (struct IUnknown *)v38);
      }
      p_ppvOut = (__int64 *)&v38;
      goto LABEL_32;
    case 1:
      ppvOut = 0LL;
      v15 = (*a3)[7];
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
      if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **), void **))v15)(
             a3,
             &ppvOut) >= 0 )
      {
        v38 = 0LL;
        v16 = **a3;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
        if ( v16(
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
               &GUID_741390c6_ef1e_43ce_bfc2_6cfb131c012e,
               &v38) >= 0
          && (*(int (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned __int64 *))(*(_QWORD *)a2 + 584LL))(
               a2,
               &v29) >= 0 )
        {
          CApplicationManager::_HandleSelectTargetViewForNavigationRequest(this, v29, v17, v38);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      }
      p_ppvOut = (__int64 *)&ppvOut;
      goto LABEL_32;
    case 2:
      v26 = 0LL;
      v9 = (*a3)[7];
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView **), struct IPresentationRequestedArgs **))v9)(
             a3,
             &v26) >= 0 )
      {
        v38 = 0LL;
        v10 = **a3;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
        if ( v10(
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
               &GUID_a8d2a90c_a403_4593_95ff_012516ae9351,
               &v38) >= 0 )
        {
          CApplicationManager::_HandleViewNavigationRequested(this, a2, v26, v38);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      }
      p_ppvOut = (__int64 *)&v26;
      goto LABEL_32;
    case 4:
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v12 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)v30, a2);
      CApplicationManager::_HandleTaskWindowDestruction(this, v12);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v31);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      return 0LL;
    case 5:
      v38 = 0LL;
      v14 = **a3;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v38);
      if ( v14(
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
             &GUID_360030af_7930_47a7_a1dd_184464be39de,
             &v38) >= 0 )
      {
        CApplicationManager::_HandleViewPropertyChanged(this, a2, v38);
      }
      goto LABEL_51;
  }
  return 0LL;
}
