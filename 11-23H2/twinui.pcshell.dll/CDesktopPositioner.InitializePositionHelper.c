/*
 * XREFs of ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetRectAndFlagsFromPresentationArgs@CDesktopPositioner@@AEAAJPEAUIPresentationRequestedArgs@@UtagRECT@@PEAU3@PEAW4TRY_POSITION_VIEW_FLAGS@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z
 *     ?CreateAppViewOperationWithTitleBarAndChromeConfigured@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIApplicationViewOperation@@W4PositionScenario@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_15831a3e11fde15e653ed50ac8f9facd_::operator()
 */

__int64 __fastcall CDesktopPositioner::InitializePositionHelper(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4)
{
  PositionerPropertySetHelpers *v7; // rcx
  int DetailsForActivation; // eax
  int v9; // ebx
  int v10; // eax
  int RestorePosition; // eax
  int v12; // eax
  __int64 *AddressOf; // rax
  int v14; // eax
  __int64 v16; // rdx
  CCommonApplicationViewPosition *v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  volatile int *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  struct IApplicationViewOperation *v26; // [rsp+50h] [rbp-69h] BYREF
  struct IApplicationViewPosition *v27; // [rsp+58h] [rbp-61h] BYREF
  __int64 v28; // [rsp+60h] [rbp-59h] BYREF
  __int64 v29; // [rsp+68h] [rbp-51h] BYREF
  struct IUnknown v30; // [rsp+70h] [rbp-49h] BYREF
  __int64 v31; // [rsp+78h] [rbp-41h] BYREF
  struct tagRECT v32; // [rsp+80h] [rbp-39h] BYREF
  struct IApplicationViewPosition **v33; // [rsp+90h] [rbp-29h]
  struct IApplicationView *v34; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-11h] BYREF
  struct tagRECT v36; // [rsp+B0h] [rbp-9h] BYREF
  struct tagRECT v37; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *(_QWORD *)&v32.left = a2;
  v34 = (struct IApplicationView *)a3;
  wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v35, &v32);
  LODWORD(v30.lpVtbl) = 0;
  *(_QWORD *)&v32.left = 0LL;
  *(_QWORD *)&v32.right = 0LL;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))v34,
                           &v30,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v32);
  v9 = DetailsForActivation;
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2902LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    goto LABEL_18;
  }
  if ( !v35 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
    v10 = CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured(this, a2, &v26);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2908LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v10);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      goto LABEL_18;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
    RestorePosition = CDesktopPositioner::_GetRestorePosition(
                        (IUnknown *)this,
                        a2,
                        (struct PositionerPropertySetHelpers::ViewSizePreferences *)&v32,
                        &v27);
    v9 = RestorePosition;
    if ( RestorePosition < 0 )
    {
      v16 = 2912LL;
    }
    else
    {
      if ( v34 && v27 )
      {
        v29 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v27,
                    &v29) >= 0 )
        {
          *(_QWORD *)&v32.left = &v29;
          *(_QWORD *)&v32.right = &v34;
          v33 = &v27;
          lambda_15831a3e11fde15e653ed50ac8f9facd_::operator()((__int64 **)&v32);
        }
        v36 = 0LL;
        if ( v27 )
        {
          v12 = (*(__int64 (__fastcall **)(struct IApplicationViewPosition *, struct tagRECT *))(*(_QWORD *)v27 + 24LL))(
                  v27,
                  &v36);
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2956LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
              (const char *)(unsigned int)v12);
          }
        }
        v28 = 0LL;
        AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf(&v28);
        v32 = v36;
        if ( (int)CDesktopPositioner::_GetRectAndFlagsFromPresentationArgs(
                    this,
                    a4,
                    &v32,
                    &v37,
                    (enum TRY_POSITION_VIEW_FLAGS *)&v30,
                    (struct IImmersiveMonitor **)AddressOf) < 0 )
        {
          v14 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, struct IApplicationViewPosition *))(*(_QWORD *)v26 + 80LL))(
                  v26,
                  v27);
          v9 = v14;
          if ( v14 < 0 )
          {
            v24 = 2980LL;
          }
          else
          {
            v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                    a2,
                    v26);
            v9 = v14;
            if ( v14 >= 0 )
            {
LABEL_15:
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
              Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v29);
LABEL_16:
              Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
              goto LABEL_17;
            }
            v24 = 2981LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v24,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_36;
        }
        v31 = 0LL;
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v31);
        v31 = 0LL;
        v17 = (CCommonApplicationViewPosition *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
        *(_QWORD *)&v32.left = v17;
        if ( v17 )
        {
          v20 = (volatile int *)CCommonApplicationViewPosition::CCommonApplicationViewPosition(v17);
          *(_QWORD *)&v32.left = 0LL;
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach((__int64 *)&v32.left, v20);
          v21 = *(_QWORD *)&v32.left;
          *(struct tagRECT *)(*(_QWORD *)&v32.left + 16LL) = v37;
          v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>>(
                 v21,
                 &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
                 &v31);
          Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease((volatile int **)&v32);
          if ( v9 >= 0 )
          {
            v32 = v37;
            v22 = CDesktopPositioner::PositionViewWithOptions(
                    (__int64)this,
                    a2,
                    &v32,
                    (int)v30.lpVtbl,
                    (__int64 *)v26,
                    7,
                    v28);
            if ( v22 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2970LL,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                (const char *)(unsigned int)v22);
              v23 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, struct IApplicationViewPosition *))(*(_QWORD *)v26 + 80LL))(
                      v26,
                      v27);
              v9 = v23;
              if ( v23 < 0 )
              {
                v18 = (unsigned int)v23;
                v19 = 2973LL;
                goto LABEL_33;
              }
              v25 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                      a2,
                      v26);
              v9 = v25;
              if ( v25 < 0 )
              {
                v18 = (unsigned int)v25;
                v19 = 2974LL;
                goto LABEL_33;
              }
            }
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v31);
            goto LABEL_15;
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v32);
          v9 = -2147024882;
        }
        v18 = (unsigned int)v9;
        v19 = 2965LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)v18);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v31);
LABEL_36:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v29);
        goto LABEL_23;
      }
      RestorePosition = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                          a2,
                          v26);
      v9 = RestorePosition;
      if ( RestorePosition >= 0 )
      {
        goto LABEL_16;
      }
      v16 = 2986LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)RestorePosition);
LABEL_23:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
    goto LABEL_24;
  }
LABEL_17:
  v9 = 0;
LABEL_18:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
  return (unsigned int)v9;
}
