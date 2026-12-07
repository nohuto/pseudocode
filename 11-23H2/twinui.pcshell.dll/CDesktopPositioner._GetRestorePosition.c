/*
 * XREFs of ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     _lambda_8b454e1137a63a08af271cf145abd5bf_::operator()
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAPEAPEAUIApplicationView@@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsPeoplePane
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDesktopPositioner::_GetRestorePosition(
        IUnknown *punkSite,
        struct IApplicationView *a2,
        struct PositionerPropertySetHelpers::ViewSizePreferences *a3,
        struct IApplicationViewPosition **a4)
{
  struct IApplicationView *v8; // rdx
  int *v9; // r9
  int LaunchPosition; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v13)(struct IApplicationView *, __int64 *); // rbx
  int v14; // eax
  CDesktopPositioner *v15; // rcx
  IUnknownVtbl *lpVtbl; // rdi
  int (__fastcall *v17)(IUnknownVtbl *, _QWORD, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int (__fastcall *v19)(struct IApplicationView *, __int64 *); // rbx
  struct IApplicationView *v20; // rbx
  int (__fastcall *v21)(struct IApplicationView *, GUID *, __int64 *); // rdi
  int v22; // eax
  CDesktopPositioner *v23; // rcx
  int v24; // eax
  int *v25; // r9
  int v26; // eax
  struct IApplicationView *v27; // [rsp+20h] [rbp-99h] BYREF
  int v28; // [rsp+28h] [rbp-91h] BYREF
  __int64 v29; // [rsp+30h] [rbp-89h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v30; // [rsp+38h] [rbp-81h] BYREF
  int v31; // [rsp+44h] [rbp-75h]
  int v32; // [rsp+48h] [rbp-71h] BYREF
  __int64 v33; // [rsp+50h] [rbp-69h] BYREF
  __int64 v34; // [rsp+58h] [rbp-61h]
  __int64 v35; // [rsp+60h] [rbp-59h]
  __int64 v36; // [rsp+68h] [rbp-51h] BYREF
  __int64 v37; // [rsp+70h] [rbp-49h]
  __int64 v38; // [rsp+78h] [rbp-41h]
  unsigned int v39[2]; // [rsp+80h] [rbp-39h] BYREF
  const char *v40; // [rsp+88h] [rbp-31h]
  __int64 v41; // [rsp+90h] [rbp-29h]
  __int16 v42; // [rsp+98h] [rbp-21h]
  RECT rc; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a4 = 0LL;
  *(_QWORD *)v39 = retaddr;
  v40 = "pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  v41 = 0LL;
  v42 = 1485;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    (int *)a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v30);
  if ( IsPeoplePane((__int64)a2)
    && (LaunchPosition = CDesktopPositioner::_GetLaunchPosition(punkSite, a2, a4, v9),
        v11 = LaunchPosition,
        LaunchPosition < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1489LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)LaunchPosition);
    wil::details::ReportFeatureError(
      (wil::details *)v11,
      (__int64)&v30,
      (struct wil::ThreadErrorContext *)0x60F183,
      (__int64)v39);
  }
  else
  {
    v11 = 0;
  }
  if ( v30 )
  {
    *((_DWORD *)v30 + 4) = v31;
  }
  if ( (v11 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1494LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v11);
    return v11;
  }
  if ( !*a4 )
  {
    if ( !ApplicationViewHelpers::CanMaximizeView(
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
            v8) )
    {
      return 2147943568LL;
    }
    rc = 0LL;
    v27 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v13 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 488LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    v34 = -1LL;
    v35 = -1LL;
    v14 = v13(a2, &v33);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1515LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v14);
LABEL_39:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v27);
      return v11;
    }
    if ( v33 )
    {
      goto LABEL_36;
    }
    if ( a3 )
    {
      if ( *(_QWORD *)a3 )
      {
        lpVtbl = punkSite[38].lpVtbl;
        v17 = (int (__fastcall *)(IUnknownVtbl *, _QWORD, __int64 *))*((_QWORD *)lpVtbl->QueryInterface + 6);
        AddressOf = Microsoft::WRL::ComPtr<IApplicationView>::ReleaseAndGetAddressOf((__int64 *)&v27);
        if ( v17(lpVtbl, *(_QWORD *)a3, AddressOf) >= 0 )
        {
          v28 = 0;
          v36 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          v19 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 136LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          v37 = -1LL;
          v38 = -1LL;
          if ( v19(a2, &v36) >= 0 )
          {
            (*(void (__fastcall **)(struct IApplicationView *, __int64, int *))(*(_QWORD *)v27 + 152LL))(v27, v36, &v28);
          }
          v29 = 0LL;
          if ( v28 )
          {
            v20 = v27;
            v21 = *(int (__fastcall **)(struct IApplicationView *, GUID *, __int64 *))(*(_QWORD *)v27 + 104LL);
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v29);
            if ( v21(v20, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v29) >= 0
              && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 32LL))(v29, &v32) >= 0 )
            {
              if ( v32 == 2 )
              {
                v22 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v29 + 24LL))(v29, &rc);
                if ( v22 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1546LL,
                    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    (const char *)(unsigned int)v22);
                }
              }
              else
              {
                v30 = 0LL;
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
                if ( (int)CDesktopPositioner::_GetFullPositionSnapshot(v23, v27, &v30) >= 0 )
                {
                  v24 = (*(__int64 (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *, RECT *))(*(_QWORD *)v30 + 56LL))(
                          v30,
                          &rc);
                  if ( v24 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1557LL,
                      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                      (const char *)(unsigned int)v24);
                  }
                }
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
              }
            }
          }
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v29);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        }
      }
    }
    if ( v33
      || CDesktopPositioner::_UsePreferredSizeForStandaloneWindows(
           v15,
           (int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)
      || IsRectEmpty(&rc)
      || (int)CDesktopPositioner::_GetOffsetPosition((CDesktopPositioner *)punkSite, &rc, a4) < 0 )
    {
LABEL_36:
      v30 = 0LL;
      if ( (int)CDesktopPositioner::_GetPreferredPosition((CDesktopPositioner *)punkSite, a2, &rc, a4) < 0 )
      {
        v26 = CDesktopPositioner::_GetLaunchPosition(punkSite, a2, a4, v25);
        v11 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1576LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v26);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
          goto LABEL_39;
        }
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v27);
  }
  return 0LL;
}
