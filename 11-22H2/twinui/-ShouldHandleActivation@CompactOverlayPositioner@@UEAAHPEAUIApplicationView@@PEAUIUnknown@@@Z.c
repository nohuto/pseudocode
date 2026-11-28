/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18000E300
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x180006BA0 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180006CFC (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_180006CFC.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180039CE4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039EDC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_180039EDC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x1801AB738 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801AB774 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1801AFB84 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x1801AFDF4 (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        int (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewModePreferencesHelpers **))
{
  int (__fastcall *v6)(struct IApplicationView *, GUID *, __int64 *); // rbx
  PositionerPropertySetHelpers *v7; // rcx
  int DetailsForActivation; // eax
  PositionerPropertySetHelpers *v9; // rcx
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v10; // r9
  char v11; // bl
  unsigned int v12; // edi
  int v13; // eax
  int (__fastcall *v14)(struct IApplicationView *, int *); // rbx
  int v16; // eax
  int v17; // eax
  int v18; // [rsp+20h] [rbp-E0h]
  struct IUnknown v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20[2]; // [rsp+38h] [rbp-C8h] BYREF
  float v21; // [rsp+40h] [rbp-C0h] BYREF
  float v22; // [rsp+44h] [rbp-BCh]
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v23 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  if ( v6((struct IApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v23) < 0 )
    goto LABEL_14;
  LOBYTE(v19.__vftable) = 0;
  HIDWORD(v19.__vftable) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           a3,
                           &v19,
                           (struct PositionerPropertySetHelpers::ViewModeUsage *)&v21,
                           (struct Windows::Foundation::Size *)v20);
  v11 = (char)v19.__vftable;
  if ( DetailsForActivation < 0 || !LOBYTE(v19.__vftable) || (v12 = 1, HIDWORD(v19.__vftable) != 1) )
    v12 = 0;
  v13 = PositionerPropertySetHelpers::GetDetailsForActivation(v9, a3, &v19, v10);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v13,
      v18);
  if ( ((__int64)v19.__vftable & 0x10) != 0 )
  {
LABEL_14:
    v12 = 0;
  }
  else if ( v12 )
  {
    LODWORD(v19.__vftable) = (int)v21;
    HIDWORD(v19.__vftable) = (int)v22;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      v24,
      "EnterCompactOverlayModeForView");
    v24[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(v24, a2, v19.__vftable, 0LL);
    v16 = CompactOverlayPositioner::SetViewSizeConstraints((char *)this - 96, a2, (unsigned int)v20[0]);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C1,
        (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v16,
        v18);
    if ( v21 > 0.0 && v22 > 0.0 )
    {
      v17 = (*(__int64 (__fastcall **)(char *, struct IApplicationView *, IUnknown_vtbl *))(*((_QWORD *)this - 1) + 104LL))(
              (char *)this - 8,
              (struct IApplicationView *)a2,
              v19.__vftable);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C6,
          (unsigned int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v17,
          v18);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
    v25[0] = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=((char *)this + 120, v25);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v25);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)v24);
  }
  else if ( !v11 )
  {
    *(_QWORD *)v20 = 0LL;
    v14 = (int (__fastcall *)(struct IApplicationView *, int *))(*a2)[33];
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v20);
    if ( v14((struct IApplicationView *)a2, v20) >= 0 )
      LOBYTE(v12) = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 24LL))(*(_QWORD *)v20) == 6;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v20);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  return v12;
}
