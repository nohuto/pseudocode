/*
 * XREFs of ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180397A04
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x180391DD4 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIDataTransferBroker@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDataTransferBroker@@@Z @ 0x180389C50 (--4-$ComPtr@UIDataTransferBroker@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDataTransferBroker@@@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::RuntimeClassInitialize(
        CSharableItemSelectorFlyout *this,
        HWND a2,
        struct IDataTransferBroker *a3,
        struct IShellTaskScheduler *a4,
        struct ISharableItemSelectorFlyoutCallback *a5)
{
  struct ISharableItemSelectorFlyoutCallback *v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rcx
  struct IShellTaskScheduler *v11; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 3) = a2;
  Microsoft::WRL::ComPtr<IDataTransferBroker>::operator=((__int64 *)this + 4, (__int64)a3);
  if ( *((struct IShellTaskScheduler **)this + 5) != a4 )
  {
    v11 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v11 = (struct IShellTaskScheduler *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a4;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v11);
  }
  v7 = a5;
  v8 = 0;
  if ( *((struct ISharableItemSelectorFlyoutCallback **)this + 6) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)a5 + 8LL))(a5);
    v9 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = v7;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*((_QWORD *)this + 3) || !*((_QWORD *)this + 4) || !*((_QWORD *)this + 5) || !*((_QWORD *)this + 6) )
    return (unsigned int)-2147024809;
  return v8;
}
