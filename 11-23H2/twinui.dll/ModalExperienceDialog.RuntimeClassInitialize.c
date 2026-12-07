/*
 * XREFs of ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z
 * Callees:
 *     ??$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YAJPEAVModalExperienceDialog@@PEAVWeakRef@01@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z
 *     ??4?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalWindowExperienceManager@@@Z
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_03a25d53b93c9f60cfadd01af91b70ee_::__lambda_03a25d53b93c9f60cfadd01af91b70ee_
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____lambda_03a25d53b93c9f60cfadd01af91b70ee___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalExperienceDialog::RuntimeClassInitialize(
        ModalExperienceDialog *this,
        __int64 a2,
        __int64 *a3,
        int a4)
{
  int *v7; // r9
  HRESULT v8; // eax
  unsigned __int32 AgileReference; // ebx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, IUnknown **); // rdi
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  IUnknown *v15; // rdi
  IAgileReference *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  LPVOID v19; // rbx
  __int64 (__fastcall *v20)(LPVOID, _QWORD, char *); // rdi
  _QWORD *v21; // r14
  __int64 *v22; // rax
  int v23; // eax
  IAgileReference *v24; // rbx
  unsigned int v25; // edi
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  int refreshed; // eax
  unsigned __int32 v31; // edi
  IUnknown *pUnk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v36; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( (a4 & 8) != 0 )
  {
    *((_DWORD *)this + 6) = 1;
  }
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::operator=((__int64 *)this + 20, a2);
  std::shared_ptr<ViewInfoAuto>::operator=((__int64 *)this + 21, a3);
  if ( !*(_BYTE *)(*((_QWORD *)this + 21) + 93LL) )
  {
    goto LABEL_15;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         4u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  AgileReference = v8;
  if ( v8 >= 0 )
  {
    pUnk = 0LL;
    v10 = ppv;
    v11 = *(__int64 (__fastcall **)(LPVOID, IUnknown **))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v12 = v11(v10, &pUnk);
    AgileReference = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 2717LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_13;
    }
    v15 = pUnk;
    v16 = 0LL;
    ppAgileReference = 0LL;
    AgileReference = 0;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                         v15,
                         &ppAgileReference);
      v16 = ppAgileReference;
    }
    ppAgileReference = 0LL;
    hstringHeader.Reserved.Reserved1 = (PVOID)*((_QWORD *)this + 34);
    *((_QWORD *)this + 34) = v16;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppAgileReference);
    if ( (AgileReference & 0x80000000) != 0 )
    {
      v13 = AgileReference;
      v14 = 2719LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
LABEL_15:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
      1u,
      3u,
      v7);
    *((_DWORD *)this + 58) = a4;
    if ( (a4 & 2) != 0 )
    {
      *((_DWORD *)this + 67) |= 1u;
    }
    ppv = 0LL;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
            v36,
            (__int64 *)&ppv);
    AgileReference = v17;
    if ( v17 >= 0 )
    {
      v19 = ppv;
      v20 = *(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)ppv + 56LL);
      v21 = (_QWORD *)((char *)this + 248);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
      v17 = v20(v19, *(unsigned int *)(*a3 + 40), (char *)this + 248);
      AgileReference = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 56LL))(*v21);
        AgileReference = v17;
        if ( v17 >= 0 )
        {
          pUnk = 0LL;
          hstringHeader.Reserved.Reserved1 = &pUnk;
          v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&hstringHeader);
          v23 = Microsoft::WRL::AsWeak<ModalExperienceDialog>((__int64)this, v22);
          AgileReference = v23;
          if ( v23 >= 0 )
          {
            hstringHeader.Reserved.Reserved1 = this;
            Microsoft::WRL::WeakRef::WeakRef(
              (Microsoft::WRL::WeakRef *)&hstringHeader.Reserved.Reserved2[8],
              (const struct Microsoft::WRL::WeakRef *)&pUnk);
            wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____lambda_03a25d53b93c9f60cfadd01af91b70ee___(
              (__int64 *)&ppAgileReference,
              &hstringHeader);
            lambda_03a25d53b93c9f60cfadd01af91b70ee_::__lambda_03a25d53b93c9f60cfadd01af91b70ee_((__int64)&hstringHeader);
            v24 = ppAgileReference;
            if ( ppAgileReference )
            {
              v28 = (*(__int64 (__fastcall **)(_QWORD, IAgileReference *, char *))(*(_QWORD *)*v21 + 80LL))(
                      *v21,
                      ppAgileReference,
                      (char *)this + 256);
              v25 = v28;
              if ( v28 >= 0 )
              {
                Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=((__int64 *)(*a3 + 56), (__int64)this);
                refreshed = ModalExperienceDialog::RefreshModalState(this);
                v31 = refreshed;
                if ( refreshed >= 0 )
                {
                  ((void (__fastcall *)(IAgileReference *))v24->lpVtbl->Release)(v24);
                  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&pUnk);
                  AgileReference = 0;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    2790LL,
                    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                    (const char *)(unsigned int)refreshed);
                  ((void (__fastcall *)(IAgileReference *))v24->lpVtbl->Release)(v24);
                  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&pUnk);
                  AgileReference = v31;
                }
                goto LABEL_34;
              }
              v26 = (unsigned int)v28;
              v27 = 2771LL;
            }
            else
            {
              v25 = -2147024882;
              v26 = 2147942414LL;
              v27 = 2769LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v27,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)v26);
            _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)&ppAgileReference);
            Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&pUnk);
            Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&ppv);
            return v25;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2744LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v23);
          Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&pUnk);
LABEL_34:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          return AgileReference;
        }
        v18 = 2741LL;
      }
      else
      {
        v18 = 2737LL;
      }
    }
    else
    {
      v18 = 2735LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2714LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return AgileReference;
}
