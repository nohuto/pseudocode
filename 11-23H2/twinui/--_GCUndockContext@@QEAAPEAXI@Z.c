/*
 * XREFs of ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18014DBF0
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800FFC7A (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x18014DD5C (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 *     ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z @ 0x18014FA30 (-_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=1
CUndockContext *__fastcall CUndockContext::`scalar deleting destructor'(CUndockContext *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this);
  operator delete(this);
  return this;
}
