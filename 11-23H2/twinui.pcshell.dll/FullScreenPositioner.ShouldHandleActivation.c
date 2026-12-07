/*
 * XREFs of ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?GetTargetPresenterKind@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationWindowPresenterKindInternal@WindowingEnvironment@ApplicationModel@Internal@5@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsFullScreenModeDisabledForView@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall FullScreenPositioner::ShouldHandleActivation(
        FullScreenPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  __int64 (__fastcall *v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  struct IApplicationView *v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  PositionerPropertySetHelpers *v10; // rcx
  int DetailsForActivation; // eax
  struct IApplicationView *v12; // rdx
  BOOL v13; // edi
  __int64 (__fastcall *v14)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v15)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  HRESULT (__cdecl *v16)(IUnknown *, const IID *const, void **); // rbx
  int TargetPresenterKind; // eax
  bool *v18; // r9
  __int64 v20; // rdx
  ViewModePreferencesHelpers *v21; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+28h] [rbp-28h] BYREF
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown v27; // [rsp+88h] [rbp+38h] BYREF
  int v28; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  if ( (int)v6((ApplicationViewHelpers *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v22) < 0
    || FullScreenPositionerHelpers::IsFullScreenModeDisabledForView(a2, v7, v8, v9) )
  {
    goto LABEL_22;
  }
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v10, a3, &v27, 0LL);
  if ( DetailsForActivation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      364LL,
      (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
  }
  if ( ((__int64)v27.lpVtbl & 0x10) != 0 )
  {
LABEL_22:
    v13 = 0;
    goto LABEL_21;
  }
  if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(
         (int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *))a2,
         v12) )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v14 = (*a2)[17];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64 *))v14)(
           a2,
           &v23) >= 0
      && (*(int (__fastcall **)(_QWORD, __int64, struct IUnknown *))(**((_QWORD **)this + 18) + 24LL))(
           *((_QWORD *)this + 18),
           v23,
           &v27) >= 0 )
    {
      LOBYTE(v13) = LODWORD(v27.lpVtbl) == 2;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    if ( !v13 )
    {
      v27.lpVtbl = 0LL;
      v15 = (*a2)[33];
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), struct IUnknown *))v15)(
             a2,
             &v27) >= 0 )
      {
        LOBYTE(v13) = (*((unsigned int (__fastcall **)(IUnknownVtbl *))v27.lpVtbl->QueryInterface + 3))(v27.lpVtbl) == 3;
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
    }
  }
  if ( a3 && !v13 )
  {
    v21 = 0LL;
    v16 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))**a3;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
    TargetPresenterKind = ((__int64 (__fastcall *)(_QWORD, GUID *, ViewModePreferencesHelpers **))v16)(
                            a3,
                            &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                            &v21);
    v13 = TargetPresenterKind;
    if ( TargetPresenterKind < 0 )
    {
      v20 = 406LL;
    }
    else
    {
      v28 = 0;
      LOBYTE(v27.lpVtbl) = 0;
      TargetPresenterKind = ViewModePreferencesHelpers::GetTargetPresenterKind(
                              v21,
                              (struct Windows::Foundation::Collections::IPropertySet *)&v28,
                              (enum Windows::Internal::ApplicationModel::WindowingEnvironment::ApplicationWindowPresenterKindInternal *)&v27,
                              v18);
      v13 = TargetPresenterKind;
      if ( TargetPresenterKind >= 0 )
      {
        v13 = LOBYTE(v27.lpVtbl) && v28 == 2;
        goto LABEL_20;
      }
      v20 = 410LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)TargetPresenterKind);
LABEL_20:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v22);
  return v13;
}
