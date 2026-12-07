/*
 * XREFs of TransformRectBetweenCoordinateSpacesPerMonitor
 * Callers:
 *     TransformOffscreenAdjacentRect
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     LogicalToPhysicalDPIRect
 *     PhysicalToLogicalDPIRect
 */

__int64 TransformRectBetweenCoordinateSpacesPerMonitor(__m128i *a1, _OWORD *a2, unsigned int a3, unsigned int a4, ...)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-8h]
  va_list va; // [rsp+50h] [rbp+28h] BYREF

  va_start(va, a4);
  v6 = LogicalToPhysicalDPIRect((__int64)a1, a2, a4, (__int64 *)va, v8);
  return v6 | (unsigned int)PhysicalToLogicalDPIRect(a1, a1, a3, (__int64 *)va);
}
