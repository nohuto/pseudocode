/*
 * XREFs of ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x180175F74
 * Callers:
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZV?$ComPtrRef@V?$ComPtr@UIPopupEventHandler@@@WRL@Microsoft@@@Details@01@@Z @ 0x18017605C (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@_ea_18017605C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180155850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@V_lambda_60556cdbaede77fad779abed6a21be98_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_60556cdbaede77fad779abed6a21be98_@@@Z @ 0x180175E38 (--$Make@U-$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_60556cdbaede77fad779abed6a21be98_@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  signed int v7; // ebx
  __int64 *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v13[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 32) + 24LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
  v7 = v6(a1 + 32, &v15);
  if ( v7 >= 0 )
  {
    v13[0] = v15;
    v15 = 0LL;
    v13[1] = a1;
    v14 = *a2;
    v8 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_60556cdbaede77fad779abed6a21be98_,-1,IPopupWindow *>,_lambda_60556cdbaede77fad779abed6a21be98_>(
           &v16,
           (__int64)v13);
    v10 = *v8;
    *v8 = 0LL;
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        v11,
        v9);
    }
    v16 = 0LL;
    *a3 = v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v13);
    v7 = *a3 == 0 ? 0x8007000E : 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
  return (unsigned int)v7;
}
