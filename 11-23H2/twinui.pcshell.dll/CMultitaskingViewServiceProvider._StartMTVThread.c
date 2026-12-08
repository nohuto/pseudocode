/*
 * XREFs of ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIMultitaskingViewServiceProvider@@UIMultitaskingViewTaskScheduler@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??1?$CAutoMemPtr@UINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ETUpdate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlAllUpView@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall CMultitaskingViewServiceProvider::_StartMTVThread(CMultitaskingViewServiceProvider *this)
{
  __int64 *v2; // rsi
  unsigned int LastError; // ebx
  int v4; // eax
  __int64 v5; // rdx
  void *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  void (__fastcall ***v17)(_QWORD, GUID *, void **); // rdi
  void (__fastcall *v18)(_QWORD, GUID *, void **); // rbx
  int v19; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, void **); // rbx
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 (__fastcall ***v26)(_QWORD, GUID *, void **); // rdi
  __int64 (__fastcall *v27)(_QWORD, GUID *, void **); // rbx
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  int *v38; // r9
  int v39; // eax
  int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  int *v44; // r9
  int v45; // eax
  int v46; // eax
  wil::details::in1diag3 *v47; // rcx
  __int64 v48; // rdx
  HANDLE EventW; // rbx
  const char *v50; // r9
  char *v51; // rcx
  __int64 v52; // rdx
  void *v54; // [rsp+20h] [rbp-89h] BYREF
  void *v55; // [rsp+28h] [rbp-81h] BYREF
  void *v56; // [rsp+30h] [rbp-79h] BYREF
  void *v57; // [rsp+38h] [rbp-71h] BYREF
  void *v58; // [rsp+40h] [rbp-69h] BYREF
  void *v59; // [rsp+48h] [rbp-61h] BYREF
  void *v60; // [rsp+50h] [rbp-59h] BYREF
  void *v61; // [rsp+58h] [rbp-51h] BYREF
  void *v62; // [rsp+60h] [rbp-49h] BYREF
  void *v63; // [rsp+68h] [rbp-41h] BYREF
  void *v64; // [rsp+70h] [rbp-39h] BYREF
  void *v65; // [rsp+78h] [rbp-31h] BYREF
  void *v66; // [rsp+80h] [rbp-29h] BYREF
  void *v67; // [rsp+88h] [rbp-21h] BYREF
  void *v68; // [rsp+90h] [rbp-19h] BYREF
  void *v69; // [rsp+98h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp-9h] BYREF
  void *v71; // [rsp+A8h] [rbp-1h] BYREF
  void *v72; // [rsp+B0h] [rbp+7h] BYREF
  IUnknown *v73; // [rsp+B8h] [rbp+Fh] BYREF
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA *v74; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  int v76; // [rsp+118h] [rbp+6Fh] BYREF
  void *v77; // [rsp+120h] [rbp+77h] BYREF
  void *v78; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = (__int64 *)operator new(200LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[24] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    v2[8] = 0LL;
    v2[9] = 0LL;
    v2[10] = 0LL;
    v2[11] = 0LL;
    v2[12] = 0LL;
    v2[13] = 0LL;
    v2[14] = 0LL;
    v2[15] = 0LL;
    v2[16] = 0LL;
    v2[17] = 0LL;
    v2[18] = 0LL;
    v2[19] = 0LL;
    v2[20] = 0LL;
    v2[21] = 0LL;
    v2[22] = 0LL;
    v2[23] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  v74 = (CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v2;
  if ( v2 )
  {
    v71 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v71);
    Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IMultitaskingViewServiceProvider,IMultitaskingViewTaskScheduler>>(
      (__int64)this,
      &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
      (__int64 *)&v71);
    v76 = 2;
    v77 = v71;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v2,
           &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
           (IUnknown **)&v77,
           &v76);
    LastError = v4;
    if ( v4 < 0 )
    {
      v5 = 310LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v4);
LABEL_122:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v71);
      goto LABEL_123;
    }
    v6 = (void *)*((_QWORD *)this + 28);
    v76 = 2;
    v77 = v6;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 1);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v2 + 1,
           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
           (IUnknown **)&v77,
           &v76);
    LastError = v4;
    if ( v4 < 0 )
    {
      v5 = 312LL;
      goto LABEL_10;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
           &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
           &ppvOut);
    LastError = v7;
    if ( v7 < 0 )
    {
      v8 = 315LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v7);
LABEL_121:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&ppvOut);
      goto LABEL_122;
    }
    v76 = 2;
    v77 = ppvOut;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 3);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v2 + 3,
           &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
           (IUnknown **)&v77,
           &v76);
    LastError = v7;
    if ( v7 < 0 )
    {
      v8 = 316LL;
      goto LABEL_15;
    }
    v69 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v69);
    v9 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
           &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
           &v69);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 319LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v9);
LABEL_120:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v69);
      goto LABEL_121;
    }
    v76 = 2;
    v77 = v69;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 2);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v2 + 2,
           &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
           (IUnknown **)&v77,
           &v76);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 320LL;
      goto LABEL_20;
    }
    v68 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v68);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopManager,
           &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
           &v68) >= 0 )
    {
      v76 = 2;
      v77 = v68;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 4);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        v2 + 4,
        &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
        (IUnknown **)&v77,
        &v76);
    }
    v67 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v67);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopPinnedApps,
           &GUID_4ce81583_1e4c_4632_a621_07a53543148f,
           &v67) >= 0 )
    {
      v76 = 2;
      v77 = v67;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 5);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v2 + 5,
              &GUID_4ce81583_1e4c_4632_a621_07a53543148f,
              (IUnknown **)&v77,
              &v76);
      LastError = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          331LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v11);
LABEL_119:
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v67);
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v68);
        goto LABEL_120;
      }
    }
    v66 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v66);
    v12 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &v66);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 335LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v12);
LABEL_118:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v66);
      goto LABEL_119;
    }
    v76 = 2;
    v77 = v66;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 6);
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 6,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (IUnknown **)&v77,
            &v76);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 336LL;
      goto LABEL_30;
    }
    v65 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v65);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           (const GUID *const)&SID_VirtualDesktopNotificationService,
           &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
           &v65) >= 0 )
    {
      v76 = 2;
      v77 = v65;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 7);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v2 + 7,
              &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
              (IUnknown **)&v77,
              &v76);
      LastError = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          341LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v14);
LABEL_117:
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v65);
        goto LABEL_118;
      }
    }
    v64 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v64);
    v15 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &stru_1808290A8,
            &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
            &v64);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 345LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v15);
LABEL_116:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v64);
      goto LABEL_117;
    }
    v76 = 2;
    v77 = v64;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 8);
    v15 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 8,
            &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
            (IUnknown **)&v77,
            &v76);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 346LL;
      goto LABEL_38;
    }
    v63 = 0LL;
    v17 = (void (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 25);
    v18 = **v17;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
    v18(v17, &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58, &v63);
    v76 = 2;
    v77 = v63;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 9);
    v19 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 9,
            &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58,
            (IUnknown **)&v77,
            &v76);
    LastError = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        350LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v19);
LABEL_115:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v63);
      goto LABEL_116;
    }
    v62 = 0LL;
    v20 = *((_QWORD *)this + 22);
    v21 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v20 + 64LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v62);
    v22 = v21(v20, &v62);
    LastError = v22;
    if ( v22 < 0 )
    {
      v23 = 353LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v22);
LABEL_114:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v62);
      goto LABEL_115;
    }
    v76 = 2;
    v77 = v62;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 10);
    v22 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 10,
            &GUID_4639c886_cffe_492c_915a_1e3f02d22434,
            (IUnknown **)&v77,
            &v76);
    LastError = v22;
    if ( v22 < 0 )
    {
      v23 = 354LL;
      goto LABEL_45;
    }
    v61 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v61);
    v24 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &stru_1808290B8,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            &v61);
    LastError = v24;
    if ( v24 < 0 )
    {
      v25 = 357LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v24);
LABEL_113:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v61);
      goto LABEL_114;
    }
    v76 = 2;
    v77 = v61;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 11);
    v24 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 11,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            (IUnknown **)&v77,
            &v76);
    LastError = v24;
    if ( v24 < 0 )
    {
      v25 = 358LL;
      goto LABEL_50;
    }
    v60 = 0LL;
    v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 26);
    v27 = **v26;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v60);
    v28 = v27(v26, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, &v60);
    LastError = v28;
    if ( v28 < 0 )
    {
      v29 = 361LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v28);
LABEL_112:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v60);
      goto LABEL_113;
    }
    v76 = 2;
    v77 = v60;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 12);
    v28 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 12,
            &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
            (IUnknown **)&v77,
            &v76);
    LastError = v28;
    if ( v28 < 0 )
    {
      v29 = 362LL;
      goto LABEL_55;
    }
    v59 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v59);
    v30 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ShellTargetingTracker,
            &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
            &v59);
    LastError = v30;
    if ( v30 < 0 )
    {
      v31 = 365LL;
LABEL_60:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v30);
LABEL_111:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v59);
      goto LABEL_112;
    }
    v76 = 2;
    v77 = v59;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 13);
    v30 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 13,
            &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
            (IUnknown **)&v77,
            &v76);
    LastError = v30;
    if ( v30 < 0 )
    {
      v31 = 366LL;
      goto LABEL_60;
    }
    v58 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
    v32 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_fff59320_db70_4865_8fed_8b502d692f12,
            &GUID_fff59320_db70_4865_8fed_8b502d692f12,
            &v58);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 369LL;
LABEL_65:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v33,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v32);
LABEL_110:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v58);
      goto LABEL_111;
    }
    v76 = 2;
    v77 = v58;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 14);
    v32 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 14,
            &GUID_fff59320_db70_4865_8fed_8b502d692f12,
            (IUnknown **)&v77,
            &v76);
    LastError = v32;
    if ( v32 < 0 )
    {
      v33 = 370LL;
      goto LABEL_65;
    }
    v57 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
    v34 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ApplicationViewIconLoaderService,
            &GUID_f622d8ac_35d3_4374_9148_66f1f7894191,
            &v57);
    LastError = v34;
    if ( v34 < 0 )
    {
      v35 = 382LL;
LABEL_70:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v34);
LABEL_109:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v57);
      goto LABEL_110;
    }
    v76 = 2;
    v77 = v57;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 16);
    v34 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 16,
            &GUID_f622d8ac_35d3_4374_9148_66f1f7894191,
            (IUnknown **)&v77,
            &v76);
    LastError = v34;
    if ( v34 < 0 )
    {
      v35 = 383LL;
      goto LABEL_70;
    }
    v56 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v56);
    v36 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v56);
    LastError = v36;
    if ( v36 < 0 )
    {
      v37 = 386LL;
LABEL_75:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v36);
LABEL_108:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v56);
      goto LABEL_109;
    }
    v76 = 2;
    v77 = v56;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 19);
    v36 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 19,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (IUnknown **)&v77,
            &v76);
    LastError = v36;
    if ( v36 < 0 )
    {
      v37 = 387LL;
      goto LABEL_75;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::GetImpl'::`2'::impl,
      1u,
      3u,
      v38);
    v78 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
    IUnknown_QueryService(
      *((IUnknown **)this + 2),
      (const GUID *const)&SID_VirtualDesktopDataSource,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v78);
    if ( v78 )
    {
      v76 = 2;
      v73 = (IUnknown *)v78;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 17);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        v2 + 17,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v73,
        &v76);
    }
    v77 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v77);
    IUnknown_QueryService(
      *((IUnknown **)this + 2),
      (const GUID *const)&SID_VirtualDesktopController,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v77);
    if ( v77 )
    {
      v76 = 2;
      v73 = (IUnknown *)v77;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 18);
      v39 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v2 + 18,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              &v73,
              &v76);
      LastError = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          403LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v77);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
        goto LABEL_108;
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v77);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v78);
    v55 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v55);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &stru_180829098,
           &GUID_8bc0416b_e6fa_4b43_9553_9386b4584de0,
           &v55) >= 0 )
    {
      v76 = 2;
      v77 = v55;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 20);
      v40 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v2 + 20,
              &GUID_8bc0416b_e6fa_4b43_9553_9386b4584de0,
              (IUnknown **)&v77,
              &v76);
      LastError = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          410LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v40);
LABEL_107:
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v55);
        goto LABEL_108;
      }
    }
    v54 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v54);
    v41 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            (const GUID *const)&SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            &v54);
    LastError = v41;
    if ( v41 < 0 )
    {
      v42 = 414LL;
LABEL_88:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v41);
LABEL_106:
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v54);
      goto LABEL_107;
    }
    v76 = 2;
    v77 = v54;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 21);
    v41 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            v2 + 21,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            (IUnknown **)&v77,
            &v76);
    LastError = v41;
    if ( v41 < 0 )
    {
      v42 = 415LL;
      goto LABEL_88;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ETUpdate>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ETUpdate>::GetImpl'::`2'::impl,
      1u,
      v43,
      v44);
    v77 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>,
           &GUID_0e84cceb_709b_52d2_a663_ec5130862a9b,
           &v77) >= 0 )
    {
      v76 = 2;
      v78 = v77;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 22);
      v45 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v2 + 22,
              &GUID_0e84cceb_709b_52d2_a663_ec5130862a9b,
              (IUnknown **)&v78,
              &v76);
      LastError = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          423LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (const char *)(unsigned int)v45);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v77);
        goto LABEL_106;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v77);
    v72 = 0LL;
    v46 = IUnknown_QueryService(
            *((IUnknown **)this + 2),
            &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
            &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
            &v72);
    v47 = retaddr;
    if ( v46 >= 0 )
    {
      v76 = 2;
      v77 = v72;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v2 + 23);
      v46 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v2 + 23,
              &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
              (IUnknown **)&v77,
              &v76);
      v47 = retaddr;
      if ( v46 >= 0 )
      {
        goto LABEL_97;
      }
      v48 = 430LL;
    }
    else
    {
      v48 = 428LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v47,
      v48,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v46);
LABEL_97:
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v51 = (char *)*((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = 0LL;
    if ( (unsigned __int64)(v51 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v51);
    }
    *((_QWORD *)this + 30) = EventW;
    if ( EventW )
    {
      v2[24] = (__int64)EventW;
      v74 = 0LL;
      if ( SHCreateThread(
             (LPTHREAD_START_ROUTINE)CMultitaskingViewServiceProvider::s_RunMTVThread,
             v2,
             8u,
             (LPTHREAD_START_ROUTINE)CMultitaskingViewServiceProvider::s_InitMTVThread) )
      {
        LastError = 0;
        goto LABEL_105;
      }
      CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((CMultitaskingViewServiceProvider::INIT_THREAD_DATA *)v2);
      v52 = 445LL;
    }
    else
    {
      v52 = 436LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v52,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                  v50);
LABEL_105:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v72);
    goto LABEL_106;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    305LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
    (const char *)0x8007000ELL);
LABEL_123:
  CAutoMemPtr<CMultitaskingViewServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<CMultitaskingViewServiceProvider::INIT_THREAD_DATA>(&v74);
  return LastError;
}
