/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180193D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180026A9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?get@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEBAPEAXXZ @ 0x180026CEC (-get@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800441D4 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x180044328 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800662A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801635D0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180192128 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1801938CC (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801947A0 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rdi
  int v7; // eax
  unsigned int LastError; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall *v12)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, wil::details **); // rdi
  int v13; // eax
  __int64 v14; // rdx
  void (__fastcall *v15)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, wil::details **); // rdi
  unsigned int v16; // r8d
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r8
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  HSTRING_HEADER *v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // r8
  int v23; // eax
  char v24; // r13
  unsigned int v25; // r8d
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // r8
  int v27; // eax
  unsigned int v28; // r12d
  __int64 (__fastcall *v29)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, wil::details **); // rdi
  int v30; // eax
  __int64 v31; // rdx
  __int64 *v32; // r11
  __int64 v33; // rax
  __int64 (__fastcall *v34)(char *, _QWORD, __int64, wil::details **); // rdi
  int v35; // eax
  void *v36; // rdx
  void *v37; // rdx
  const char *v38; // r9
  wil::details **v39; // rcx
  void *v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  __int64 (__fastcall *v43)(char *, _QWORD, __int64, wil::details **); // rdi
  int v44; // eax
  void *v45; // rdx
  const char *v46; // r9
  void *v47; // rdx
  _BYTE v49[4]; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v50; // [rsp+34h] [rbp-95h] BYREF
  wil::details *v51; // [rsp+38h] [rbp-91h] BYREF
  wil::details *v52; // [rsp+40h] [rbp-89h] BYREF
  wil::details *v53; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v54[4]; // [rsp+50h] [rbp-79h] BYREF
  _DWORD v55[4]; // [rsp+60h] [rbp-69h] BYREF
  int v56; // [rsp+70h] [rbp-59h] BYREF
  __int64 v57; // [rsp+78h] [rbp-51h] BYREF
  int v58; // [rsp+80h] [rbp-49h] BYREF
  HSTRING_HEADER v59; // [rsp+88h] [rbp-41h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-29h]
  HSTRING_HEADER v61; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-9h]
  HSTRING_HEADER v63; // [rsp+C8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v57 = 0LL;
  v6 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
  v7 = v6(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v57);
  LastError = v7;
  if ( v7 < 0 )
  {
    v9 = 568LL;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_74;
  }
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v58);
  LastError = v7;
  if ( v7 < 0 )
  {
    v9 = 571LL;
    goto LABEL_64;
  }
  v50 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v50);
  LastError = v7;
  if ( v7 < 0 )
  {
    v9 = 575LL;
    goto LABEL_64;
  }
  if ( v58 )
  {
    if ( v58 != 4 )
    {
      if ( v58 != 34 )
        goto LABEL_73;
      v49[0] = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 32) + 200LL))(
             *((_QWORD *)this + 32),
             v50,
             v49);
      LastError = v7;
      if ( v7 < 0 )
      {
        v9 = 667LL;
        goto LABEL_64;
      }
      if ( v49[0] )
        goto LABEL_73;
      v52 = 0LL;
      v43 = *(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL);
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v52,
        0LL);
      v44 = v43((char *)this + 120, v50, 2LL, &v52);
      LastError = v44;
      if ( v44 >= 0 )
      {
        if ( v52 )
        {
          wil::details::SetEvent(v52, v45);
          __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
            &v52,
            v47);
          goto LABEL_73;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x2A1,
                      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      v46);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A0,
          (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v44);
      }
      v39 = &v52;
LABEL_71:
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
        v39,
        v36);
      goto LABEL_74;
    }
    v49[0] = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 32) + 200LL))(
           *((_QWORD *)this + 32),
           v50,
           v49);
    LastError = v7;
    if ( v7 < 0 )
    {
      v9 = 643LL;
      goto LABEL_64;
    }
    if ( !v49[0] )
    {
      v53 = 0LL;
      v34 = *(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL);
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v53,
        0LL);
      v35 = v34((char *)this + 120, v50, 1LL, &v53);
      LastError = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x288,
          (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v35);
