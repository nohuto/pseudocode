/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x18019DCD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1800BF504 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180198FB4 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180199E34 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Medi.c)
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z @ 0x18019A160 (--$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@-$CSingletonHelper@W4ContinuumNotifyType.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PCAccessSetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18019BEEC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PCAccessSetting@@@detail.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(char *pv)
{
  HRESULT v2; // eax
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, _QWORD); // rsi
  HRESULT v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // r8d
  HRESULT v13; // eax
  LPVOID v14; // rcx
  int v15; // eax
  LPVOID v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v18; // rdx
  LPVOID v19; // rcx
  LPVOID v20; // rcx
  _QWORD *v21; // r14
  HRESULT v22; // eax
  HSTRING v23; // rsi
  __int64 v24; // rcx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v26; // rcx
  int v27; // eax
  HRESULT v28; // edx
  __int64 v29; // r8
  int (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v32; // rcx
  _QWORD *v33; // r14
  int (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // r15
  __int64 v35; // rcx
  int v36; // eax
  int (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v39; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT v41; // eax
  int (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v44; // rcx
  int v45; // eax
  int (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v47)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  int (__fastcall ***v51)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v53; // rcx
  __int64 v54; // rax
  int v55; // eax
  int (__fastcall ***v56)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v57)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v58; // rcx
  _TP_TIMER *v59; // rcx
  int v60; // eax
  int (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v62)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v63; // rcx
  int (__fastcall ***v64)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v65)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v66; // rcx
  int (__fastcall ***v68)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v69)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v70; // rcx
  __int64 v71; // [rsp+58h] [rbp-79h] BYREF
  __int64 (__fastcall ***v72)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-71h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-69h] BYREF
  int (__fastcall ***v74)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-61h] BYREF
  int v75; // [rsp+78h] [rbp-59h] BYREF
  __int64 *v76; // [rsp+80h] [rbp-51h]
  __int64 v77; // [rsp+88h] [rbp-49h] BYREF
  _FILETIME pftDueTime; // [rsp+90h] [rbp-41h] BYREF
  int v79; // [rsp+98h] [rbp-39h] BYREF
  char v80; // [rsp+9Ch] [rbp-35h]
  int v81; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v82; // [rsp+A8h] [rbp-29h] BYREF
  signed __int32 v83; // [rsp+B0h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-19h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-1h] BYREF
  HSTRING_HEADER v86; // [rsp+D8h] [rbp+7h] BYREF
  HSTRING v87; // [rsp+F0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v71 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Management.Deployment.Internal.PackageManagerInternal",
         0x3Du,
         &hstringHeader,
         &string);
  if ( v2 < 0 )
    goto LABEL_157;
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         (__int64)string,
         &v71);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v3);
    string = 0LL;
    v5 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v4;
  }
  v72 = 0LL;
  v6 = v71;
  v7 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v71 + 296LL);
  v87 = 0LL;
  v8 = WindowsCreateStringReference(L"Microsoft.PPIProjection_cw5n1h2txyewy", 0x25u, &v86, &v87);
  if ( v8 < 0 )
  {
LABEL_158:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    JUMPOUT(0x18019EB4CLL);
  }
  v9 = v7(v6, v87, &v72);
  if ( v9 >= 0 )
    v9 = Windows::Management::Deployment::WaitForDeploymentOperation(v10, v72, v11);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v9);
  v12 = `wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl & 2) == 0 )
  {
    ppv = *(LPVOID *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PCAccessSetting>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl,
                       &v83);
    v12 = (unsigned int)ppv;
  }
  v79 = 0;
  v80 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348C28,
    0x5E2AE4u,
    (v12 >> 8) & 1,
    (v12 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v79,
    1,
    3);
  v75 = 0;
  ppv = 0LL;
  v13 = CoCreateInstance(
          &CLSID_MiracastReceiverAppInformation,
          0LL,
          1u,
          &GUID_3cc6ba72_4426_4dc1_931c_14ce25f2e072,
          &ppv);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v13);
    v14 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
    }
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)v4);
    v17 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v17)[2])(v17);
    }
    string = 0LL;
    v18 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return v4;
  }
  v15 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v75);
  v4 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v15);
    v16 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_20;
  }
  if ( v75 )
  {
    *((_DWORD *)pv + 47) = 3;
    v19 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  else
  {
    *((_DWORD *)pv + 47) = 2;
    v20 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  v21 = pv + 168;
  v87 = 0LL;
  v22 = WindowsCreateStringReference(L"Windows.Media.Miracast.MiracastReceiver", 0x27u, &v86, &v87);
  if ( v22 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
LABEL_157:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    goto LABEL_158;
  }
  v23 = v87;
  v24 = *v21;
  if ( *v21 )
  {
    *v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  *v21 = 0LL;
  v4 = RoActivateInstance(v23, &v82);
  if ( (v4 & 0x80000000) == 0 )
  {
    if ( *(_QWORD *)&GUID_7a315258_e444_51b4_aff7_b88daa1229e0.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_7a315258_e444_51b4_aff7_b88daa1229e0.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      *v21 = v82;
    }
    else
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v82)(
             v82,
             &GUID_7a315258_e444_51b4_aff7_b88daa1229e0,
             pv + 168);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
    }
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)v4);
    v25 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v25)[2])(v25);
    }
    string = 0LL;
    v26 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    return v4;
  }
  v74 = 0LL;
  v27 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)*v21 + 96LL))(
          *v21,
          &v74);
  v4 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v27);
    v30 = v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v30)[2])(v30);
    }
    v31 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v31)[2])(v31);
    }
    string = 0LL;
    v32 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    return v4;
  }
  v33 = pv + 176;
  v34 = v74;
  v35 = *((_QWORD *)pv + 22);
  if ( v35 )
  {
    *v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Miracast::MiracastReceiverStatus *>>(
         v34,
         v28,
         v29);
  if ( (v4 & 0x80000000) != 0
    || (v4 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v34)[8])(v34, pv + 176),
        (v4 & 0x80000000) != 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)v4);
    v68 = v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v68)[2])(v68);
    }
    v69 = v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v69)[2])(v69);
    }
    string = 0LL;
    v70 = v71;
    if ( v71 )
    {
      v71 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    }
    return v4;
  }
  if ( *v33 )
  {
    v36 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v33 + 56LL))(*v33, pv + 184);
    v4 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v36);
      v37 = v74;
      if ( v74 )
      {
        v74 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v37)[2])(v37);
      }
      v38 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v38)[2])(v38);
      }
      string = 0LL;
      v39 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      return v4;
    }
    if ( *((_DWORD *)pv + 46) )
    {
      v75 = 0;
      pftDueTime = (_FILETIME)&v75;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
        (__int64)pv,
        (unsigned int **)&pftDueTime);
    }
    else
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                          pv,
                          0LL);
      *((_QWORD *)pv + 24) = ThreadpoolTimer;
      if ( ThreadpoolTimer )
      {
        pftDueTime.dwLowDateTime = -100000000;
        pftDueTime.dwHighDateTime = -1;
        SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, *((_DWORD *)pv + 50), 0);
      }
    }
  }
  if ( *((_DWORD *)pv + 47) == 2 )
  {
    ppv = 0LL;
    v41 = CoCreateInstance(
            &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
            0LL,
            0x15u,
            &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
            &ppv);
    v4 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v41);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      v42 = v74;
      if ( v74 )
      {
        v74 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v42)[2])(v42);
      }
      v43 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v43)[2])(v43);
      }
      string = 0LL;
      v44 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      return v4;
    }
    v45 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            L"ContinuumSettings",
            0LL,
            0LL);
    v4 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v45);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      v46 = v74;
      if ( v74 )
      {
        v74 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v46)[2])(v46);
      }
      v47 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v47)[2])(v47);
      }
      string = 0LL;
      v48 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      }
      return v4;
    }
    v76 = 0LL;
    v49 = *(_QWORD *)ppv;
    v76 = 0LL;
    v50 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(v49 + 144))(
            ppv,
            6LL,
            L"App.WirelessDisplay.Connect");
    v4 = v50;
    if ( v50 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v50);
      if ( v76 )
        (*(void (__fastcall **)(__int64 *))(*v76 + 16))(v76);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      v51 = v74;
      if ( v74 )
      {
        v74 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v51)[2])(v51);
      }
      v52 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v52)[2])(v52);
      }
      string = 0LL;
      v53 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      return v4;
    }
    v77 = 0LL;
    v81 = 0;
    v54 = *v76;
    v77 = 0LL;
    v55 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v54 + 24))(v76, 1LL, &v77, &v81);
    v4 = v55;
    if ( v55 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v55);
      if ( v77 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
      if ( v76 )
        (*(void (__fastcall **)(__int64 *))(*v76 + 16))(v76);
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      v56 = v74;
      if ( v74 )
      {
        v74 = 0LL;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v56)[2])(v56);
      }
      v57 = v72;
      if ( v72 )
      {
        v72 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v57)[2])(v57);
      }
      string = 0LL;
      v58 = v71;
      if ( v71 )
      {
        v71 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
      }
      return v4;
    }
    if ( v77 )
    {
      v75 = -16;
      v60 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v77 + 152LL))(v77, &v75);
      v4 = v60;
      if ( v60 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
          (const char *)(unsigned int)v60);
        if ( v77 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
        if ( v76 )
          (*(void (__fastcall **)(__int64 *))(*v76 + 16))(v76);
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        v61 = v74;
        if ( v74 )
        {
          v74 = 0LL;
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v61)[2])(v61);
        }
        v62 = v72;
        if ( v72 )
        {
          v72 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v62)[2])(v62);
        }
        string = 0LL;
        v63 = v71;
        if ( v71 )
        {
          v71 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
        }
        return v4;
      }
      if ( v75 == 7 )
        *((_DWORD *)pv + 47) = 4;
    }
    else
    {
      *((_DWORD *)pv + 47) = 1;
      v59 = (_TP_TIMER *)*((_QWORD *)pv + 24);
      if ( v59 )
      {
        SetThreadpoolTimer(v59, 0LL, 0, 0);
        WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)pv + 24), 1);
        CloseThreadpoolTimer(*((PTP_TIMER *)pv + 24));
        *((_QWORD *)pv + 24) = 0LL;
      }
    }
    v75 = 1;
    pftDueTime = (_FILETIME)&v75;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
      (__int64)pv,
      (unsigned int **)&pftDueTime);
    if ( v77 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
    if ( v76 )
      (*(void (__fastcall **)(__int64 *))(*v76 + 16))(v76);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v64 = v74;
  if ( v74 )
  {
    v74 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v64)[2])(v64);
  }
  v65 = v72;
  if ( v72 )
  {
    v72 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v65)[2])(v65);
  }
  string = 0LL;
  v66 = v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
  }
  return 0LL;
}
