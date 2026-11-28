/*
 * XREFs of ??$As@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF968
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D64D0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B4D28 (-InternalRelease@-$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::As<Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::InternalRelease(a2);
  return v4(v3, &GUID_f5ff3735_0d15_416a_adad_a11939bdd4c1, a2);
}
