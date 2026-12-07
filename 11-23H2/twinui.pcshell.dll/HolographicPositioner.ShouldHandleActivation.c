/*
 * XREFs of ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LaunchInHolographic@W4HolographicLaunchReason@@I@HolographicPositionerTelemetry@@SAX$$QEAW4HolographicLaunchReason@@$$QEAI@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA_NPEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     ?IsViewManaged@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?IsVoiceActivation@PositionerPropertySetHelpers@@YAJV?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _LogEventWithApplicationViewData_unsigned_int_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::ShouldHandleActivation(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  unsigned int v6; // edi
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned __int8 IsViewContextHolographic; // r14
  HRESULT (__cdecl *v13)(IUnknown *, const IID *const, void **); // rbx
  PositionerPropertySetHelpers *v14; // rcx
  int DetailsForActivation; // eax
  char v16; // bl
  HolographicPositioner *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int (__fastcall *v22)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **); // rbx
  __int64 v23; // rdx
  struct IUnknown v24; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v25; // [rsp+28h] [rbp-48h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v26; // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall ***v27)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v29; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v27 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  v6 = 0;
  LODWORD(v24.lpVtbl) = 0;
  if ( (*(int (__fastcall **)(struct IApplicationView *, const wchar_t *, struct IUnknown *))(*(_QWORD *)a2 + 152LL))(
         a2,
         L"Microsoft.MixedReality.Portal_8wekyb3d8bbwe!App",
         &v24) < 0
    || (v7 = 1, !LODWORD(v24.lpVtbl)) )
  {
    v7 = 0;
  }
  if ( v7 )
  {
    return 0LL;
  }
  wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v25, &v27);
  if ( !v25
    || (LODWORD(v24.lpVtbl) = 6,
        (*(int (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)a2 + 400LL))(a2, &v24) < 0)
    || LODWORD(v24.lpVtbl) != 1 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
    if ( IsHolographicWin32SlatesFeatureEnabled(v9, v8, v10) )
    {
LABEL_7:
      IsViewContextHolographic = 0;
      v26 = 0LL;
      if ( !a3
        || (v13 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))**a3,
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26),
            ((int (__fastcall *)(_QWORD, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v13)(
              a3,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              &v26) < 0) )
      {
        if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6LL, v11) )
        {
          LODWORD(v24.lpVtbl) = 0;
          if ( (int)HolographicPositioner::IsViewManaged((HolographicPositioner *)((char *)this - 32), a2, (int *)&v24) >= 0 )
          {
            if ( LODWORD(v24.lpVtbl) )
            {
              LODWORD(v25) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
              LODWORD(v24.lpVtbl) = 3;
              HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(
                (int *)&v24,
                (int *)&v25);
              IsViewContextHolographic = 1;
            }
          }
        }
        goto LABEL_17;
      }
      DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v14, a3, &v24, 0LL);
      if ( DetailsForActivation < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          673LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)DetailsForActivation);
      }
      if ( ((__int64)v24.lpVtbl & 0x10) != 0 )
      {
        goto LABEL_18;
      }
      v16 = 1;
      if ( ((__int64)v24.lpVtbl & 4) != 0 )
      {
        LODWORD(v24.lpVtbl) = 0;
        IsViewContextHolographic = (int)HolographicPositioner::IsViewManaged(
                                          (HolographicPositioner *)((char *)this - 32),
                                          a2,
                                          (int *)&v24) >= 0
                                && LODWORD(v24.lpVtbl);
      }
      else
      {
        if ( ((__int64)v24.lpVtbl & 1) == 0 )
        {
          goto LABEL_14;
        }
        v25 = v26;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
        v29 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AppInstanceId", 0xEu, 0xDu);
        if ( Windows::Internal::ShellHelpers::PropertySetHelper::HasKey(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&v25,
               v29) )
        {
          LODWORD(v24.lpVtbl) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
          LogEventWithApplicationViewData_unsigned_int_((__int64)a2, v23, &v24);
        }
        else
        {
          v16 = 0;
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
        IsViewContextHolographic = 0;
        if ( v16 )
        {
LABEL_14:
          v17 = (HolographicPositioner *)((char *)this - 168);
          IsViewContextHolographic = HolographicPositioner::_IsViewContextHolographic(
                                       (HolographicPositioner *)((char *)this - 168),
                                       (int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2,
                                       v26);
          goto LABEL_15;
        }
      }
      v17 = (HolographicPositioner *)((char *)this - 168);
LABEL_15:
      if ( !IsViewContextHolographic )
      {
        if ( !HolographicPositioner::_IsDisplayContextHolographic(v17, v18, v19, v20) )
        {
          goto LABEL_17;
        }
        BYTE4(v24.lpVtbl) = 0;
        v25 = v26;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
        PositionerPropertySetHelpers::IsVoiceActivation((__int64 *)&v25, (bool *)&v24.lpVtbl + 4);
        if ( !BYTE4(v24.lpVtbl) )
        {
          goto LABEL_17;
        }
        LODWORD(v24.lpVtbl) = HolographicPositioner::_GetApplicationViewUniqueIdForTracing(a2);
        LODWORD(v25) = 4;
        HolographicPositionerTelemetry::LaunchInHolographic<enum HolographicLaunchReason,unsigned int>(
          (int *)&v25,
          (int *)&v24);
        IsViewContextHolographic = 1;
      }
      if ( HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6LL, v19) )
      {
        *((_BYTE *)this + 128) = 1;
      }
LABEL_17:
      v6 = IsViewContextHolographic;
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      return v6;
    }
    v25 = 0LL;
    v22 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    if ( v22(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v25) >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    return 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
  return 1LL;
}
