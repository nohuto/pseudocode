/*
 * XREFs of ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

struct tagSIZE __fastcall DUI_GetElementExtent(struct DirectUI::Element *a1)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = *(_QWORD *)DirectUI::Element::GetExtent((__int64)a1, (__int64)&v3);
  CValuePtr::Release((CValuePtr *)&v3);
  return (struct tagSIZE)v1;
}
