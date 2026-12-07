/*
 * XREFs of ?SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAppStateManager@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsJointResizeEnabled@JointResize@@AEAA_NXZ
 *     ?RegisterForEvents@JointResize@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_JointResizeIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultitaskingSettingsSimplification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall JointResize::SubscribeToServices(JointResize *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v5; // ebx
  HRESULT (__cdecl *v6)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v7)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rdx
  JointResize *v14; // rcx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // r8
  int *v18; // r9
  LPVOID v19; // rax
  __int64 v20; // rcx
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 13);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         (char *)this + 104);
  if ( v5 < 0 )
  {
    v22 = 217LL;
  }
  else
  {
    v6 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 14);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v6)(
           a2,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (char *)this + 112);
    if ( v5 < 0 )
    {
      v22 = 218LL;
    }
    else
    {
      v7 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 15);
      v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v7)(
             a2,
             &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
             &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
             (char *)this + 120);
      if ( v5 < 0 )
      {
        v22 = 219LL;
      }
      else
      {
        v8 = a2->lpVtbl->QueryService;
        v9 = *((_QWORD *)this + 16);
        *((_QWORD *)this + 16) = 0LL;
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
               a2,
               &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
               &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
               (char *)this + 128);
        if ( v5 < 0 )
        {
          v22 = 220LL;
        }
        else
        {
          v10 = *((_QWORD *)this + 17);
          *((_QWORD *)this + 17) = 0LL;
          if ( v10 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 16))(
                 *((_QWORD *)this + 16),
                 &GUID_dc8a3be5_1955_55a9_b901_9f152fa82752,
                 (char *)this + 136);
          if ( v5 < 0 )
          {
            v22 = 221LL;
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultitaskingSettingsSimplification>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_MultitaskingSettingsSimplification>::GetImpl'::`2'::impl,
              1u,
              v11,
              v12);
            if ( !JointResize::IsJointResizeEnabled(v14, v13, v15, v16) )
            {
              return 0LL;
            }
            v5 = JointResize::RegisterForEvents((JointResize *)((char *)this - 24));
            if ( v5 >= 0 )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_JointResizeIcons>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_JointResizeIcons>::GetImpl'::`2'::impl,
                1u,
                v17,
                v18);
              ppv = 0LL;
              CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
              v19 = ppv;
              ppv = 0LL;
              v20 = *((_QWORD *)this + 28);
              *((_QWORD *)this + 28) = v19;
              if ( v20 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              }
              wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManager,wil::err_exception_policy>((__int64 *)&ppv);
              return 0LL;
            }
            v22 = 234LL;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
