/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewModePreferencesHelpers **))
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  PositionerPropertySetHelpers *v7; // rcx
  int DetailsForActivation; // eax
  PositionerPropertySetHelpers *v9; // rcx
  enum PositionerPropertySetHelpers::ActivationPropertyFlags *v10; // r9
  char lpVtbl; // bl
  unsigned int v12; // edi
  int v13; // eax
  HRESULT (__cdecl *v14)(IUnknown *, const IID *const, void **); // rbx
  int v16; // eax
  int v17; // eax
  struct IUnknown v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19[2]; // [rsp+38h] [rbp-C8h] BYREF
  float v20; // [rsp+40h] [rbp-C0h] BYREF
  float v21; // [rsp+44h] [rbp-BCh]
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v23[40]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v22 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v22) < 0 )
  {
    goto LABEL_14;
  }
  LOBYTE(v18.lpVtbl) = 0;
  HIDWORD(v18.lpVtbl) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           a3,
                           &v18,
                           (struct PositionerPropertySetHelpers::ViewModeUsage *)&v20,
                           (struct Windows::Foundation::Size *)v19);
  lpVtbl = (char)v18.lpVtbl;
  if ( DetailsForActivation < 0 || !LOBYTE(v18.lpVtbl) || (v12 = 1, HIDWORD(v18.lpVtbl) != 1) )
  {
    v12 = 0;
  }
  v13 = PositionerPropertySetHelpers::GetDetailsForActivation(v9, a3, &v18, v10);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      692LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v13);
  }
  if ( ((__int64)v18.lpVtbl & 0x10) != 0 )
  {
LABEL_14:
    v12 = 0;
  }
  else if ( v12 )
  {
    LODWORD(v18.lpVtbl) = (int)v20;
    HIDWORD(v18.lpVtbl) = (int)v21;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v23,
      (__int64)"EnterCompactOverlayModeForView");
    v23[0] = (volatile signed __int32 *)&OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(
      (__int64)v23,
      (__int64)a2,
      (__int64)v18.lpVtbl,
      0);
    v16 = CompactOverlayPositioner::SetViewSizeConstraints((__int64)this - 96, a2, v19[0]);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        705LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v16);
    }
    if ( v20 > 0.0 && v21 > 0.0 )
    {
      v17 = (*(__int64 (__fastcall **)(char *, struct IUnknown *, IUnknownVtbl *))(*((_QWORD *)this - 1) + 104LL))(
              (char *)this - 8,
              a2,
              v18.lpVtbl);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          710LL,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      (__int64)v23,
      0);
    v24[0] = (volatile signed __int32 *)&OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=((__int64)this + 120, (__int64)v24);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v24);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v23);
  }
  else if ( !lpVtbl )
  {
    *(_QWORD *)v19 = 0LL;
    v14 = a2->lpVtbl[11].QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v19);
    if ( ((int (__fastcall *)(struct IUnknown *, int *))v14)(a2, v19) >= 0 )
    {
      LOBYTE(v12) = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 24LL))(*(_QWORD *)v19) == 6;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  return v12;
}
