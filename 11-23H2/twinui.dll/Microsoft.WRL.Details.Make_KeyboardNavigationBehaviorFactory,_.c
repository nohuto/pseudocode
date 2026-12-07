/*
 * XREFs of ??$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VKeyboardNavigationBehaviorFactory@@@12@XZ
 * Callers:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

IImmersiveRawInputTouchNotification **__fastcall Microsoft::WRL::Details::Make<KeyboardNavigationBehaviorFactory,>(
        IImmersiveRawInputTouchNotification **a1)
{
  IImmersiveRawInputTouchNotification *v2; // rax
  IImmersiveRawInputTouchNotification *v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  *a1 = 0LL;
  v2 = (IImmersiveRawInputTouchNotification *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>(v2);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehaviorFactory>::`vftable';
    if ( v4 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    *(_QWORD *)v3 = &KeyboardNavigationBehaviorFactory::`vftable';
    if ( *a1 )
    {
      (*(void (__fastcall **)(IImmersiveRawInputTouchNotification *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
