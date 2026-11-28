/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180032290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_ @ 0x1800380DC (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1800380DC.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800715A0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@UIInputHostLayoutChanges@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UIEdgeUiPolicy@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180072CD0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180090D3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard@@@detai.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiManager::SubscribeToServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // eax
  unsigned int v6; // edi
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v13)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v14)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  IUnknown **v15; // rdi
  __int64 v16; // rsi
  IUnknown *AsSite; // rax
  volatile int *v18; // rdx
  Microsoft::WRL::Details *v19; // rcx
  char *v20; // rdi
  void *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rsi
  int v24; // eax
  __int64 v25; // rdx
  HRESULT (__cdecl *v26)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v27; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v33; // [rsp+88h] [rbp+48h] BYREF
  __int64 v34; // [rsp+90h] [rbp+50h] BYREF
  __int64 v35; // [rsp+98h] [rbp+58h] BYREF

  v35 = 0LL;
  v34 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveSystemMode,
         &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
         &v35);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 831LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_33;
  }
  v7 = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v34);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v7)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v34);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 832LL;
    goto LABEL_49;
  }
  v8 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 42);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
         a2,
         &IID_IEdgeUiDeviceManager,
         &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
         (char *)this + 336);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 833LL;
    goto LABEL_49;
  }
  v9 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 67);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v9)(
         a2,
         &unk_180491EF8,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         (char *)this + 536);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 834LL;
    goto LABEL_49;
  }
  v10 = a2->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 68);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v10)(
         a2,
         &SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         (char *)this + 544);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 835LL;
    goto LABEL_49;
  }
  v11 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 69);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
         a2,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
         (char *)this + 552);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 836LL;
    goto LABEL_49;
  }
  v12 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 70);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v12)(
         a2,
         &IID_IRudeWindowManager,
         &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
         (char *)this + 560);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 837LL;
    goto LABEL_49;
  }
  v13 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 73);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 584);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 838LL;
    goto LABEL_49;
  }
  v14 = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 74);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
         a2,
         &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
         &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14,
         (char *)this + 592);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 839LL;
    goto LABEL_49;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v35 + 24LL))(
         v35,
         ((unsigned __int64)this + 80) & -(__int64)(this != (CEdgeUiManager *)24),
         (char *)this + 188);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 841LL;
    goto LABEL_49;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v34 + 72LL))(v34, (char *)this + 252);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 842LL;
    goto LABEL_49;
  }
  v15 = (IUnknown **)((char *)this + 344);
  v16 = 9LL;
  do
  {
    AsSite = CSourceViewSizePreference::GetAsSite((CEdgeUiManager *)((char *)this - 24));
    IUnknown_SetSite(*v15++, AsSite);
    --v16;
  }
  while ( v16 );
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 42) + 24LL))(
         *((_QWORD *)this + 42),
         ((unsigned __int64)this + 128) & -(__int64)(this != (CEdgeUiManager *)24));
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 850LL;
    goto LABEL_49;
  }
  CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 24, 0LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 69) + 24LL))(
         *((_QWORD *)this + 69),
         ((unsigned __int64)this + 96) & -(__int64)(this != (CEdgeUiManager *)24),
         (char *)this + 200);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 854LL;
    goto LABEL_49;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 70) + 24LL))(
         *((_QWORD *)this + 70),
         ((unsigned __int64)this + 104) & -(__int64)(this != (CEdgeUiManager *)24),
         (char *)this + 204);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 855LL;
    goto LABEL_49;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 73) + 72LL))(
         *((_QWORD *)this + 73),
         ((unsigned __int64)this + 152) & -(__int64)(this != (CEdgeUiManager *)24),
         (char *)this + 208);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 856LL;
    goto LABEL_49;
  }
  v31[1] = (__int64)this - 24;
  v19 = (CEdgeUiManager *)((char *)this + 180);
  if ( this != (CEdgeUiManager *)24 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v19, v18);
  v20 = (char *)this - 24;
  v31[0] = (__int64)this - 24;
  if ( this != (CEdgeUiManager *)24 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v19, v18);
  v21 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v21 )
  {
    v23 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_(
            v21,
            v31);
    v20 = (char *)v31[0];
  }
  else
  {
    v23 = 0LL;
  }
  v31[0] = v23;
  if ( v20 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release(
      v20,
      v22);
  v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 74) + 448LL))(
          *((_QWORD *)this + 74),
          v23,
          (char *)this + 216);
  v6 = v24;
  if ( v24 < 0 )
  {
    v30 = 864LL;
  }
  else
  {
    v33 = 0;
    v24 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 74) + 440LL))(*((_QWORD *)this + 74), &v33);
    v6 = v24;
    if ( v24 < 0 )
    {
      v30 = 866LL;
    }
    else
    {
      *((_BYTE *)this + 234) = v33 == 2;
      LOBYTE(v25) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DisableEdgeGestureOnTouchKeyboard>::GetImpl'::`2'::impl,
        v25);
      v26 = a2->QueryService;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 75);
      v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v26)(
              a2,
              &SID_InputHostLayout,
              &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
              (char *)this + 600);
      v6 = v24;
      if ( v24 < 0 )
      {
        v30 = 871LL;
      }
      else
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 75) + 24LL))(
                *((_QWORD *)this + 75),
                ((unsigned __int64)this + 112) & -(__int64)(this != (CEdgeUiManager *)24),
                (char *)this + 212);
        v6 = v24;
        if ( v24 >= 0 )
        {
          v6 = 0;
          goto LABEL_31;
        }
        v30 = 872LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)v24);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  if ( this != (CEdgeUiManager *)24 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>::Release(
      (char *)this - 24,
      v27);
LABEL_33:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return v6;
}
