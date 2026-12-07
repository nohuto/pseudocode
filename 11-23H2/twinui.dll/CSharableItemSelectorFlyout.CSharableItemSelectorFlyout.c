/*
 * XREFs of ??0CSharableItemSelectorFlyout@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z
 * Callees:
 *     ??0?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??0CSafeElementListenerCB@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

CSharableItemSelectorFlyout *__fastcall CSharableItemSelectorFlyout::CSharableItemSelectorFlyout(
        CSharableItemSelectorFlyout *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  _QWORD *v3; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>::`vftable';
  if ( v2 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  CSafeElementListenerCB::CSafeElementListenerCB((CSharableItemSelectorFlyout *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *v3 = &CSharableItemSelectorFlyout::`vftable'{for `CSafeElementListenerCB'};
  *(_QWORD *)this = &CSharableItemSelectorFlyout::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  CSafeElementListenerPtr<DirectUI::Element>::CSafeElementListenerPtr<DirectUI::Element>((__int64)this + 64);
  return this;
}
