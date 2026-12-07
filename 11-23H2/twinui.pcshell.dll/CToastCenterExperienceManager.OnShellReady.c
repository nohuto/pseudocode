/*
 * XREFs of ?OnShellReady@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CToastCenterExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIBaseExperienceManager@Experience@Shell@Internal@Windows@@PEAUIVisibilityChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VToastCenterLogging@@@details@wil@@QEAAPEAVToastCenterLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupToastQueue@CToastCenterExperienceManager@@AEAAJXZ
 *     ?RegisterForDisplayMonitorInfoChangedAsync@CToastCenterExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubscribeToCriticalNotificationWnf@CToastCenterExperienceManager@@AEAAJXZ
 *     ?SubscribeToNewNotificationWnf@CToastCenterExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_2c78e3d2d08e88abfa65ae966e57a982_::operator()
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CToastCenterExperienceManager::OnShellReady(CToastCenterExperienceManager *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, void *, GUID *, __int64 *); // rbx
  int v7; // eax
  int v8; // edi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD); // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, char *); // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  int v16; // eax
  int *v17; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  _BYTE v23[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, char *); // [rsp+38h] [rbp-31h] BYREF
  __int64 v25; // [rsp+40h] [rbp-29h] BYREF
  __int64 v26; // [rsp+48h] [rbp-21h] BYREF
  int v27[2]; // [rsp+50h] [rbp-19h] BYREF
  int v28; // [rsp+5Ch] [rbp-Dh]
  __int64 *v29[3]; // [rsp+60h] [rbp-9h] BYREF
  HSTRING_HEADER v30; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+90h] [rbp+27h]
  __int64 *v32; // [rsp+98h] [rbp+2Fh]
  int v33; // [rsp+A0h] [rbp+37h]
  int v34; // [rsp+A4h] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *((_BYTE *)this + 465) = 1;
  v2 = *((_QWORD *)this + 53);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 53) = 0LL;
  }
  v3 = (_DWORD *)wil::details::static_lazy<ToastCenterLogging>::get(
                   v2,
                   (void (__cdecl *)())_lambda_bf79752da0796684e7476bfa6049aec2_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u && tlgKeywordOn((__int64)v3, 0x200000000000LL) )
  {
    v26 = 0x1000000LL;
    v32 = &v26;
    v33 = 8;
    v34 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      v4,
      (unsigned __int8 *)dword_18084A5D0,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&v30);
  }
  v25 = 0LL;
  v5 = *((_QWORD *)this + 84);
  v6 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  v7 = v6(v5, &unk_1808135C0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v25);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      630LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_21;
  }
  v24 = 0LL;
  v9 = v25;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 48LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v30,
    L"Windows.Internal.ShellExperience.ActionCenter",
    0x2Eu,
    0x2Du);
  v11 = v10(v9, v31, &v24);
  v8 = v11;
  if ( v11 < 0 )
  {
    v19 = 634LL;
  }
  else
  {
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
    v13 = **v24;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 90);
    v11 = v13(v12, &GUID_fd8022e5_1099_53f9_b49a_b39bf3f15861, (char *)this + 720);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v14 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>>((__int64)v14);
        v15[2] = this;
        *v15 = off_1807BA9E0;
      }
      else
      {
        v15 = 0LL;
      }
      v26 = (__int64)v15;
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, char *))(**((_QWORD **)this + 90) + 64LL))(
              *((_QWORD *)this + 90),
              v15,
              (char *)this + 736);
      v8 = v16;
      if ( v16 < 0 )
      {
        v20 = 648LL;
      }
      else
      {
        v29[0] = &v25;
        v29[1] = (__int64 *)&v24;
        v29[2] = (__int64 *)this;
        v30.Reserved.Reserved1 = retaddr;
        *(_QWORD *)&v30.Reserved.Reserved2[8] = "pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp";
        *(_QWORD *)&v30.Reserved.Reserved2[16] = 0LL;
        LOWORD(v31) = 650;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
          1u,
          3u,
          v17);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v27);
        v21 = lambda_2c78e3d2d08e88abfa65ae966e57a982_::operator()(v29);
        v8 = v21;
        if ( v21 < 0 )
        {
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v21,
            (__int64)v27,
            (struct wil::ThreadErrorContext *)0x1C53B1D,
            (__int64)&v30);
        }
        if ( *(_QWORD *)v27 )
        {
          *(_DWORD *)(*(_QWORD *)v27 + 16LL) = v28;
        }
        if ( v8 < 0 )
        {
          v22 = (unsigned int)v8;
          v20 = 693LL;
LABEL_37:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
            (const char *)v22);
LABEL_18:
          if ( v15 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
          }
          goto LABEL_20;
        }
        v16 = CToastCenterExperienceManager::SubscribeToNewNotificationWnf((PWNF_USER_SUBSCRIPTION *)this);
        v8 = v16;
        if ( v16 < 0 )
        {
          v20 = 696LL;
        }
        else
        {
          v16 = CToastCenterExperienceManager::SubscribeToCriticalNotificationWnf((PWNF_USER_SUBSCRIPTION *)this);
          v8 = v16;
          if ( v16 < 0 )
          {
            v20 = 699LL;
          }
          else
          {
            v16 = CToastCenterExperienceManager::LookupToastQueue(this);
            v8 = v16;
            if ( v16 >= 0 )
            {
              CToastCenterExperienceManager::RegisterForDisplayMonitorInfoChangedAsync((__int64)this, v23);
              v8 = 0;
              goto LABEL_18;
            }
            v20 = 701LL;
          }
        }
      }
      v22 = (unsigned int)v16;
      goto LABEL_37;
    }
    v19 = 636LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_20:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v24);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
  return (unsigned int)v8;
}
