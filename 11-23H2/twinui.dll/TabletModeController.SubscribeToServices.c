/*
 * XREFs of ?SubscribeToServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModeController::SubscribeToServices(TabletModeController *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT (__cdecl *v7)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v8; // eax
  __int64 v9; // rdx
  int *v10; // r9
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // r8
  int *v14; // r9
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v16; // eax
  __int64 v17; // rdx
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v21; // [rsp+68h] [rbp+38h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+40h] BYREF
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  v23 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      172LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  if ( !IsPPIEdition() )
  {
    v22 = 0LL;
    v7 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v7)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v22);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 177LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v22);
      goto LABEL_20;
    }
    v8 = Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
           &v22,
           (__int64 *)this + 20);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 178LL;
      goto LABEL_6;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
      1u,
      3u,
      v10);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
      1u,
      v11,
      v12);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
      1u,
      v13,
      v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 128LL))(v23);
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v22);
  }
  v21 = 0LL;
  v15 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v21);
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v15)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          &v21);
  v6 = v16;
  if ( v16 >= 0 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v21 + 32LL))(
            v21,
            ((unsigned __int64)this + 104) & -(__int64)(this != (TabletModeController *)40),
            (char *)this + 172);
    v6 = v16;
    if ( v16 >= 0 )
    {
      v18 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 24);
      v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v18)(
              a2,
              &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
              &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
              (char *)this + 192);
      v6 = v16;
      if ( v16 >= 0 )
      {
        Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 91);
        v16 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((volatile signed __int32 **)this + 91);
        v6 = v16;
        if ( v16 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>(&v21);
          v6 = 0;
          goto LABEL_20;
        }
        v17 = 198LL;
      }
      else
      {
        v17 = 196LL;
      }
    }
    else
    {
      v17 = 194LL;
    }
  }
  else
  {
    v17 = 193LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v16);
  Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>(&v21);
LABEL_20:
  Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>(&v23);
  return v6;
}