LABEL_52:
        v39 = &v53;
        goto LABEL_71;
      }
      if ( !_get___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEBAPEAXXZ((__int64)&v53) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x289,
                      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      v38);
        goto LABEL_52;
      }
      wil::details::SetEvent(v53, v37);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
        &v53,
        v40);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
    v52 = (ComponentUIPlugin *)((char *)this + 176);
    v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, wil::details **))(**((_QWORD **)this + 32) + 96LL))(
            *((_QWORD *)this + 32),
            v50,
            &v51);
    LastError = v41;
    if ( v41 >= 0 )
    {
      v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 32) + 104LL))(
              *((_QWORD *)this + 32),
              v50,
              0LL);
      LastError = v41;
      if ( v41 >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v52);
        (*(void (__fastcall **)(__int64, wil::details *))(*(_QWORD *)v57 + 88LL))(v57, v51);
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 56LL))(*((_QWORD *)this + 32), v50);
        LastError = v7;
        if ( v7 < 0 )
        {
          v9 = 662LL;
          goto LABEL_64;
        }
        goto LABEL_73;
      }
      v42 = 659LL;
    }
    else
    {
      v42 = 656LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v41);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v52);
    goto LABEL_74;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
    1u,
    v10,
    v11);
  v51 = 0LL;
  v12 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, wil::details **))a2;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v51);
  v13 = v12(a2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, &v51);
  LastError = v13;
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, __int64))(*(_QWORD *)v51 + 96LL))(
            v51,
            L"CUI_IsShowRequested",
            1LL);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 588LL;
      goto LABEL_18;
    }
    v13 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, __int64))(*(_QWORD *)v51 + 96LL))(
            v51,
            L"CUI_DialogsEnabled",
            1LL);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 589LL;
      goto LABEL_18;
    }
    v13 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, _QWORD))(*(_QWORD *)v51 + 96LL))(
            v51,
            L"CUI_IsSuspendable",
            0LL);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 590LL;
      goto LABEL_18;
    }
    v13 = (*(__int64 (__fastcall **)(wil::details *, const wchar_t *, _QWORD))(*(_QWORD *)v51 + 96LL))(
            v51,
            L"CUI_HostRights",
            0LL);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 591LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v51);
    v56 = 0;
    v52 = 0LL;
    v15 = *(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, wil::details **))(*(_QWORD *)a3 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15(a3, &v52);
    v51 = v52;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v51);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v61, (const WCHAR **)off_18047DC48, v16);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v51,
            v62,
            v17,
            &v56);
    LastError = v18;
    if ( v18 < 0 )
    {
      v20 = 602LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v18);
LABEL_42:
      v62 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      goto LABEL_74;
    }
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_18047DC50, v19);
    v23 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v51,
            (__int64)v21[1].Reserved.Reserved1,
            v22,
            v49);
    v24 = v49[0];
    if ( v23 < 0 )
      v24 = 0;
    v18 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 344LL))(
            a2,
            v24 != 0 ? 1 : 4);
    LastError = v18;
    if ( v18 < 0 )
    {
      v20 = 608LL;
      goto LABEL_25;
    }
    v54[0] = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_18047DC40, v25);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v51,
            v60,
            v26,
            v54);
    LastError = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x265,
        (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v27);
LABEL_41:
      v60 = 0LL;
      goto LABEL_42;
    }
    v28 = v54[0];
    if ( v56 )
    {
      v55[0] = 0;
      v55[1] = v56;
    }
    else
    {
      v55[0] = 1;
      ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, v54[0]);
    }
    v53 = 0LL;
    v29 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, wil::details **))a2;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v53);
    v30 = v29(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v53);
    LastError = v30;
    if ( v30 < 0 )
    {
      v31 = 629LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v30);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v53);
      goto LABEL_41;
    }
    v32 = (__int64 *)*((_QWORD *)this + 32);
    v33 = *v32;
    v55[2] = v28;
    if ( v24 )
    {
      v30 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, wil::details *))(v33 + 184))(v32, v55, v50, v53);
      LastError = v30;
      if ( v30 < 0 )
      {
        v31 = 632LL;
        goto LABEL_40;
      }
    }
    else
    {
      v30 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD, wil::details *))(v33 + 48))(
              v32,
              v55,
              v54[0],
              v50,
              v53);
      LastError = v30;
      if ( v30 < 0 )
      {
        v31 = 636LL;
        goto LABEL_40;
      }
    }
    v30 = ComponentUIPlugin::_RegisterForWindowReadiness(this, a2);
    LastError = v30;
    if ( v30 < 0 )
    {
      v31 = 638LL;
      goto LABEL_40;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v53);
    v60 = 0LL;
    v62 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
LABEL_73:
    LastError = 0;
    goto LABEL_74;
  }
  v14 = 587LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v51);
LABEL_74:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
  return LastError;
}
