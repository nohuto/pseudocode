/*
 * XREFs of ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@@Z
 * Callers:
 *     ?Accelerate@CDeviceAcceleration@@QEAAXPEAH0PEAU_SUBPIXELS@@@Z
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?BoundPointToRegions@CCursorClip@@AEAAXUtagPOINT@@_N11PEAU2@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?RegionFromPoint@InputConfig@@SA_NAEBVCLockedInputSpace@@UtagPOINT@@PEAVCLockedInputSpaceRegion@@@Z
 */

char __fastcall InputConfig::Mouse::RegionFromPoint(POINT a1, struct CLockedInputSpaceRegion *a2)
{
  char *v4; // rax
  char v5; // bl
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v7);
  v4 = (char *)*((_QWORD *)gpInputConfig + 3);
  if ( !v4 )
  {
    v4 = (char *)gpInputConfig + 32;
  }
  v7[0] = v4;
  v5 = InputConfig::RegionFromPoint((const struct CLockedInputSpace *)v7, a1, a2);
  ExReleaseResourceLite(*(PERESOURCE *)v7[1]);
  KeLeaveCriticalRegion();
  return v5;
}
