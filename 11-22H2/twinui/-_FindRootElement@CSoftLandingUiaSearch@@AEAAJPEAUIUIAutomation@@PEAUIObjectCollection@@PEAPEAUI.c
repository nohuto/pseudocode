/*
 * XREFs of ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803BFAA8
 * Callers:
 *     ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803BD440 (-FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ @ 0x1803BD2C8 (-FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ @ 0x1803BD340 (-FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ @ 0x1803BD3B8 (-FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?IsWindowCloaked@@YA_NPEAUHWND__@@@Z @ 0x1803BDB04 (-IsWindowCloaked@@YA_NPEAUHWND__@@@Z.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803BFD00 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindRootElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *a5)
{
  HWND *v5; // r12
  HWND v6; // rdi
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  unsigned int v12; // esi
  HWND v13; // rbx
  HWND Window; // rax
  __int64 v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rcx
  struct IUIAutomationElement *v18; // rax
  LPCWSTR lpszWindow; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpszClass; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v24; // [rsp+A0h] [rbp+50h] BYREF
  struct IUIAutomationElement *v25; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a5;
  v6 = 0LL;
  *a4 = 0LL;
  v24 = 0LL;
  *v5 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, HWND **))a3->lpVtbl->GetCount)(a3, &a5) < 0 )
    goto LABEL_9;
  if ( !(_DWORD)a5 )
    goto LABEL_9;
  GetAt = a3->lpVtbl->GetAt;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
         a3,
         0LL,
         &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
         &v24) < 0
    || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24)
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24) )
  {
    goto LABEL_9;
  }
  lpszWindow = 0LL;
  lpszClass = 0LL;
  (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v24 + 64LL))(v24, &lpszWindow);
  (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v24 + 72LL))(v24, &lpszClass);
  if ( !lpszWindow && !lpszClass )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
      (const char *)0x80070057LL);
LABEL_9:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    return 2147942487LL;
  }
  v12 = -2147319765;
  while ( 2 )
  {
    v13 = v6;
    while ( 1 )
    {
      Window = FindWindowExW(0LL, v13, lpszClass, lpszWindow);
      v6 = Window;
      if ( Window )
      {
        if ( IsWindowVisible(Window) && !IsWindowCloaked(v6) )
          break;
      }
      if ( !v13 )
        SoftLandingTelemetry::FailedToFindRootWindow(v15);
      v13 = v6;
      if ( !v6 )
      {
        SoftLandingTelemetry::FailedToFindUiaElement(v15);
        goto LABEL_21;
      }
    }
    v25 = 0LL;
    v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v25,
                        &v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
    if ( (int)CSoftLandingUiaSearch::_FindWindowElement(this, a2, a3, v6, (struct IUIAutomationElement **)v16) < 0 )
    {
      SoftLandingTelemetry::FailedToGetUiaForWindow(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      continue;
    }
    break;
  }
  v18 = v25;
  v25 = 0LL;
  v12 = 0;
  *a4 = v18;
  *v5 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
LABEL_21:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  return v12;
}
