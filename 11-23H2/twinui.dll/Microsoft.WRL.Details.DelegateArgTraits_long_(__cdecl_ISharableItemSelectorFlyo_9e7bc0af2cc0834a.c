/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

IImmersiveRawInputTouchNotification *__fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_(
        IImmersiveRawInputTouchNotification *a1,
        _QWORD *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>(a1);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyoutCallback>::`vftable';
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  *((_QWORD *)a1 + 2) = 0LL;
  if ( (_QWORD *)((char *)a1 + 16) != a2 )
  {
    *((_QWORD *)a1 + 2) = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)a1 = off_18047AD78;
  return a1;
}
