/*
 * XREFs of ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BEEAC
 * Callers:
 *     ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1803BB0D0 (-HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIA.c)
 *     ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1803BB110 (-HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18022EAA4 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180231E48 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803ADCE4 (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B5DD8 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803B941C (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803BB2D4 (-IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803BB328 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803BB948 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BD88C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803BDFDC (-_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BE934 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(
        HSTRING *this,
        struct IUIAutomation *a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  bool v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  PCWSTR v8; // rax
  const unsigned __int16 *v9; // rdi
  __int64 *v10; // rbx
  HSTRING v11; // rcx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  HWND v20; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v21; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[6], 0LL);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"UpdateCreative");
  v22[0] = &SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity((SoftLandingTelemetry::UpdateCreative *)v22, StringRawBuffer);
  v5 = 1;
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
    || Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    goto LABEL_13;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(this[8], 0LL);
    v17 = 0LL;
    v9 = (const unsigned __int16 *)v8;
    v10 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v17, &v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    if ( (int)LookupAnchorPosition(a2, v9, (struct IUIAutomationElement **)v10, &v20) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, HSTRING, __int64, int *))a2->lpVtbl->CompareElements)(
           a2,
           this[42],
           v17,
           &v19) >= 0
      && v19 )
    {
      v11 = this[42];
      v21 = 0LL;
      v12 = (*(__int64 (__fastcall **)(HSTRING, struct tagRECT *))(*(_QWORD *)v11 + 344LL))(v11, &v21);
      v7 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E5,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        goto LABEL_10;
      }
      v5 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(
             (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this,
             &v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
LABEL_13:
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
      && v5
      && !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
    {
      v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 754LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_22;
      }
      v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 756LL;
        goto LABEL_20;
      }
    }
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v22, v13);
    v7 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D9,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
LABEL_22:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative((SoftLandingTelemetry::UpdateCreative *)v22);
  return v7;
}
