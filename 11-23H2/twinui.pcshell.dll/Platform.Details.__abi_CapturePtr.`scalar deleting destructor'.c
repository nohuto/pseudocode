/*
 * XREFs of ??_G__abi_CapturePtr@Details@Platform@@QEAAPEAXI@Z
 * Callers:
 *     ?__abi_Release@?$VectorChangedEventHandler@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@UE$AAAKXZ
 *     ?__abi_Release@VirtualDesktopInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAKXZ
 * Callees:
 *     ?Delete@__abi_CaptureBase@Details@Platform@@QEAAXPEAU123@PEAX@Z
 */

struct Platform::Details::__abi_CaptureBase **__fastcall Platform::Details::__abi_CapturePtr::`scalar deleting destructor'(
        struct Platform::Details::__abi_CaptureBase **this)
{
  Platform::Details::__abi_CaptureBase::Delete(
    (Platform::Details::__abi_CaptureBase *)this,
    this[32],
    (struct Platform::Details::__abi_CaptureBase *)this);
  return this;
}
