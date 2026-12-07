/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 * Callers:
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator()
 * Callees:
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z
 *     ?SetCreativeImpression@@YAJPEBG@Z
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3___
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v4; // rdx
  HKEY v5; // rcx
  HSTRING v6; // rcx
  HWND v8; // r8
  int v9; // eax
  int v10; // ebx
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  __int64 *v13; // rbx
  const unsigned __int16 *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  int *v17; // rax
  bool v18; // zf
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v19; // rcx
  HSTRING v20; // rdx
  HSTRING v21; // r10
  HSTRING v22; // r11
  HSTRING v23; // rbx
  HSTRING v24; // rsi
  int v25; // eax
  const unsigned __int16 *v26; // rax
  int v27; // eax
  HSTRING *v28; // rdx
  int v29; // eax
  bool v30[8]; // [rsp+70h] [rbp-19h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-11h] BYREF
  struct IUIAutomation *pvData; // [rsp+80h] [rbp-9h] BYREF
  RTL_SRWLOCK *v33; // [rsp+88h] [rbp-1h] BYREF
  HWND v34; // [rsp+90h] [rbp+7h] BYREF
  struct _FILETIME v35; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+A0h] [rbp+17h] BYREF
  struct tagRECT v37; // [rsp+A8h] [rbp+1Fh] BYREF
  int v38[4]; // [rsp+B8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(v5, v4, StringRawBuffer, &v35) >= 0 )
    {
      pcbData[0] = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
             L"Enabled",
             0x10010u,
             0LL,
             &pvData,
             pcbData) )
      {
        pcbData[0] = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
          L"Enabled",
          0x20010010u,
          0LL,
          &pvData,
          pcbData);
      }
      v6 = (HSTRING)*((_QWORD *)this + 7);
      v30[0] = (_DWORD)pvData != 0;
      v34 = (HWND)WindowsGetStringRawBuffer(v6, 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (__int64 *)&v34,
        (__int64 *)&v35,
        v30);
      return 2147942583LL;
    }
  }
  v8 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  *(_OWORD *)v38 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v33);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1000LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      return (unsigned int)v10;
    }
    pvData = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&pvData,
                        &v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)ppv);
    v10 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1003LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)Instance);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
      goto LABEL_23;
    }
    *(_QWORD *)pcbData = 0LL;
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)pcbData,
                        &v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    v14 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v10 = LookupAnchorPosition(pvData, v14, (struct IUIAutomationElement **)v13, &v34);
    if ( v10 < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
      goto LABEL_22;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)pcbData + 344LL))(*(_QWORD *)pcbData, &v37);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1009LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_21;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(this, &v37);
    v15 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
            this,
            v34,
            pvData,
            *(struct IUIAutomationElement **)pcbData);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1012LL;
      goto LABEL_20;
    }
    v17 = (int *)((char *)this + 252);
    if ( !*((_QWORD *)this + 8) )
    {
      v17 = (int *)((char *)this + 196);
    }
    v15 = CalculateEdgeWeight((__int64 *)pvData, *(__int64 **)pcbData, *((_QWORD *)this + 43), *v17, (tagRECT *)v38);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1015LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
    v8 = v34;
  }
  v18 = *((_QWORD *)this + 8) == 0LL;
  v19 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 208);
  v20 = (HSTRING)*((_QWORD *)this + 14);
  v21 = (HSTRING)*((_QWORD *)this + 13);
  v22 = (HSTRING)*((_QWORD *)this + 12);
  v23 = (HSTRING)*((_QWORD *)this + 9);
  v24 = (HSTRING)*((_QWORD *)this + 10);
  v33 = (RTL_SRWLOCK *)this;
  if ( v18 )
  {
    v19 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 152);
  }
  v25 = CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3_(
          v19,
          *((HSTRING *)this + 6),
          v8,
          &v37,
          (struct tagRECT *)v38,
          v24,
          v23,
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 136),
          v22,
          v21,
          v20,
          &v33);
  v10 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v25);
    return (unsigned int)v10;
  }
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    v26 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
    v27 = SetCreativeImpression(v26);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1027LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v27);
    }
  }
  v28 = (HSTRING *)((char *)this + 256);
  if ( !*((_QWORD *)this + 8) )
  {
    v28 = (HSTRING *)((char *)this + 200);
  }
  v29 = ProcessCreativeEvent(0, *v28);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1029LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v29);
  }
  return 0LL;
}
