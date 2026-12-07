/*
 * XREFs of ??0RGNMEMOBJTMP@@QEAA@XZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     EngUpdateDeviceSurface
 *     GreCombineRgn
 *     GreIntersectVisRect
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 */

RGNMEMOBJTMP *__fastcall RGNMEMOBJTMP::RGNMEMOBJTMP(RGNMEMOBJTMP *this)
{
  *(_QWORD *)this = 0LL;
  RGNMEMOBJ::vInitialize(this, 0x70uLL);
  RGNMEMOBJ::vPushThreadGuardedObject(this);
  return this;
}
