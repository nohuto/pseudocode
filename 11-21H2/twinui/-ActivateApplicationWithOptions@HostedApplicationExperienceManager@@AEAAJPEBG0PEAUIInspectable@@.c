/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x18014C698
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x18014C610 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x18014C660 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x18014CBF0 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18001B840 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CAC0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800619B4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800740C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_240525c2f2cbe8f6c4df673d4123fc1e___ @ 0x180148CA0 (Windows--Internal--ComTaskPool--QueueTask__lambda_240525c2f2cbe8f6c4df673d4123fc1e___.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180149BAC (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::_lambda_240525c2f2cbe8f6c4df673d4123fc1e__0 @ 0x180149DA4 (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--_lambda_240525c2f2cbe8f6c4df673d4123fc1e__0.c)
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::__lambda_240525c2f2cbe8f6c4df673d4123fc1e_ @ 0x18014A3EC (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--__lambda_240525c2f2cbe8f6c4df673d4123fc1e_.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x18014CF38 (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x18014EC64 (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions(
        __int64 a1,
        char *a2,
        char *a3,
        IUnknown *a4,
        IUnknown *a5,
        int a6,
        IUnknown *a7,
        __int64 *a8)
{
  int CallingProcessHandle; // eax
  const char *v13; // r9
  int v14; // ebx
  __int64 v15; // r15
  std::_Ref_count_base *v16; // rsi
  __int64 *v17; // rax
  std::_Ref_count_base *v18; // r14
  _QWORD *v19; // rbx
  const char *v20; // r9
  __int64 *v21; // rax
  _QWORD *v22; // rbx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned int v26; // edx
  int ServerProcessHandle; // eax
  volatile int *v28; // rdx
  signed __int64 v29; // rax
  signed __int64 v30; // rtt
  __int64 v31; // rax
  __int64 v32; // rcx
  char *v33; // rcx
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-98h] BYREF
  HANDLE hProcess; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h] BYREF
  int v41; // [rsp+98h] [rbp-70h] BYREF
  int v42; // [rsp+A0h] [rbp-68h] BYREF
  int v43; // [rsp+A8h] [rbp-60h] BYREF
  void *v44; // [rsp+B0h] [rbp-58h] BYREF
  void *v45; // [rsp+B8h] [rbp-50h] BYREF
  IUnknown *v46; // [rsp+C0h] [rbp-48h] BYREF
  int v47[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v48; // [rsp+D8h] [rbp-30h] BYREF
  IUnknown *v49; // [rsp+E8h] [rbp-20h] BYREF
  IUnknown *v50; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v52[2]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v53; // [rsp+110h] [rbp+8h] BYREF
  std::_Ref_count_base *v54; // [rsp+118h] [rbp+10h]
  __int64 v55; // [rsp+120h] [rbp+18h] BYREF
  std::_Ref_count_base *v56; // [rsp+128h] [rbp+20h]
  __int64 v57[13]; // [rsp+130h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x100000u, 0, &hObject);
  v14 = CallingProcessHandle;
  if ( CallingProcessHandle >= 0 )
  {
    v15 = -1LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v44,
      a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    *(_OWORD *)v47 = 0LL;
    v16 = 0LL;
    if ( v44 )
    {
      v17 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v55,
              &v44);
      v18 = 0LL;
      v19 = 0LL;
      if ( &v53 != v17 )
      {
        v18 = (std::_Ref_count_base *)v17[1];
        v17[1] = 0LL;
        v19 = (_QWORD *)*v17;
        *v17 = 0LL;
      }
      *(_QWORD *)&v47[2] = v18;
      *(_QWORD *)v47 = v19;
      if ( v56 )
        std::_Ref_count_base::_Decref(v56);
    }
    else
    {
      v18 = *(std::_Ref_count_base **)&v47[2];
      v19 = *(_QWORD **)v47;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v44);
    if ( v19 && *v19 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v45,
        a3,
        0xFFFFFFFFFFFFFFFFuLL,
        v20);
      v48 = 0LL;
      if ( v45 )
      {
        v21 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                &v53,
                &v45);
        v22 = 0LL;
        if ( v52 != v21 )
        {
          v16 = (std::_Ref_count_base *)v21[1];
          v21[1] = 0LL;
          v22 = (_QWORD *)*v21;
          *v21 = 0LL;
        }
        *((_QWORD *)&v48 + 1) = v16;
        *(_QWORD *)&v48 = v22;
        if ( v54 )
          std::_Ref_count_base::_Decref(v54);
      }
      else
      {
        v16 = (std::_Ref_count_base *)*((_QWORD *)&v48 + 1);
        v22 = (_QWORD *)v48;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v45);
      if ( v22 && *v22 )
      {
        v40 = 0LL;
        v41 = 2;
        v49 = a4;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
        v23 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &v40,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                &v49,
                &v41);
        v14 = v23;
        if ( v23 >= 0 )
        {
          v39 = 0LL;
          v42 = 2;
          v50 = a5;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v39);
          v24 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &v39,
                  &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  &v50,
                  &v42);
          v14 = v24;
          if ( v24 >= 0 )
          {
            v38 = 0LL;
            if ( a7
              && (v43 = 2,
                  v46 = a7,
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v38),
                  v25 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &v38,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v46,
                          &v43),
                  v14 = v25,
                  v25 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x20B,
                (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                (const char *)(unsigned int)v25);
            }
            else
            {
              LOBYTE(v35) = 0;
              hProcess = 0LL;
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                &hProcess,
                0LL);
              ServerProcessHandle = IUnknown_GetServerProcessHandle(a5, v26, &hProcess);
              if ( ServerProcessHandle >= 0 )
                LOBYTE(v35) = CheckIsDebuggerPresent(hProcess);
              else
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x210,
                  (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)ServerProcessHandle);
              if ( a8 )
                v15 = *a8;
              v51 = v15;
              v52[0] = a1;
              if ( a1 )
              {
                v29 = *(_QWORD *)(a1 + 192);
                while ( v29 >= 0 )
                {
                  if ( (_DWORD)v29 != 0x7FFFFFFF )
                  {
                    v30 = v29;
                    v29 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 192), v29 + 1, v29);
                    if ( v30 != v29 )
                      continue;
                  }
                  goto LABEL_40;
                }
                Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v29 + 16), v28);
              }
