/*
 * XREFs of APISetEditionGetMouseWheelRoutingMode
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 APISetEditionGetMouseWheelRoutingMode()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028EC50 && (int)qword_1C028EC50() >= 0 && qword_1C028EC58 )
  {
    return (unsigned int)qword_1C028EC58();
  }
  return v0;
}
