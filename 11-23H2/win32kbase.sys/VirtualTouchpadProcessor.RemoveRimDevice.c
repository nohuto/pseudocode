/*
 * XREFs of ?RemoveRimDevice@VirtualTouchpadProcessor@@AEAAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?RemoveTouchpad@VirtualTouchpadProcessor@@AEAAXPEAVVPTPTouchpad@@@Z
 * Callees:
 *     RIMIDERemoveInjectionDevice
 *     RIMLockExclusive
 */

void __fastcall VirtualTouchpadProcessor::RemoveRimDevice(
        VirtualTouchpadProcessor *this,
        struct RawInputManagerDeviceObject *a2)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)a2 + 51);
  RIMLockExclusive((PULONG_PTR)(v2 + 104));
  RIMIDERemoveInjectionDevice((__int64)a2);
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 104), 0);
  KeLeaveCriticalRegion();
  ObfDereferenceObject(a2);
}
