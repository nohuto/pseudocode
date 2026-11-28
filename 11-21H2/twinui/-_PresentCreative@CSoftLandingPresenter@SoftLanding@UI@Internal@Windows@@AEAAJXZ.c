/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BE02C
 * Callers:
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator() @ 0x1803B9C74 (_lambda_0a33dfeb404f38771072bb9753640dab_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18017DFC8 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803B88C4 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803B8A90 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3___ @ 0x1803B9048 (CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3___.c)
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1803B9384 (--$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QE.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803B941C (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x1803BA2EC (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x1803BB2B0 (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803BB328 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803BB948 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1803BE704 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const WCHAR *StringRawBuffer; // rax
  HKEY v4; // rcx
  HSTRING v5; // rcx
  __int64 v7; // rcx
  HWND v8; // r8
  int v9; // eax
  int v10; // ebx
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  __int64 *v13; // rbx
  const unsigned __int16 *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  int *v17; // rcx
  HSTRING v18; // rdx
  int v19; // eax
  const WCHAR *v20; // rax
  int v21; // eax
  HSTRING *v22; // rdx
  int v23; // eax
  HSTRING pvData; // [rsp+28h] [rbp-61h]
  HSTRING pcbData; // [rsp+30h] [rbp-59h]
  HSTRING v26; // [rsp+48h] [rbp-41h]
  HSTRING v27; // [rsp+50h] [rbp-39h]
  HSTRING v28; // [rsp+58h] [rbp-31h]
  bool v29[8]; // [rsp+70h] [rbp-19h] BYREF
  DWORD v30[2]; // [rsp+78h] [rbp-11h] BYREF
  struct IUIAutomationElement *v31; // [rsp+80h] [rbp-9h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v32; // [rsp+88h] [rbp-1h] BYREF
  HWND v33; // [rsp+90h] [rbp+7h] BYREF
  struct _FILETIME v34; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+A0h] [rbp+17h] BYREF
  struct tagRECT v36; // [rsp+A8h] [rbp+1Fh] BYREF
  int v37[4]; // [rsp+B8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(
           v4,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
           StringRawBuffer,
           &v34) >= 0 )
    {
      v30[0] = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
             L"Enabled",
             0x10010u,
             0LL,
             &v31,
             v30) )
      {
        v30[0] = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
          L"Enabled",
          0x20010010u,
          0LL,
          &v31,
          v30);
      }
      v5 = (HSTRING)*((_QWORD *)this + 7);
      v29[0] = (_DWORD)v31 != 0;
      v33 = (HWND)WindowsGetStringRawBuffer(v5, 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (__int64 *)&v33,
        (__int64 *)&v34,
        v29);
      return 2147942583LL;
    }
  }
  v7 = *((_QWORD *)this + 8);
  v8 = 0LL;
  v33 = 0LL;
  v36 = 0LL;
  *(_OWORD *)v37 = 0LL;
  if ( v7 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v32);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E8,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
      return (unsigned int)v10;
    }
    *(_QWORD *)v30 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)v30, &v35);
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
        (void *)0x3EB,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)Instance);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
      goto LABEL_23;
    }
    v31 = 0LL;
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v31, &v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
    v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v10 = LookupAnchorPosition(*(struct IUIAutomation **)v30, v14, (struct IUIAutomationElement **)v13, &v33);
    if ( v10 < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_22;
    }
    v15 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, struct tagRECT *))v31->lpVtbl->get_CurrentBoundingRectangle)(
            v31,
            &v36);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1009LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_21;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(this, &v36);
    v15 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
            this,
            v33,
            *(struct IUIAutomation **)v30,
            v31);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1012LL;
      goto LABEL_20;
    }
    v17 = (int *)((char *)this + 252);
    if ( !*((_QWORD *)this + 8) )
      v17 = (int *)((char *)this + 196);
    v15 = CalculateEdgeWeight(*(__int64 **)v30, (__int64 *)v31, *((_QWORD *)this + 43), *v17, (tagRECT *)v37);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1015LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
    v7 = *((_QWORD *)this + 8);
    v8 = v33;
  }
  v18 = (HSTRING)*((_QWORD *)this + 6);
  v28 = (HSTRING)*((_QWORD *)this + 14);
  v27 = (HSTRING)*((_QWORD *)this + 13);
  v26 = (HSTRING)*((_QWORD *)this + 12);
  pcbData = (HSTRING)*((_QWORD *)this + 9);
  pvData = (HSTRING)*((_QWORD *)this + 10);
  v32 = this;
  v19 = CreateAndShowNotification__lambda_e12e24761915f2eedb824bce909f08d3_(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + (v7 != 0 ? 208LL : 152LL)),
          v18,
          v8,
          &v36,
          (struct tagRECT *)v37,
          pvData,
          pcbData,
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 136),
          v26,
          v27,
          v28,
          &v32);
  v10 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FF,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v10;
  }
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    v20 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
    v21 = SetCreativeImpression(v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x403,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v21);
  }
  v22 = (HSTRING *)((char *)this + 256);
  if ( !*((_QWORD *)this + 8) )
    v22 = (HSTRING *)((char *)this + 200);
  v23 = ProcessCreativeEvent(0, *v22);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x405,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v23);
  return 0LL;
}
