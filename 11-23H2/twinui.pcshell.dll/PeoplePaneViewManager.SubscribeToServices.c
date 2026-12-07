/*
 * XREFs of ?SubscribeToServices@PeoplePaneViewManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@Z
 *     ??$Register@UITabletModeController@@P81@EAAJPEAUITabletModeChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@SmartCookie@@QEAAJPEAUITabletModeController@@P81@EAAJPEAUITabletModeChangeListener@@PEAK@ZP81@EAAJK@ZPEAVPeoplePaneViewManager@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PeoplePaneViewManager::SubscribeToServices(PeoplePaneViewManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v5; // rdi
  int v6; // ebx
  __int64 v7; // r8
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, char *); // rdi
  int v12; // eax
  IUnknown *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, char *); // rdi
  int v17; // eax
  IUnknown *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, char *); // rdi
  int v22; // eax
  IUnknown *v23; // rax
  __int64 v24; // rcx
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v26; // eax
  HRESULT (__cdecl *v27)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v28)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v29; // rdi
  __int64 v30; // r8
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  int v37; // [rsp+30h] [rbp-59h] BYREF
  __int64 v38; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *v39; // [rsp+40h] [rbp-49h] BYREF
  __int64 v40; // [rsp+48h] [rbp-41h] BYREF
  HSTRING_HEADER v41; // [rsp+50h] [rbp-39h] BYREF
  __int64 v42; // [rsp+68h] [rbp-21h]
  HSTRING_HEADER v43; // [rsp+70h] [rbp-19h] BYREF
  __int64 v44; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  __int64 v46; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  QueryService = a2->lpVtbl->QueryService;
  v5 = (__int64 *)((char *)this + 320);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 40);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v5);
  if ( v6 < 0 )
  {
    v32 = 104LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),PeoplePaneViewManager *>(
         (__int64)this + 328,
         *v5,
         v7);
  if ( v6 < 0 )
  {
    v32 = 108LL;
    goto LABEL_31;
  }
  v38 = 0LL;
  v8 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v8)(
         a2,
         &unk_180813488,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &v38);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      111LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_27;
  }
  v46 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PeopleBarFlyout",
    0x31u,
    0x30u);
  v10 = v38;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v38 + 48LL);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 63);
  v12 = v11(v10, v46, (char *)this + 504);
  v6 = v12;
  if ( v12 < 0 )
  {
    v33 = 114LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_26;
  }
  v13 = (IUnknown *)*((_QWORD *)this + 63);
  v37 = 2;
  v39 = v13;
  v14 = *((_QWORD *)this + 64);
  if ( v14 )
  {
    *((_QWORD *)this + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          (__int64 *)this + 64,
          &GUID_1b7781cd_1b97_4728_8b6e_67a7e55cc53c,
          &v39,
          &v37);
  v6 = v12;
  if ( v12 < 0 )
  {
    v33 = 115LL;
    goto LABEL_35;
  }
  v44 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v43,
    L"Windows.Internal.ShellExperience.PeopleBarJumpView",
    0x33u,
    0x32u);
  v15 = v38;
  v16 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v38 + 48LL);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 65);
  v17 = v16(v15, v44, (char *)this + 520);
  v6 = v17;
  if ( v17 < 0 )
  {
    v34 = 118LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_25;
  }
  v18 = (IUnknown *)*((_QWORD *)this + 65);
  v37 = 2;
  v39 = v18;
  v19 = *((_QWORD *)this + 66);
  if ( v19 )
  {
    *((_QWORD *)this + 66) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v17 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          (__int64 *)this + 66,
          &GUID_ab65b025_ff88_470a_9513_b62bcd7ce879,
          &v39,
          &v37);
  v6 = v17;
  if ( v17 < 0 )
  {
    v34 = 119LL;
    goto LABEL_38;
  }
  v42 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v41,
    L"Windows.Internal.ShellExperience.ShoulderTap",
    0x2Du,
    0x2Cu);
  v20 = v38;
  v21 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v38 + 48LL);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 67);
  v22 = v21(v20, v42, (char *)this + 536);
  v6 = v22;
  if ( v22 < 0 )
  {
    v35 = 122LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_24;
  }
  v23 = (IUnknown *)*((_QWORD *)this + 67);
  v37 = 2;
  v39 = v23;
  v24 = *((_QWORD *)this + 68);
  if ( v24 )
  {
    *((_QWORD *)this + 68) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v22 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          (__int64 *)this + 68,
          &GUID_8667db0d_6960_465f_b9a4_c461863efa91,
          &v39,
          &v37);
  v6 = v22;
  if ( v22 < 0 )
  {
    v35 = 123LL;
    goto LABEL_41;
  }
  v40 = 0LL;
  v25 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v25)(
          a2,
          &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
          &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
          &v40);
  v6 = v26;
  if ( v26 < 0 )
  {
    v36 = 127LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_23;
  }
  v26 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v40 + 64LL))(
          v40,
          L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App",
          0x28800000168LL);
  v6 = v26;
  if ( v26 < 0 )
  {
    v36 = 128LL;
    goto LABEL_48;
  }
  v27 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 21);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v27)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (char *)this + 168);
  v6 = v26;
  if ( v26 < 0 )
  {
    v36 = 130LL;
    goto LABEL_48;
  }
  v28 = a2->lpVtbl->QueryService;
  v29 = (__int64 *)((char *)this + 176);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 22);
  v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v28)(
          a2,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          (char *)this + 176);
  v6 = v26;
  if ( v26 < 0 )
  {
    v36 = 132LL;
    goto LABEL_48;
  }
  v26 = SmartCookie::Register<ITabletModeController,long (ITabletModeController::*)(ITabletModeChangeListener *,unsigned long *),long (ITabletModeController::*)(unsigned long),PeoplePaneViewManager *>(
          (__int64)this + 192,
          *v29,
          v30);
  v6 = v26;
  if ( v26 < 0 )
  {
    v36 = 136LL;
    goto LABEL_48;
  }
  v26 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v29 + 24LL))(*v29, (char *)this + 184);
  v6 = v26;
  if ( v26 < 0 )
  {
    v36 = 137LL;
    goto LABEL_48;
  }
  v6 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v40);
LABEL_24:
  v42 = 0LL;
LABEL_25:
  v44 = 0LL;
LABEL_26:
  v46 = 0LL;
LABEL_27:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
  return (unsigned int)v6;
}
