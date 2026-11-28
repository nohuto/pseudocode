/*
 * XREFs of ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803C2B3C
 * Callers:
 *     ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803C0340 (-FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ @ 0x1803C01D4 (-FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ @ 0x1803C024C (-FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ @ 0x1803C02C4 (-FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?IsWindowCloaked@@YA_NPEAUHWND__@@@Z @ 0x1803C0BBC (-IsWindowCloaked@@YA_NPEAUHWND__@@@Z.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803C2D8C (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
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
  unsigned int v10; // esi
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  HWND v12; // rbx
  HWND Window; // rax
  __int64 v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // rcx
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
  v10 = -2147024809;
  if ( ((int (__fastcall *)(struct IObjectCollection *, HWND **))a3->lpVtbl->GetCount)(a3, &a5) >= 0 )
  {
    if ( (_DWORD)a5 )
    {
      GetAt = a3->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
             a3,
             0LL,
             &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
             &v24) >= 0
        && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24) )
      {
        lpszWindow = 0LL;
        lpszClass = 0LL;
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v24 + 64LL))(v24, &lpszWindow);
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v24 + 72LL))(v24, &lpszClass);
        if ( lpszWindow || lpszClass )
        {
          v10 = -2147319765;
          while ( 2 )
          {
            v12 = v6;
            while ( 1 )
            {
              Window = FindWindowExW(0LL, v12, lpszClass, lpszWindow);
              v6 = Window;
              if ( Window )
              {
                if ( IsWindowVisible(Window) && !IsWindowCloaked(v6) )
                  break;
              }
              if ( !v12 )
                SoftLandingTelemetry::FailedToFindRootWindow(v14);
              v12 = v6;
              if ( !v6 )
              {
                SoftLandingTelemetry::FailedToFindUiaElement(v14);
                goto LABEL_20;
              }
            }
            v25 = 0LL;
            v15 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v25, &v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
            if ( (int)CSoftLandingUiaSearch::_FindWindowElement(this, a2, a3, v6, (struct IUIAutomationElement **)v15) < 0 )
            {
              SoftLandingTelemetry::FailedToGetUiaForWindow(v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
              continue;
            }
            break;
          }
          v18 = v25;
          v25 = 0LL;
          v10 = 0;
          *a4 = v18;
          *v5 = v6;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
            (const char *)0x80070057LL);
        }
      }
    }
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  return v10;
}
