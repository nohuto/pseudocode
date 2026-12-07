/*
 * XREFs of ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z
 *     ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4TargetedContentInteraction@TargetedContent@Services@5@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_4886578fe8164357925a80368db19024___::_ScopeExitFn__lambda_4886578fe8164357925a80368db19024___
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_3ae0357ce3949bb1093395a3dff8acd6___
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  int v4; // ebx
  int v5; // edi
  bool v6; // di
  int v7; // esi
  __int64 *v8; // rbx
  struct IUIAutomation *StringRawBuffer; // rax
  const unsigned __int16 *v10; // r8
  __int64 *v11; // rbx
  struct IUIAutomation *v12; // rax
  const unsigned __int16 *v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  PCWSTR v16; // rax
  HSTRING v17; // rcx
  unsigned __int64 v18; // r9
  HSTRING v19; // r9
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v20; // rdx
  HSTRING v21; // r8
  void *v22; // rdx
  const unsigned __int16 *v23; // rdx
  struct tagRECT *v25; // [rsp+38h] [rbp-81h]
  HSTRING v26; // [rsp+40h] [rbp-79h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v27; // [rsp+58h] [rbp-61h]
  HSTRING v28; // [rsp+60h] [rbp-59h]
  HSTRING v29; // [rsp+68h] [rbp-51h]
  HSTRING v30; // [rsp+70h] [rbp-49h]
  HSTRING v31; // [rsp+78h] [rbp-41h]
  unsigned __int8 v32; // [rsp+80h] [rbp-39h]
  struct IUIAutomationElement *v33; // [rsp+90h] [rbp-29h] BYREF
  struct IUIAutomation *v34; // [rsp+98h] [rbp-21h] BYREF
  RTL_SRWLOCK *v35; // [rsp+A0h] [rbp-19h] BYREF
  HWND v36; // [rsp+A8h] [rbp-11h] BYREF
  PCWSTR v37; // [rsp+B0h] [rbp-9h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v38; // [rsp+B8h] [rbp-1h] BYREF
  char v39; // [rsp+C0h] [rbp+7h]
  struct tagRECT v40; // [rsp+C8h] [rbp+Fh] BYREF
  int v41[4]; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v36 = 0LL;
  v34 = 0LL;
  v38 = this;
  v39 = 1;
  v40 = 0LL;
  *(_OWORD *)v41 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v34,
                      &v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  Instance = CoCreateInstance(&CLSID_CUIAutomation, 0LL, 1u, &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee, (LPVOID *)ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v5 = *((_DWORD *)this + 65);
    v33 = 0LL;
    v6 = (v5 & 0x200) != 0;
    v7 = 0;
    do
    {
      v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                         (__int64)&v33,
                         &v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      StringRawBuffer = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
      LOBYTE(v10) = v6;
      ++v7;
      v4 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
             (Windows::Internal::UI::WindowsTip *)v34,
             StringRawBuffer,
             v10,
             (HWND *)v8,
             (struct IUIAutomationElement **)&v36);
      if ( v4 >= 0 )
      {
        goto LABEL_15;
      }
      Sleep(0x3E8u);
    }
    while ( v7 <= *((_DWORD *)this + 43) );
    if ( WindowsIsStringEmpty(*((HSTRING *)this + 17))
      || (v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&v33,
                              &v35),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11),
          v12 = (struct IUIAutomation *)WindowsGetStringRawBuffer(*((HSTRING *)this + 17), 0LL),
          LOBYTE(v13) = v6,
          v4 = Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                 (Windows::Internal::UI::WindowsTip *)v34,
                 v12,
                 v13,
                 (HWND *)v11,
                 (struct IUIAutomationElement **)&v36),
          v4 < 0) )
    {
      v16 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
      v17 = (HSTRING)*((_QWORD *)this + 8);
      v37 = v16;
      v35 = (RTL_SRWLOCK *)WindowsGetStringRawBuffer(v17, 0LL);
      SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>(
        (__int64 *)&v35,
        (__int64 *)&v37);
      v18 = (unsigned int)v4;
      v15 = 1394LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      goto LABEL_30;
    }
    if ( WindowsIsStringEmpty(*((HSTRING *)this + 20))
      || (v14 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                  (HSTRING *)this + 27,
                  *((HSTRING *)this + 20)),
          v4 = v14,
          v14 >= 0) )
    {
      if ( WindowsIsStringEmpty(*((HSTRING *)this + 19))
        || (v14 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(
                    (HSTRING *)this + 28,
                    *((HSTRING *)this + 19)),
            v4 = v14,
            v14 >= 0) )
      {
LABEL_15:
        v14 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, struct tagRECT *))v33->lpVtbl->get_CurrentBoundingRectangle)(
                v33,
                &v40);
        v4 = v14;
        if ( v14 >= 0 )
        {
          Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(this, &v40);
          v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterUIAElement(this, v36, v34, v33);
          v4 = v14;
          if ( v14 >= 0 )
          {
            v14 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
                    (__int64 *)v34,
                    (__int64 *)v33,
                    *((_QWORD *)this + 41),
                    *((_DWORD *)this + 65),
                    (tagRECT *)v41);
            v4 = v14;
            if ( v14 >= 0 )
            {
              if ( *((_BYTE *)this + 168) )
              {
                v19 = (HSTRING)*((_QWORD *)this + 8);
                v32 = *((_BYTE *)this + 177);
                v20 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)*((_QWORD *)this + 6);
                LOBYTE(v31) = *((_BYTE *)this + 176);
                v21 = (HSTRING)*((_QWORD *)this + 7);
                v30 = (HSTRING)*((_QWORD *)this + 16);
                v29 = (HSTRING)*((_QWORD *)this + 15);
                v28 = (HSTRING)*((_QWORD *)this + 14);
                v27 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)*((_QWORD *)this + 13);
                v26 = (HSTRING)*((_QWORD *)this + 10);
                v25 = (struct tagRECT *)*((_QWORD *)this + 11);
                v35 = (RTL_SRWLOCK *)this;
                v14 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_3ae0357ce3949bb1093395a3dff8acd6___(
                        (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 216),
                        v20,
                        v21,
                        v19,
                        (struct Windows::UI::Notifications::IToastNotificationManagerStatics *)v36,
                        (HWND)&v40,
                        (struct tagRECT *)v41,
                        v25,
                        v26,
                        (HSTRING)this + 46,
                        (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 200),
                        v27,
                        v28,
                        v29,
                        v30,
                        v31,
                        v32,
                        &v35);
                v4 = v14;
                if ( v14 < 0 )
                {
                  v15 = 1413LL;
                  goto LABEL_28;
                }
              }
              else
              {
                v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportInteraction((__int64)this);
                v4 = v14;
                if ( v14 < 0 )
                {
                  v15 = 1417LL;
                  goto LABEL_28;
                }
                v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CleanupNotification(
                        (RTL_SRWLOCK *)this,
                        v22);
                v4 = v14;
                if ( v14 < 0 )
                {
                  v15 = 1418LL;
                  goto LABEL_28;
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
              return 0LL;
            }
            v15 = 1403LL;
          }
          else
          {
            v15 = 1400LL;
          }
        }
        else
        {
          v15 = 1397LL;
        }
      }
      else
      {
        v15 = 1386LL;
      }
    }
    else
    {
      v15 = 1382LL;
    }
LABEL_28:
    v18 = (unsigned int)v14;
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1356LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)Instance);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  wil::details::ScopeExitFn__lambda_4886578fe8164357925a80368db19024___::_ScopeExitFn__lambda_4886578fe8164357925a80368db19024___(
    (__int64)&v38,
    v23);
  return (unsigned int)v4;
}
