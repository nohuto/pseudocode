/*
 * XREFs of ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803B708C
 * Callers:
 *     ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1803B1610 (-HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAut.c)
 *     ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1803B1650 (-HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18022EAA4 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180231E48 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803ADCE4 (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x1803B1DA0 (-IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x1803B1ED0 (-IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803B1F5C (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803B4B48 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B5DD8 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803B7C30 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
        HSTRING *this,
        struct IUIAutomation *a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  bool v5; // r14
  PCWSTR v6; // rax
  struct IUIAutomation *v7; // rdi
  __int64 *v8; // rbx
  const unsigned __int16 *v9; // r8
  HSTRING v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  struct IUIAutomationElement *v18; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[8], 0LL);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"UpdateCreative");
  v20[0] = &SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity((SoftLandingTelemetry::UpdateCreative *)v20, StringRawBuffer);
  v5 = 1;
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)this)
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    v6 = WindowsGetStringRawBuffer(this[9], 0LL);
    v16 = 0LL;
    v7 = (struct IUIAutomation *)v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v16, &v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v9 = (const unsigned __int16 *)(*((_DWORD *)this + 65) >> 9);
    LOBYTE(v9) = (*((_DWORD *)this + 65) & 0x200) != 0;
    if ( (int)Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                (Windows::Internal::UI::WindowsTip *)a2,
                v7,
                v9,
                (struct IUIAutomationElement ***)v8,
                &v18) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, HSTRING, __int64, int *))a2->lpVtbl->CompareElements)(
           a2,
           this[40],
           v16,
           &v17) >= 0
      && v17 )
    {
      v10 = this[40];
      v19 = 0LL;
      v11 = (*(__int64 (__fastcall **)(HSTRING, struct tagRECT *))(*(_QWORD *)v10 + 344LL))(v10, &v19);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x474,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        goto LABEL_16;
      }
      v5 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(
             (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this,
             &v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)this)
    && v5
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)this)
    && (v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this),
        v12 = v14,
        v14 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x481,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20, v13);
    v12 = 0;
  }
LABEL_16:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative((SoftLandingTelemetry::UpdateCreative *)v20);
  return v12;
}
