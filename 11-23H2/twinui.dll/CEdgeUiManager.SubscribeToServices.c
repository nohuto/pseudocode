/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIAppViewManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VCEdgeUiManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CastToUnknown@?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectWithSite@@@WRL@Microsoft@@IEAAPEAUIUnknown@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_9938b65e9045f3bbcb12d88f4b421d30_::__lambda_9938b65e9045f3bbcb12d88f4b421d30_
 *     _lambda_9938b65e9045f3bbcb12d88f4b421d30_::_lambda_9938b65e9045f3bbcb12d88f4b421d30_
 *     Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_9938b65e9045f3bbcb12d88f4b421d30___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CEdgeUiManager::SubscribeToServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v15; // r8
  int *v16; // r9
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v19; // rcx
  int v20; // eax
  IUnknown **v21; // rbx
  __int64 v22; // r15
  IUnknown *v23; // rax
  volatile int *v24; // rdx
  _QWORD *v25; // rax
  int v26; // eax
  __int64 v27; // rdx
  HRESULT (__cdecl *v28)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  __int64 v32[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v34; // [rsp+98h] [rbp+48h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+58h] BYREF

  v31 = 0LL;
  v30 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveSystemMode,
         &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
         &v31);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
           a2,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v30);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 859LL;
      goto LABEL_5;
    }
    v9 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 42);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v9)(
           a2,
           &IID_IEdgeUiDeviceManager,
           &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
           (char *)this + 336);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 860LL;
      goto LABEL_5;
    }
    v10 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 67);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v10)(
           a2,
           &unk_18049DA10,
           &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
           (char *)this + 536);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 861LL;
      goto LABEL_5;
    }
    v11 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 68);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v11)(
           a2,
           &SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           (char *)this + 544);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 862LL;
      goto LABEL_5;
    }
    v12 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 69);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v12)(
           a2,
           &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
           &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
           (char *)this + 552);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 863LL;
      goto LABEL_5;
    }
    v13 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 70);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
           a2,
           &IID_IRudeWindowManager,
           &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
           (char *)this + 560);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 864LL;
      goto LABEL_5;
    }
    v14 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 73);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
           a2,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           (char *)this + 584);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 865LL;
      goto LABEL_5;
    }
    if ( IsGamingOverlayExperienceManagerEnabled() )
    {
      v17 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 74);
      ((void (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v17)(
        a2,
        &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
        &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
        (char *)this + 592);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
      1u,
      v15,
      v16);
    v18 = a2->lpVtbl->QueryService;
    v19 = *((_QWORD *)this + 81);
    *((_QWORD *)this + 81) = 0LL;
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v18)(
            a2,
            &unk_18049DA20,
            &GUID_af855df0_7bbf_47b3_ae2e_85ba3869660f,
            (char *)this + 648);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        874LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)v20);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v31 + 24LL))(
           v31,
           ((unsigned __int64)this + 80) & -(__int64)(this != (CEdgeUiManager *)24),
           (char *)this + 188);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 877LL;
      goto LABEL_5;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v30 + 72LL))(v30, (char *)this + 252);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 878LL;
      goto LABEL_5;
    }
    v21 = (IUnknown **)((char *)this + 344);
    v22 = 9LL;
    do
    {
      v23 = (IUnknown *)Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::CastToUnknown((__int64)this - 24);
      IUnknown_SetSite(*v21++, v23);
      --v22;
    }
    while ( v22 );
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 42) + 24LL))(
           *((_QWORD *)this + 42),
           ((unsigned __int64)this + 128) & -(__int64)(this != (CEdgeUiManager *)24));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 886LL;
      goto LABEL_5;
    }
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 24, 0);
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 69) + 24LL))(
           *((_QWORD *)this + 69),
           ((unsigned __int64)this + 96) & -(__int64)(this != (CEdgeUiManager *)24),
           (char *)this + 200);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 890LL;
      goto LABEL_5;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 70) + 24LL))(
           *((_QWORD *)this + 70),
           ((unsigned __int64)this + 104) & -(__int64)(this != (CEdgeUiManager *)24),
           (char *)this + 204);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 891LL;
      goto LABEL_5;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 73) + 72LL))(
           *((_QWORD *)this + 73),
           ((unsigned __int64)this + 152) & -(__int64)(this != (CEdgeUiManager *)24),
           (char *)this + 208);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 892LL;
      goto LABEL_5;
    }
    if ( *((_QWORD *)this + 74) )
    {
      v36 = (__int64)this - 24;
      if ( this != (CEdgeUiManager *)24 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((CEdgeUiManager *)((char *)this + 180), v24);
      }
      v25 = (_QWORD *)lambda_9938b65e9045f3bbcb12d88f4b421d30_::_lambda_9938b65e9045f3bbcb12d88f4b421d30_(
                        v32,
                        (volatile int *)&v36);
      Microsoft::WRL::Callback_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_9938b65e9045f3bbcb12d88f4b421d30___(
        &v35,
        v25);
      lambda_9938b65e9045f3bbcb12d88f4b421d30_::__lambda_9938b65e9045f3bbcb12d88f4b421d30_(v32);
      v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 74) + 448LL))(
              *((_QWORD *)this + 74),
              v35,
              (char *)this + 216);
      v6 = v26;
      if ( v26 < 0 )
      {
        v27 = 902LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v35);
        Microsoft::WRL::ComPtr<CEdgeUiManager>::~ComPtr<CEdgeUiManager>(&v36);
        goto LABEL_52;
      }
      v34 = 0;
      v26 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 74) + 440LL))(*((_QWORD *)this + 74), &v34);
      v6 = v26;
      if ( v26 < 0 )
      {
        v27 = 904LL;
        goto LABEL_43;
      }
      *((_BYTE *)this + 234) = v34 == 2;
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v35);
      Microsoft::WRL::ComPtr<CEdgeUiManager>::~ComPtr<CEdgeUiManager>(&v36);
    }
    v28 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 75);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v28)(
           a2,
           &SID_InputHostLayout,
           &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
           (char *)this + 600);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 75) + 24LL))(
             *((_QWORD *)this + 75),
             ((unsigned __int64)this + 112) & -(__int64)(this != (CEdgeUiManager *)24),
             (char *)this + 212);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_52;
      }
      v7 = 909LL;
    }
    else
    {
      v7 = 908LL;
    }
    goto LABEL_5;
  }
  v7 = 858LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_52:
  Microsoft::WRL::ComPtr<IAppViewManager>::~ComPtr<IAppViewManager>(&v30);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v31);
  return v6;
}
