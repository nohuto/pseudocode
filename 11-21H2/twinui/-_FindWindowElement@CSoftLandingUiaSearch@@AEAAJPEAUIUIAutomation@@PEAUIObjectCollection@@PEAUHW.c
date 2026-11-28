/*
 * XREFs of ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803C2D8C
 * Callers:
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803C2B3C (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803C282C (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindWindowElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        HWND a4,
        struct IUIAutomationElement **a5)
{
  struct IUIAutomationVtbl *lpVtbl; // rax
  HRESULT (__stdcall *ElementFromHandle)(IUIAutomation *, UIA_HWND, IUIAutomationElement **); // rdi
  __int64 *v11; // rbx
  int v12; // eax
  int ChildElement; // ebx
  __int64 v14; // rdx
  struct IUIAutomationElement *v15; // rcx
  struct IUIAutomationElement *v17; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v18[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v20; // [rsp+68h] [rbp+10h] BYREF

  lpVtbl = a2->lpVtbl;
  v17 = 0LL;
  ElementFromHandle = lpVtbl->ElementFromHandle;
  v11 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v17, v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  v12 = ((__int64 (__fastcall *)(struct IUIAutomation *, HWND, __int64 *))ElementFromHandle)(a2, a4, v11);
  ChildElement = v12;
  if ( v12 >= 0 )
  {
    v12 = ((__int64 (__fastcall *)(struct IObjectCollection *, int *))a3->lpVtbl->GetCount)(a3, &v20);
    ChildElement = v12;
    if ( v12 >= 0 )
    {
      if ( v20 == 1 )
      {
        v15 = v17;
        v17 = 0LL;
        *a5 = v15;
      }
      else
      {
        ChildElement = CSoftLandingUiaSearch::_FindChildElement(this, a2, v17, a3, 1u, a5);
        if ( ChildElement < 0 )
          goto LABEL_10;
      }
      ChildElement = 0;
      goto LABEL_10;
    }
    v14 = 121LL;
  }
  else
  {
    v14 = 117LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
    (const char *)(unsigned int)v12);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)ChildElement;
}