LABEL_40:
              v46 = (IUnknown *)hObject;
              v31 = lambda_240525c2f2cbe8f6c4df673d4123fc1e_::_lambda_240525c2f2cbe8f6c4df673d4123fc1e__0(
                      (__int64)v57,
                      a1,
                      v52,
                      &a6,
                      (__int64 *)v47,
                      (__int64 *)&v48,
                      &v40,
                      &v39,
                      &v38,
                      &v46,
                      &v51,
                      &v35);
              v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_240525c2f2cbe8f6c4df673d4123fc1e___(v32, v31);
              lambda_240525c2f2cbe8f6c4df673d4123fc1e_::__lambda_240525c2f2cbe8f6c4df673d4123fc1e_(v57);
              if ( v14 >= 0 )
              {
                hObject = 0LL;
                v14 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2D5,
                  (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  (const char *)(unsigned int)v14);
              }
              if ( a1 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(a1);
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hProcess);
              v18 = *(std::_Ref_count_base **)&v47[2];
              v16 = (std::_Ref_count_base *)*((_QWORD *)&v48 + 1);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v38);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x206,
              (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              (const char *)(unsigned int)v24);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v39);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x203,
            (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v23);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v40);
      }
      else
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x200,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
    }
    else
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FD,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)CallingProcessHandle);
  }
  v33 = (char *)hObject;
  hObject = 0LL;
  if ( (unsigned __int64)(v33 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v33);
  return (unsigned int)v14;
}
