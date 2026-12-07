/*
 * XREFs of _ACPIInternalErrorEx
 * Callers:
 *     ACPIDispatchForwardIrp
 *     ACPIDispatchIrp
 *     ACPIInitDereferenceDeviceExtensionLocked
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlEvaluateUsb4Osc
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     <none>
 */

void __fastcall __noreturn ACPIInternalErrorEx(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  KeBugCheckEx(0xA3u, 2uLL, (unsigned int)BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
}
