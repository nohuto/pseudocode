/*
 * XREFs of ??0CTaskbarInvoker@@QEAA@XZ @ 0x180202154
 * Callers:
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x180201E54 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Det.c)
 * Callees:
 *     ??0CEdgeInvoker@@QEAA@XZ @ 0x1802020C0 (--0CEdgeInvoker@@QEAA@XZ.c)
 */

CTaskbarInvoker *__fastcall CTaskbarInvoker::CTaskbarInvoker(CTaskbarInvoker *this)
{
  CEdgeInvoker::CEdgeInvoker(this);
  *((_DWORD *)this + 64) = -1;
  *(_QWORD *)this = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>>'};
  *((_QWORD *)this + 3) = &CEdgeInvoker::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>>'};
  *((_QWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `IEdgeUiMouseInvocation'};
  *((_QWORD *)this + 5) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>'};
  *((_QWORD *)this + 6) = &CTitleBarInvoker::`vftable'{for `IEdgeUiSecondaryTouchInvocation'};
  *((_QWORD *)this + 7) = &CEdgeInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  return this;
}
