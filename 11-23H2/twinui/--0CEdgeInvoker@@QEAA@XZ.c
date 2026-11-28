/*
 * XREFs of ??0CEdgeInvoker@@QEAA@XZ @ 0x18021CD98
 * Callers:
 *     ??0CTaskbarInvoker@@QEAA@XZ @ 0x18021CE2C (--0CTaskbarInvoker@@QEAA@XZ.c)
 *     ??0CTitleBarInvoker@@QEAA@XZ @ 0x18021CE94 (--0CTitleBarInvoker@@QEAA@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@WRL@Microsoft@@QEAA@XZ @ 0x18021CD04 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiInvocatio.c)
 */

CEdgeInvoker *__fastcall CEdgeInvoker::CEdgeInvoker(CEdgeInvoker *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>((__int64)this);
  *(_QWORD *)this = &CEdgeInvoker::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>>'};
  *((_QWORD *)this + 3) = &CEdgeInvoker::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>>'};
  *((_QWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `IEdgeUiMouseInvocation'};
  *((_QWORD *)this + 5) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>'};
  *((_QWORD *)this + 6) = &CTitleBarInvoker::`vftable'{for `IEdgeUiSecondaryTouchInvocation'};
  *((_QWORD *)this + 7) = &CEdgeInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  *((_DWORD *)this + 30) = -1;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 40) = 0;
  *(_QWORD *)((char *)this + 84) = 0LL;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *(_QWORD *)((char *)this + 100) = 0LL;
  *(_QWORD *)((char *)this + 108) = 0LL;
  *((_WORD *)this + 58) = 0;
  *((_BYTE *)this + 118) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  return this;
}
