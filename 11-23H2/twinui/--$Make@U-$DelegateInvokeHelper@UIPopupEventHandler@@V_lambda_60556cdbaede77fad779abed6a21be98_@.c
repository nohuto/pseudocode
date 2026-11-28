/*
 * XREFs of ??$Make@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@V_lambda_60556cdbaede77fad779abed6a21be98_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_60556cdbaede77fad779abed6a21be98_@@@Z @ 0x1801758C8
 * Callers:
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x180175A04 (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsof.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FFD7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801552E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>,_lambda_60556cdbaede77fad779abed6a21be98_>(
        __int64 *a1,
        __int64 a2)
{
  IImmersiveRawInputTouchNotification *v4; // rax
  IImmersiveRawInputTouchNotification *v5; // rbx
  volatile int *v6; // rdx

  *a1 = 0LL;
  v4 = (IImmersiveRawInputTouchNotification *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v4);
    *((_QWORD *)v5 + 2) = 0LL;
    if ( (IImmersiveRawInputTouchNotification *)((char *)v5 + 16) != (IImmersiveRawInputTouchNotification *)a2 )
    {
      *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
    }
    *((_QWORD *)v5 + 3) = *(_QWORD *)(a2 + 8);
    *((_OWORD *)v5 + 2) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)v5 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        *a1,
        v6);
    *a1 = (__int64)v5;
  }
  return a1;
}
