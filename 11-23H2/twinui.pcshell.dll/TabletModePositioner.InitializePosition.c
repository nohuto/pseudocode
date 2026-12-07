/*
 * XREFs of ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPeopleExperienceHostView@@YA_NPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModePositioner::InitializePosition(
        TabletModePositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IPresentationRequestedArgs *a4)
{
  int (__fastcall *v7)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  PositionerPropertySetHelpers *v11; // rcx
  int DetailsForActivation; // eax
  unsigned int v13; // ebx
  struct IApplicationView *v14; // rdx
  int inited; // eax
  __int64 v16; // rdx
  __int64 v17; // rdi
  int (__fastcall *v18)(__int64, __int64, struct IUnknown *); // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-10h]
  int v25; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown v27; // [rsp+78h] [rbp+28h] BYREF

  v22 = 0LL;
  v7 = **a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  if ( v7((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v22) < 0
    || IsPeopleExperienceHostView((struct IApplicationView *)a2, v8, v9, v10) )
  {
    goto LABEL_25;
  }
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v11,
                           a3,
                           &v27,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v23);
  v13 = DetailsForActivation;
  if ( DetailsForActivation >= 0 )
  {
    if ( ((__int64)v27.lpVtbl & 3) != 0 )
    {
      v27.lpVtbl = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
      inited = TabletModePositioner::CreateAndInitApplicationViewOperation(
                 (TabletModePositioner *)((char *)this - 128),
                 v14,
                 (struct IApplicationViewOperation **)&v27);
      v13 = inited;
      if ( inited < 0 )
      {
        v16 = 744LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)inited);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
        goto LABEL_26;
      }
      inited = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))v27.lpVtbl->QueryInterface + 6))(v27.lpVtbl, 3LL);
      v13 = inited;
      if ( inited < 0 )
      {
        v16 = 745LL;
        goto LABEL_14;
      }
      inited = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))v27.lpVtbl->QueryInterface + 9))(v27.lpVtbl, 1LL);
      v13 = inited;
      if ( inited < 0 )
      {
        v16 = 746LL;
        goto LABEL_14;
      }
      inited = ((__int64 (__fastcall *)(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *), IUnknownVtbl *))(*a2)[40])(
                 a2,
                 v27.lpVtbl);
      v13 = inited;
      if ( inited < 0 )
      {
        v16 = 747LL;
        goto LABEL_14;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
      goto LABEL_24;
    }
    v27.lpVtbl = 0LL;
    if ( v23
      && (v17 = *((_QWORD *)this + 26),
          v18 = *(int (__fastcall **)(__int64, __int64, struct IUnknown *))(*(_QWORD *)v17 + 48LL),
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v27),
          v18(v17, v23, &v27) >= 0) )
    {
      v19 = TabletModePositioner::AppToAppSwitchHelper(
              (TabletModePositioner *)((char *)this - 128),
              (__int64)v27.lpVtbl,
              v24,
              (__int64)a2,
              v25,
              0);
      v13 = v19;
      if ( v19 < 0 )
      {
        v20 = 755LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v27);
        goto LABEL_26;
      }
    }
    else
    {
      v19 = TabletModePositioner::SwitchToAppHelper((__int64)this - 128, (struct IApplicationView *)a2, 0LL, 0LL, 0LL);
      v13 = v19;
      if ( v19 < 0 )
      {
        v20 = 760LL;
        goto LABEL_22;
      }
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v27);
LABEL_24:
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 21, (__int64)a2);
LABEL_25:
    v13 = 0;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    736LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation);
LABEL_26:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  return v13;
}
