/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B2520
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AE100 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_8d899b1ae86ed681cc418ef8a347ae1f___ @ 0x1803ACA90 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_8d899b1ae86ed681cc418ef8a34.c)
 *     ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z @ 0x1803ACD80 (--$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803AE480 (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AE850 (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803B1F5C (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803B2D48 (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIU.c)
 *     ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803B2F0C (-ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x1803B2FAC (-ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentIn.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803B4B48 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x1803B4EEC (-SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  char v2; // r13
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  int v5; // ebx
  int v6; // edi
  bool v7; // di
  int v8; // esi
  __int64 *v9; // rbx
  struct IUIAutomation *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  __int64 *v12; // rbx
  struct IUIAutomation *v13; // rax
  const unsigned __int16 *v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  PCWSTR v17; // rax
  HSTRING v18; // rcx
  unsigned __int64 v19; // r9
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v20; // rdx
  HSTRING v21; // r9
  HSTRING v22; // r8
  void *v23; // rdx
  const unsigned __int16 *v24; // rdx
  int v25; // eax
  struct tagRECT *v27; // [rsp+40h] [rbp-71h]
  HSTRING v28; // [rsp+48h] [rbp-69h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v29; // [rsp+60h] [rbp-51h]
  HSTRING v30; // [rsp+68h] [rbp-49h]
  HSTRING v31; // [rsp+70h] [rbp-41h]
  HSTRING v32; // [rsp+78h] [rbp-39h]
  HSTRING v33; // [rsp+80h] [rbp-31h]
  char v34; // [rsp+88h] [rbp-29h]
  struct IUIAutomationElement *v35; // [rsp+98h] [rbp-19h] BYREF
  struct IUIAutomation *v36; // [rsp+A0h] [rbp-11h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v37; // [rsp+A8h] [rbp-9h] BYREF
  HWND v38; // [rsp+B0h] [rbp-1h] BYREF
  PCWSTR v39; // [rsp+B8h] [rbp+7h] BYREF
  struct tagRECT v40; // [rsp+C0h] [rbp+Fh] BYREF
  int v41[4]; // [rsp+D0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v38 = 0LL;
  v36 = 0LL;
  v2 = 1;
  v40 = 0LL;
  *(_OWORD *)v41 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v36, &v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, (LPVOID *)ppv);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x559,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_32;
  }
  v6 = *((_DWORD *)this + 65);
  v35 = 0LL;
  v7 = (v6 & 0x200) != 0;
  v8 = 0;
  do
  {
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v35, &v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    StringRawBuffer = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
    LOBYTE(v11) = v7;
    ++v8;
    v5 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
           (Windows::Internal::UI::WindowsTip *)v36,
           StringRawBuffer,
           v11,
           (struct IUIAutomationElement ***)v9,
           (struct IUIAutomationElement **)&v38);
    if ( v5 >= 0 )
      goto LABEL_15;
    Sleep(0x3E8u);
  }
  while ( v8 <= *((_DWORD *)this + 43) );
  if ( WindowsIsStringEmpty(*((HSTRING *)this + 17))
    || (v12 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v35, &v37),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12),
        v13 = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 17), 0LL),
        LOBYTE(v14) = v7,
        v5 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
               (Windows::Internal::UI::WindowsTip *)v36,
               v13,
               v14,
               (struct IUIAutomationElement ***)v12,
               (struct IUIAutomationElement **)&v38),
        v5 < 0) )
  {
    v17 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
    v18 = (HSTRING)*((_QWORD *)this + 8);
    v39 = v17;
    v37 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)WindowsGetStringRawBuffer(v18, 0LL);
    SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>(
      (__int64 *)&v37,
      (__int64 *)&v39);
    v19 = (unsigned int)v5;
    v16 = 1407LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)v19);
    goto LABEL_31;
  }
  if ( !WindowsIsStringEmpty(*((HSTRING *)this + 20)) )
  {
    v15 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
            (HSTRING *)this + 27,
            *((HSTRING *)this + 20));
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 1395LL;
LABEL_28:
      v19 = (unsigned int)v15;
      goto LABEL_29;
    }
  }
  if ( !WindowsIsStringEmpty(*((HSTRING *)this + 19)) )
  {
    v15 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
            (HSTRING *)this + 28,
            *((HSTRING *)this + 19));
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 1399LL;
      goto LABEL_28;
    }
  }
LABEL_15:
  v15 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, struct tagRECT *))v35->lpVtbl->get_CurrentBoundingRectangle)(
          v35,
          &v40);
  v5 = v15;
  if ( v15 < 0 )
  {
    v16 = 1410LL;
    goto LABEL_28;
  }
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &v40);
  v15 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(this, v38, v36, v35);
  v5 = v15;
  if ( v15 < 0 )
  {
    v16 = 1413LL;
    goto LABEL_28;
  }
  v15 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
          (__int64 *)v36,
          (__int64 *)v35,
          *((_QWORD *)this + 41),
          *((_DWORD *)this + 65),
          (tagRECT *)v41);
  v5 = v15;
  if ( v15 < 0 )
  {
    v16 = 1416LL;
    goto LABEL_28;
  }
  if ( *((_BYTE *)this + 168) )
  {
    v34 = *((_BYTE *)this + 177);
    v20 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)*((_QWORD *)this + 6);
    LOBYTE(v33) = *((_BYTE *)this + 176);
    v21 = (HSTRING)*((_QWORD *)this + 8);
    v32 = (HSTRING)*((_QWORD *)this + 16);
    v31 = (HSTRING)*((_QWORD *)this + 15);
    v30 = (HSTRING)*((_QWORD *)this + 14);
    v29 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)*((_QWORD *)this + 13);
    v22 = (HSTRING)*((_QWORD *)this + 7);
    v28 = (HSTRING)*((_QWORD *)this + 10);
    v27 = (struct tagRECT *)*((_QWORD *)this + 11);
    v37 = this;
    v15 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_8d899b1ae86ed681cc418ef8a347ae1f___(
            (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 216),
            v20,
            v22,
            v21,
            (struct Windows::UI::Notifications::IToastNotificationManagerStatics *)v38,
            (HWND)&v40,
            (struct tagRECT *)v41,
            v27,
            v28,
            (HSTRING)this + 46,
            (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 200),
            v29,
            v30,
            v31,
            v32,
            v33,
            v34,
            &v37);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 1426LL;
      goto LABEL_28;
    }
  }
  else
  {
    v15 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction(this, 0LL);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 1430LL;
      goto LABEL_28;
    }
    v15 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(this, v23);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 1431LL;
      goto LABEL_28;
    }
  }
  v2 = 0;
  v5 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  if ( v2 )
  {
    v25 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(this, v24);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x555,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v25);
  }
  return (unsigned int)v5;
}
