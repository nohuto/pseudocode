/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1801D5E00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800258F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$ActivateInstance@UIMiracastReceiver@Miracast@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIMiracastReceiver@Miracast@Media@1@@Z @ 0x1801CFD20 (--$ActivateInstance@UIMiracastReceiver@Miracast@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRI.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801CFE78 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801D19E8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Medi.c)
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z @ 0x1801D1BB8 (--$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@-$CSingletonHelper@W4ContinuumNotifyType.c)
 *     ?DetermineConnectAppInstalled@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D3BBC (-DetermineConnectAppInstalled@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAJX.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801D79C4 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x1801D7C24 (-_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  int v11; // eax
  __int64 v12; // rcx
  char *v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v20; // eax
  __int64 v21; // rcx
  _QWORD *v22; // rdi
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // r15
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v44; // [rsp+50h] [rbp-59h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-51h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp-49h] BYREF
  int v47; // [rsp+68h] [rbp-41h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v49; // [rsp+78h] [rbp-31h] BYREF
  int v50; // [rsp+80h] [rbp-29h] BYREF
  int v51; // [rsp+84h] [rbp-25h] BYREF
  __int64 v52; // [rsp+88h] [rbp-21h] BYREF
  unsigned int *v53; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v54; // [rsp+98h] [rbp-11h] BYREF
  __int64 v55; // [rsp+B0h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v57; // [rsp+D0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v52 = 0LL;
  v57 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Management.Deployment.Internal.PackageManagerInternal",
    0x3Eu,
    0x3Du);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         v57,
         &v52);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_63;
  }
  v44 = 0LL;
  v4 = v52;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v52 + 296LL);
  v55 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v54,
    L"Microsoft.PPIProjection_cw5n1h2txyewy",
    0x26u,
    0x25u);
  v6 = v5(v4, v55, &v44);
  if ( v6 >= 0 )
    v6 = Windows::Management::Deployment::WaitForDeploymentOperation(v8, v44, v9, v10);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v6);
  v11 = SystemSettings::ContinuumSetting::CContinuumSettingSingleton::DetermineConnectAppInstalled(this, v7);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v11);
    v12 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_63;
  }
  v13 = (char *)this + 168;
  v55 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v54,
    L"Windows.Media.Miracast.MiracastReceiver",
    0x28u,
    0x27u);
  v14 = v55;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v15 = Windows::Foundation::ActivateInstance<Windows::Media::Miracast::IMiracastReceiver>(v14, (_QWORD *)this + 21);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v15);
    v17 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v3 = v16;
    goto LABEL_63;
  }
  v45 = 0LL;
  v18 = *(_QWORD *)v13;
  v19 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)v13 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  v20 = v19(v18, &v45);
  v3 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v21 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    goto LABEL_63;
  }
  v22 = (_QWORD *)((char *)this + 176);
  v23 = v45;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Miracast::MiracastReceiverStatus *>>(
         v23,
         v24,
         v25);
  if ( v3 >= 0 )
    v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v23)[8])(
           v23,
           (char *)this + 176);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v26 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    goto LABEL_63;
  }
  if ( *v22 )
  {
    v27 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v22 + 56LL))(*v22, (char *)this + 184);
    v3 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v28 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      goto LABEL_63;
    }
    if ( *((_DWORD *)this + 46) )
    {
      v47 = 0;
      pftDueTime = (_FILETIME)&v47;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
        (__int64)this,
        (unsigned int **)&pftDueTime);
    }
    else
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                          this,
                          0LL);
      *((_QWORD *)this + 24) = ThreadpoolTimer;
      if ( ThreadpoolTimer )
      {
        pftDueTime.dwLowDateTime = -100000000;
        pftDueTime.dwHighDateTime = -1;
        SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, *((_DWORD *)this + 50), 0);
      }
    }
  }
  if ( *((_DWORD *)this + 47) != 2 )
    goto LABEL_60;
  ppv = 0LL;
  v30 = CoCreateInstance(
          &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
          0LL,
          0x15u,
          &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
          &ppv);
  v3 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v30);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v31 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    goto LABEL_63;
  }
  v32 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          0LL,
          L"ContinuumSettings",
          0LL,
          0LL);
  v3 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v32);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v33 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    goto LABEL_63;
  }
  v49 = 0LL;
  v34 = *(_QWORD *)ppv;
  v49 = 0LL;
  v35 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(v34 + 144))(
          ppv,
          6LL,
          L"App.WirelessDisplay.Connect");
  v3 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v35);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v49);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v36 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    goto LABEL_63;
  }
  pftDueTime = 0LL;
  v50 = 0;
  v37 = *v49;
  pftDueTime = 0LL;
  v38 = (*(__int64 (__fastcall **)(__int64 *, __int64, _FILETIME *, int *))(v37 + 24))(v49, 1LL, &pftDueTime, &v50);
  v3 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v38);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v49);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v39 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    goto LABEL_63;
  }
  if ( !*(_QWORD *)&pftDueTime )
  {
    *((_DWORD *)this + 47) = 1;
    SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
LABEL_59:
    v51 = 1;
    v53 = (unsigned int *)&v51;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
      (__int64)this,
      &v53);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v49);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
LABEL_60:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    v42 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v3 = 0;
    goto LABEL_63;
  }
  v47 = -16;
  v40 = (*(__int64 (__fastcall **)(_FILETIME, int *))(**(_QWORD **)&pftDueTime + 152LL))(pftDueTime, &v47);
  v3 = v40;
  if ( v40 >= 0 )
  {
    if ( v47 == 7 )
      *((_DWORD *)this + 47) = 4;
    goto LABEL_59;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
    (const char *)(unsigned int)v40);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v49);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  v41 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
LABEL_63:
  v57 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  return (unsigned int)v3;
}
