/*
 * XREFs of ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x18037D8FC
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x18037E628 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 *     ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x180390E60 (-_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElemen.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x180183AE0 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VKeyboardNavigationBehaviorFactory@@@12@XZ @ 0x18037B558 (--$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VKeyboardNa.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x18037D3E4 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

__int64 KeyboardNavigationBehaviorFactory::Register(void)
{
  void *v0; // rbx
  int v1; // edi
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Details::Make<KeyboardNavigationBehaviorFactory,>((IImmersiveRawInputTouchNotification **)&v3);
  v0 = v3;
  if ( v3 )
  {
    v3 = 0LL;
    v1 = BehaviorEngineHelper::EnsureObject(&v3);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *, const wchar_t *, void *))(*(_QWORD *)v3 + 24LL))(
             v3,
             L"KeyboardNavigation",
             v0);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v3);
  }
  else
  {
    v1 = -2147467259;
  }
  if ( v0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v0 + 16LL))(v0);
  return (unsigned int)v1;
}
