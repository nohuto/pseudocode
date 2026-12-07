/*
 * XREFs of ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 * Callers:
 *     ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z
 *     ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z
 * Callees:
 *     ??$?0PEBG@UpdateCreative@SoftLandingTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ
 *     ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
        HSTRING *this,
        struct IUIAutomation *a2)
{
  char v4; // dl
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
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  struct IUIAutomationElement *v18; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT v19; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
  SoftLandingTelemetry::UpdateCreative::UpdateCreative((__int64)v20, v4, (__int64 *)&StringRawBuffer);
  v5 = 1;
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)this)
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    v6 = WindowsGetStringRawBuffer(this[9], 0LL);
    StringRawBuffer = 0LL;
    v7 = (struct IUIAutomation *)v6;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&StringRawBuffer,
                       &v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v9 = (const unsigned __int16 *)(*((_DWORD *)this + 65) >> 9);
    LOBYTE(v9) = (*((_DWORD *)this + 65) & 0x200) != 0;
    if ( (int)Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                (Windows::Internal::UI::WindowsTip *)a2,
                v7,
                v9,
                (HWND *)v8,
                &v18) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, HSTRING, PCWSTR, int *))a2->lpVtbl->CompareElements)(
           a2,
           this[40],
           StringRawBuffer,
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
          1127LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
        goto LABEL_16;
      }
      v5 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(
             (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this,
             &v19) != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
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
      1140LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v20, v13);
    v12 = 0;
  }
LABEL_16:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative(v20);
  return v12;
}
