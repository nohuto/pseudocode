/*
 * XREFs of ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x1801443A4
 * Callers:
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZV?$ComPtrRef@V?$ComPtr@UIPopupEventHandler@@@WRL@Microsoft@@@Details@01@@Z @ 0x18014448C (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@_ea_18014448C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801273A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_0c4c1adc4829f81a5924490f66f1a31a_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@V_lambda_0c4c1adc4829f81a5924490f66f1a31a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_0c4c1adc4829f81a5924490f66f1a31a_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_0c4c1adc4829f81a5924490f66f1a31a_@@@Z @ 0x180144268 (--$Make@U-$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_0c4c1adc4829f81a5924490f66f1a31a_@.c)
 */

__int64 __fastcall Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  signed int v8; // ebx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v16[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 32);
  v18 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(v4 + 24);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
  v8 = v7(a1 + 32, &v18);
  if ( v8 >= 0 )
  {
    v9 = v18;
    v10 = *a2;
    v18 = 0LL;
    v16[0] = v9;
    v17 = v10;
    v16[1] = a1;
    v11 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_0c4c1adc4829f81a5924490f66f1a31a_,-1,IPopupWindow *>,_lambda_0c4c1adc4829f81a5924490f66f1a31a_>(
            &v19,
            (__int64)v16);
    v13 = *v11;
    *v11 = 0LL;
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        v14,
        v12);
    }
    v19 = 0LL;
    *a3 = v13;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v16);
    v8 = *a3 == 0 ? 0x8007000E : 0;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v18);
  return (unsigned int)v8;
}
