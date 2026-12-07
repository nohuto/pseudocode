/*
 * XREFs of ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make@USnapMigrationHandler@@PEAUIWindowManagementEvents@@@winrt@@YA?A_P$$QEAPEAUIWindowManagementEvents@@@Z
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSnapBarSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?IsSnapFlyoutSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubscribeToServices@InteractionTracker@SnapInteraction@@QEAAJPEAUISnapComponent@@PEAUIApplicationViewCollection@@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellSnapComponent::SubscribeToServices(CShellSnapComponent *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  struct IApplicationViewCollection **v5; // r13
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  SnapLayoutHelpers **v12; // r12
  int v13; // eax
  unsigned int v14; // ebx
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v19; // eax
  unsigned int v20; // ebx
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v22; // eax
  unsigned int v23; // ebx
  HRESULT (__cdecl *v24)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v25; // r15
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  HRESULT (__cdecl *v29)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // ebx
  HRESULT (__cdecl *v33)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v34; // rcx
  int v35; // eax
  unsigned int v36; // ebx
  HRESULT (__cdecl *v37)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v38; // rcx
  int v39; // eax
  unsigned int v40; // ebx
  HRESULT (__cdecl *v41)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v42; // rcx
  int v43; // eax
  unsigned int v44; // ebx
  __int64 v45; // rcx
  int v46; // eax
  unsigned int v47; // ebx
  HRESULT (__cdecl *v48)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v49; // rcx
  int v50; // eax
  unsigned int v51; // ebx
  HRESULT (__cdecl *v52)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v53; // rcx
  int v54; // eax
  unsigned int v55; // ebx
  winrt::Windows::Foundation::IUnknown *v56; // rax
  int v57; // eax
  unsigned int v58; // ebx
  HRESULT (__cdecl *v59)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v60; // rcx
  int v61; // eax
  unsigned int v62; // ebx
  IServiceProviderVtbl *lpVtbl; // rax
  int v64; // eax
  __int64 v65; // r8
  unsigned int v66; // ebx
  int v67; // eax
  unsigned int v68; // ebx
  __int64 v69; // rcx
  int v70; // eax
  unsigned int v71; // ebx
  HRESULT (__cdecl *v72)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v73; // rcx
  int v74; // eax
  unsigned int v75; // ebx
  int v76; // eax
  struct IImmersiveSettingsCache *v77; // rdx
  unsigned int v78; // ebx
  struct IImmersiveSettingsCache *v79; // rdx
  int v80; // eax
  unsigned int v81; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v84; // [rsp+70h] [rbp+8h] BYREF
  __int64 v85; // [rsp+78h] [rbp+10h] BYREF
  struct IWindowManagementEvents *v86; // [rsp+80h] [rbp+18h] BYREF

  QueryService = a2->lpVtbl->QueryService;
  v5 = (struct IApplicationViewCollection **)((char *)this + 176);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 22);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IApplicationViewCollection **))QueryService)(
         a2,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      321LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    v8 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 21);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v8)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (char *)this + 168);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        322LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    else
    {
      v11 = a2->lpVtbl->QueryService;
      v12 = (SnapLayoutHelpers **)((char *)this + 216);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 27);
      v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))v11)(
              a2,
              &unk_180818AC8,
              &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
              (char *)this + 216);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          323LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v13);
        return v14;
      }
      else
      {
        v15 = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 28);
        v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
                a2,
                &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                (char *)this + 224);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            324LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v16);
          return v17;
        }
        else
        {
          v18 = a2->lpVtbl->QueryService;
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 26);
          v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v18)(
                  a2,
                  &SID_MultitaskingViewServiceProvider,
                  &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                  (char *)this + 208);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              325LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v19);
            return v20;
          }
          else
          {
            v21 = a2->lpVtbl->QueryService;
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 29);
            v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v21)(
                    a2,
                    &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                    &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                    (char *)this + 232);
            v23 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                326LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                (const char *)(unsigned int)v22);
              return v23;
            }
            else
            {
              v24 = a2->lpVtbl->QueryService;
              v25 = (_QWORD *)((char *)this + 240);
              v26 = *((_QWORD *)this + 30);
              *((_QWORD *)this + 30) = 0LL;
              if ( v26 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
              }
              v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v24)(
                      a2,
                      &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                      &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                      (char *)this + 240);
              v28 = v27;
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  327LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                  (const char *)(unsigned int)v27);
                return v28;
              }
              else
              {
                v29 = a2->lpVtbl->QueryService;
                v30 = *((_QWORD *)this + 44);
                *((_QWORD *)this + 44) = 0LL;
                if ( v30 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
                }
                v31 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v29)(
                        a2,
                        &GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9,
                        &GUID_cff9d0aa_981b_42f3_923e_ccc6c2588bc9,
                        (char *)this + 352);
                v32 = v31;
                if ( v31 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    328LL,
                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                    (const char *)(unsigned int)v31);
                  return v32;
                }
                else
                {
                  v33 = a2->lpVtbl->QueryService;
                  v34 = *((_QWORD *)this + 43);
                  *((_QWORD *)this + 43) = 0LL;
                  if ( v34 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
                  }
                  v35 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v33)(
                          a2,
                          &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
                          &GUID_cd3d4fae_01e6_473b_ad74_73f37cd2b64b,
                          (char *)this + 344);
                  v36 = v35;
                  if ( v35 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      329LL,
                      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                      (const char *)(unsigned int)v35);
                    return v36;
                  }
                  else
                  {
                    v37 = a2->lpVtbl->QueryService;
                    v38 = *((_QWORD *)this + 45);
                    *((_QWORD *)this + 45) = 0LL;
                    if ( v38 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                    }
                    v39 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v37)(
                            a2,
                            &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd,
                            &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd,
                            (char *)this + 360);
                    v40 = v39;
                    if ( v39 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        330LL,
                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                        (const char *)(unsigned int)v39);
                      return v40;
                    }
                    else
                    {
                      v41 = a2->lpVtbl->QueryService;
                      v42 = *((_QWORD *)this + 46);
                      *((_QWORD *)this + 46) = 0LL;
                      if ( v42 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                      }
                      v43 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v41)(
                              a2,
                              &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
                              &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
                              (char *)this + 368);
                      v44 = v43;
                      if ( v43 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          331LL,
                          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                          (const char *)(unsigned int)v43);
                        return v44;
                      }
                      else
                      {
                        v45 = *((_QWORD *)this + 31);
                        *((_QWORD *)this + 31) = 0LL;
                        if ( v45 )
                        {
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                        }
                        v46 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))*v25)(
                                *v25,
                                &GUID_dc8a3be5_1955_55a9_b901_9f152fa82752,
                                (char *)this + 248);
                        v47 = v46;
                        if ( v46 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            332LL,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                            (const char *)(unsigned int)v46);
                          return v47;
                        }
                        else
                        {
                          v48 = a2->lpVtbl->QueryService;
                          v49 = *((_QWORD *)this + 69);
                          *((_QWORD *)this + 69) = 0LL;
                          if ( v49 )
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
                          }
                          v50 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v48)(
                                  a2,
                                  &IID_IImmersiveWindowMessageService,
                                  &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                                  (char *)this + 552);
                          v51 = v50;
                          if ( v50 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              333LL,
                              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                              (const char *)(unsigned int)v50);
                            return v51;
                          }
                          else
                          {
                            v52 = a2->lpVtbl->QueryService;
                            v53 = *((_QWORD *)this + 127);
                            *((_QWORD *)this + 127) = 0LL;
                            if ( v53 )
                            {
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
                            }
                            v54 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v52)(
                                    a2,
                                    &SID_ImmersiveRawInputProvider,
                                    &GUID_c1235996_b084_4af2_8663_28f19352097e,
                                    (char *)this + 1016);
                            v55 = v54;
                            if ( v54 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                334LL,
                                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                (const char *)(unsigned int)v54);
                              return v55;
                            }
                            else
                            {
                              v86 = (struct IWindowManagementEvents *)*v25;
                              v56 = (winrt::Windows::Foundation::IUnknown *)winrt::make<SnapMigrationHandler,IWindowManagementEvents *>(
                                                                              &v85,
                                                                              &v86);
                              winrt::Windows::Foundation::IUnknown::operator=(
                                (CShellSnapComponent *)((char *)this + 880),
                                v56);
                              if ( v85 )
                              {
                                winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v85);
                              }
                              v57 = SnapInteraction::InteractionTracker::SubscribeToServices(
                                      (CShellSnapComponent *)((char *)this + 568),
                                      (struct ISnapComponent *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 48) >> 64)),
                                      *v5);
                              v58 = v57;
                              if ( v57 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  338LL,
                                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                  (const char *)(unsigned int)v57);
                                return v58;
                              }
                              else
                              {
                                v59 = a2->lpVtbl->QueryService;
                                v60 = *((_QWORD *)this + 48);
                                *((_QWORD *)this + 48) = 0LL;
                                if ( v60 )
                                {
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                                }
                                v61 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v59)(
                                        a2,
                                        &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                        &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                        (char *)this + 384);
                                v62 = v61;
                                if ( v61 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    340LL,
                                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                    (const char *)(unsigned int)v61);
                                  return v62;
                                }
                                else
                                {
                                  lpVtbl = a2->lpVtbl;
                                  v84 = 0LL;
                                  v64 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))lpVtbl->QueryService)(
                                          a2,
                                          &SID_IImmersiveMonitorService,
                                          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                                          &v84);
                                  v66 = v64;
                                  if ( v64 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      343LL,
                                      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                      (const char *)(unsigned int)v64);
                                    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v84);
                                    return v66;
                                  }
                                  else
                                  {
                                    v67 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CShellSnapComponent *>(
                                            (__int64)this + 736,
                                            v84,
                                            v65);
                                    v68 = v67;
                                    if ( v67 < 0 )
                                    {
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        348LL,
                                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                        (const char *)(unsigned int)v67);
                                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v84);
                                      return v68;
                                    }
                                    else
                                    {
                                      v69 = *((_QWORD *)this + 68);
                                      *((_QWORD *)this + 68) = 0LL;
                                      if ( v69 )
                                      {
                                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
                                      }
                                      v70 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 25))(
                                              *((_QWORD *)this + 25),
                                              &GUID_1272c5ac_d7c9_5a11_88e3_f6ffaf79e9b1,
                                              (char *)this + 544);
                                      v71 = v70;
                                      if ( v70 < 0 )
                                      {
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          350LL,
                                          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                          (const char *)(unsigned int)v70);
                                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v84);
                                        return v71;
                                      }
                                      else
                                      {
                                        v72 = a2->lpVtbl->QueryService;
                                        v73 = *((_QWORD *)this + 47);
                                        *((_QWORD *)this + 47) = 0LL;
                                        if ( v73 )
                                        {
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
                                        }
                                        v74 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v72)(
                                                a2,
                                                &SID_ImmersiveShellHookService,
                                                &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                                                (char *)this + 376);
                                        v75 = v74;
                                        if ( v74 < 0 )
                                        {
                                          wil::details::in1diag3::Return_Hr(
                                            retaddr,
                                            351LL,
                                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                            (const char *)(unsigned int)v74);
                                          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v84);
                                          return v75;
                                        }
                                        else
                                        {
                                          v76 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned __int64, char *))(**((_QWORD **)this + 47) + 24LL))(
                                                  *((_QWORD *)this + 47),
                                                  &unk_1808189E0,
                                                  4LL,
                                                  ((unsigned __int64)this + 120) & -(__int64)(this != (CShellSnapComponent *)48),
                                                  (char *)this + 392);
                                          v78 = v76;
                                          if ( v76 < 0 )
                                          {
                                            wil::details::in1diag3::Return_Hr(
                                              retaddr,
                                              361LL,
                                              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                              (const char *)(unsigned int)v76);
                                            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v84);
                                            return v78;
                                          }
                                          else
                                          {
                                            *((_BYTE *)this + 872) = SnapLayoutHelpers::IsSnapFlyoutSettingEnabled(
                                                                       *v12,
                                                                       v77);
                                            *((_BYTE *)this + 873) = SnapLayoutHelpers::IsSnapBarSettingEnabled(
                                                                       *v12,
                                                                       v79);
                                            v80 = (*(__int64 (__fastcall **)(struct IApplicationViewCollection *, char *, char *))(*(_QWORD *)*v5 + 96LL))(
                                                    *v5,
                                                    (char *)this + 1032,
                                                    (char *)this + 1104);
                                            v81 = v80;
                                            if ( v80 < 0 )
                                            {
                                              wil::details::in1diag3::Return_Hr(
                                                retaddr,
                                                366LL,
                                                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                                                (const char *)(unsigned int)v80);
                                              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v84);
                                              return v81;
                                            }
                                            else
                                            {
                                              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v84);
                                              return 0LL;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
