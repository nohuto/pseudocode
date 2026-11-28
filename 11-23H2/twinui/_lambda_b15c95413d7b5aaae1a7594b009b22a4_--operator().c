/*
 * XREFs of _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x18017C8D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___::Run @ 0x180181570 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800537E8 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006FDC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18006FDC0.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@AEBV01@@Z @ 0x1801009D8 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180110C9C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014AE1C (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18014D2F0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1801725C4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173508 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x180179D70 (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18017A8CC (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_b82cb06509c56e0af9b413c891e241e7___ @ 0x18017AA24 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_b82cb06509c56e0af9b413c891e241e7.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017AB14 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x18017B28C (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 *     _lambda_b82cb06509c56e0af9b413c891e241e7_::_lambda_b82cb06509c56e0af9b413c891e241e7_ @ 0x18017B628 (_lambda_b82cb06509c56e0af9b413c891e241e7_--_lambda_b82cb06509c56e0af9b413c891e241e7_.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017B688 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_ @ 0x18017BB00 (_lambda_479f9115d8d8dade73fb07279a22f66f_--__lambda_479f9115d8d8dade73fb07279a22f66f_.c)
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x18017BF38 (--1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     _lambda_479f9115d8d8dade73fb07279a22f66f_::operator() @ 0x18017C370 (_lambda_479f9115d8d8dade73fb07279a22f66f_--operator().c)
 *     _lambda_be142150a808a807fd716c564c95ad45_::operator() @ 0x18017D7FC (_lambda_be142150a808a807fd716c564c95ad45_--operator().c)
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ @ 0x18018193C (-StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180181BCC (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?push_back@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@Z @ 0x18018337C (-push_back@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienc.c)
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___ @ 0x18024EFD0 (ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()(__int64 a1)
{
  char *v2; // rdi
  std::_Ref_count_base *v3; // r13
  std::_Ref_count_base *v4; // r12
  CMarshaledInterface *v5; // r15
  __int64 *v6; // rax
  std::_Ref_count_base *v7; // rbx
  int v8; // edx
  const char *v9; // r9
  unsigned int v10; // ebx
  std::_Ref_count_base *v11; // r12
  void *v12; // rdx
  int started; // eax
  int v14; // eax
  unsigned int v15; // r8d
  HSTRING Reserved1; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r8
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // r8
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 *v24; // rax
  __int64 v25; // rcx
  int v26; // r15d
  HRESULT AgileReference; // eax
  RTL_SRWLOCK *v28; // rbx
  IAgileReference *v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  void *v32; // rbx
  int (__fastcall *v33)(void *, GUID *, __int64 *); // rsi
  int v34; // eax
  int v35; // eax
  int v36; // eax
  char v38; // [rsp+20h] [rbp-278h]
  void *v39; // [rsp+28h] [rbp-270h] BYREF
  IAgileReference *v40; // [rsp+30h] [rbp-268h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-260h] BYREF
  void *v42; // [rsp+40h] [rbp-258h] BYREF
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp-250h] BYREF
  void *v44; // [rsp+50h] [rbp-248h] BYREF
  std::_Ref_count_base *v45; // [rsp+58h] [rbp-240h] BYREF
  std::_Ref_count_base *v46; // [rsp+60h] [rbp-238h] BYREF
  char v47; // [rsp+68h] [rbp-230h]
  char v48; // [rsp+70h] [rbp-228h]
  std::_Ref_count_base *v49[2]; // [rsp+78h] [rbp-220h] BYREF
  char v50; // [rsp+88h] [rbp-210h]
  HSTRING_HEADER v51; // [rsp+90h] [rbp-208h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-1F0h]
  char v53; // [rsp+B0h] [rbp-1E8h]
  unsigned int v54; // [rsp+B8h] [rbp-1E0h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-1D8h] BYREF
  std::_Ref_count_base *v56; // [rsp+C8h] [rbp-1D0h]
  __int64 v57; // [rsp+D0h] [rbp-1C8h] BYREF
  HANDLE hObject; // [rsp+D8h] [rbp-1C0h]
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-1B8h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-1A0h]
  void *v61; // [rsp+100h] [rbp-198h]
  __int64 *v62; // [rsp+108h] [rbp-190h]
  unsigned int *v63; // [rsp+110h] [rbp-188h]
  IUnknown **p_pUnk; // [rsp+118h] [rbp-180h]
  _QWORD v65[40]; // [rsp+120h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v65,
    (__int64)"ActivationWorkerThread");
  v65[0] = &ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  ApplicationHostTelemetry::ActivationWorkerThread::StartActivity((ApplicationHostTelemetry::ActivationWorkerThread *)v65);
  v38 = *(_BYTE *)(a1 + 96);
  v2 = *(char **)(a1 + 80);
  hObject = v2;
  v49[0] = *(std::_Ref_count_base **)a1;
  v3 = v49[0];
  v49[1] = *(std::_Ref_count_base **)(a1 + 64);
  v4 = v49[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v49[1]);
  v50 = v38;
  v45 = v49[0];
  v46 = v4;
  v49[1] = 0LL;
  v47 = v38;
  v48 = 1;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v49[1]);
  v5 = (CMarshaledInterface *)(a1 + 72);
  *(_OWORD *)v49 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    try
    {
      v6 = std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext>(&v55);
      std::shared_ptr<ViewInfoAuto>::operator=(v49, v6);
      if ( v56 )
        std::_Ref_count_base::_Decref(v56);
      v7 = v49[0];
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)v49[0] + 1, (_QWORD *)(a1 + 64));
      *((_BYTE *)v7 + 88) = v38;
      AcquireSRWLockExclusive((PSRWLOCK)v3 + 26);
      v55 = (__int64)v3 + 208;
      v8 = *((_DWORD *)v3 + 60);
      *((_DWORD *)v3 + 60) = v8 + 1;
      *(_DWORD *)v7 = v8;
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::push_back(
        (char *)v3 + 216,
        v49);
      if ( v3 != (std::_Ref_count_base *)-208LL )
        ReleaseSRWLockExclusive((PSRWLOCK)v3 + 26);
      v5 = (CMarshaledInterface *)(a1 + 72);
    }
    catch ( ... )
    {
      LODWORD(v39) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x251,
                       (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                       v9);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      v48 = 0;
      lambda_be142150a808a807fd716c564c95ad45_::operator()(&v45);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v46);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      v10 = (unsigned int)v39;
      goto LABEL_97;
    }
  }
  hstringHeader.Reserved.Reserved1 = v3;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    &hstringHeader.Reserved.Reserved2[16],
    (__int64 *)v49);
  v51 = hstringHeader;
  *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0uLL;
  v52 = v60;
  v60 = 0LL;
  v53 = 1;
  lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&hstringHeader);
  v11 = v49[0];
  if ( v49[0] )
  {
    LODWORD(v39) = *(_DWORD *)v49[0];
    lambda_b82cb06509c56e0af9b413c891e241e7_::_lambda_b82cb06509c56e0af9b413c891e241e7_(
      &v55,
      (volatile int *)(a1 + 8),
      &v39);
    v12 = v2;
    v2 = 0LL;
    hObject = 0LL;
    started = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_b82cb06509c56e0af9b413c891e241e7___(
                (char *)v11 + 16,
                v12,
                &v55);
    v10 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x273,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      if ( v55 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v55);
      v53 = 0;
      lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
      lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      v48 = 0;
      lambda_be142150a808a807fd716c564c95ad45_::operator()(&v45);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v46);
      goto LABEL_97;
    }
    if ( v55 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v55);
  }
  v40 = 0LL;
  if ( v11 )
  {
    v60 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v60,
            (__int64 *)&v40);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27C,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
      v53 = 0;
      lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
      lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
LABEL_26:
      v48 = 0;
      lambda_be142150a808a807fd716c564c95ad45_::operator()(&v45);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v46);
      if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v2);
      goto LABEL_97;
    }
    ppAgileReference = v40;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppAgileReference);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)off_180480140,
                           v15)[1].Reserved.Reserved1;
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&ppAgileReference,
            Reserved1,
            v17);
    v10 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27E,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
      v53 = 0;
      lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
      lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      goto LABEL_26;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
  }
  v42 = 0LL;
  v19 = CMarshaledInterface::Unmarshal<IInspectable>((CMarshaledInterface *)(a1 + 56), &v42);
  v10 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x283,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
    v53 = 0;
    lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
    lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
    if ( v49[1] )
      std::_Ref_count_base::_Decref(v49[1]);
    goto LABEL_26;
  }
  v44 = 0LL;
  if ( *(_QWORD *)v5 )
  {
    v20 = CMarshaledInterface::Unmarshal<IInspectable>(v5, &v44);
    v10 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x288,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
      v53 = 0;
      lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
      lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
      if ( v49[1] )
        std::_Ref_count_base::_Decref(v49[1]);
      goto LABEL_26;
    }
  }
  v54 = 0;
  v57 = *(_QWORD *)(a1 + 88);
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  v21 = *(unsigned int *)(a1 + 16);
  v22 = *(__int64 **)(a1 + 40);
  if ( v22 )
    v23 = *v22;
  else
    v23 = 0LL;
  v24 = *(__int64 **)(a1 + 24);
  if ( v24 )
    v25 = *v24;
  else
    v25 = 0LL;
  pUnk = 0LL;
  LODWORD(hstringHeader.Reserved.Reserved1) = v21;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v25;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v44;
  v60 = v23;
  v61 = v42;
  v62 = &v57;
  v63 = &v54;
  p_pUnk = &pUnk;
  v26 = ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_(v25, v40, v21, &hstringHeader);
  LODWORD(v39) = v26;
  ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>((int *)&v39);
  if ( v26 >= 0 )
  {
    if ( v26 )
      v26 = -2147467259;
    if ( v26 >= 0 && v11 )
    {
      ppAgileReference = 0LL;
      if ( pUnk )
      {
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           pUnk,
                           &ppAgileReference);
        v10 = AgileReference;
        if ( AgileReference < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AC,
            (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)AgileReference);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
          v53 = 0;
          lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
          lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
          if ( v49[1] )
            std::_Ref_count_base::_Decref(v49[1]);
          goto LABEL_26;
        }
      }
      v28 = (RTL_SRWLOCK *)(*(_QWORD *)a1 + 208LL);
      AcquireSRWLockExclusive(v28);
      v29 = ppAgileReference;
      ppAgileReference = 0LL;
      v30 = *((_QWORD *)v11 + 6);
      *((_QWORD *)v11 + 6) = v29;
      if ( v30 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      *((_QWORD *)v11 + 10) = v57;
      if ( v28 )
        ReleaseSRWLockExclusive(v28);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
    }
  }
  CRPCTimeout::CRPCTimeout(&hstringHeader, v38 != 0 ? 1800000 : 1000);
  v39 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  v31 = CMarshaledInterface::_Unmarshal(
          (CMarshaledInterface *)(a1 + 64),
          &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
          &v39,
          0);
  v10 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B7,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&hstringHeader);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
    v53 = 0;
    lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
    lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
    if ( v49[1] )
      std::_Ref_count_base::_Decref(v49[1]);
    goto LABEL_26;
  }
  if ( v26 >= 0 )
  {
    v55 = 0LL;
    v32 = v39;
    v33 = **(int (__fastcall ***)(void *, GUID *, __int64 *))v39;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
    if ( v33(v32, &GUID_bb411c46_a14f_4858_b595_da3e0023d7fd, &v55) >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v55 + 24LL))(v55, v57);
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C1,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v34);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2BC,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
  }
  v35 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v39 + 40LL))(v39, (unsigned int)v26, v54);
  if ( v35 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C5,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v35);
  if ( v11 )
  {
    v36 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v39 + 112LL))(v39, *(unsigned int *)v11);
    if ( v36 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C9,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v36);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&hstringHeader);
  v10 = -2144927150;
  if ( v26 == -2144927150 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
    v53 = 0;
    lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
    lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
    if ( v49[1] )
      std::_Ref_count_base::_Decref(v49[1]);
    goto LABEL_26;
  }
  v10 = -2144927149;
  if ( v26 == -2144927149 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
    v53 = 0;
    lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
    lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
    if ( v49[1] )
      std::_Ref_count_base::_Decref(v49[1]);
    goto LABEL_26;
  }
  if ( v26 >= 0 )
  {
    v53 = 0;
    v48 = 0;
    wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v65);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
    lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
    if ( v49[1] )
      std::_Ref_count_base::_Decref(v49[1]);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v46);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CF,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v40);
    v53 = 0;
    lambda_479f9115d8d8dade73fb07279a22f66f_::operator()((RTL_SRWLOCK **)&v51);
    lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)&v51);
    if ( v49[1] )
      std::_Ref_count_base::_Decref(v49[1]);
    v48 = 0;
    lambda_be142150a808a807fd716c564c95ad45_::operator()(&v45);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v46);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    v10 = v26;
  }
LABEL_97:
  ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread((ApplicationHostTelemetry::ActivationWorkerThread *)v65);
  return v10;
}
