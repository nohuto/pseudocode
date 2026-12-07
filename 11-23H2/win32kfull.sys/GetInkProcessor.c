/*
 * XREFs of ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceInputReport@@YAXPEAURawInputManagerDeviceObject@@PEAX@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorProcessInkFeedbackCommand@@YAJIPEAXI@Z
 *     InkProcessorIsInkDevice
 *     InkProcessorOnPointerMessagePosted
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInkProcessor(struct InkProcessor **a1, __int64 a2, __int64 a3)
{
  struct InkProcessor *v4; // rdx

  v4 = *(struct InkProcessor **)(SGDGetUserSessionState(a1, a2, a3) + 3448);
  *a1 = v4;
  return v4 == 0LL ? 0xC0000001 : 0;
}
