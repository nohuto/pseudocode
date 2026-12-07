/*
 * XREFs of ApiSetEditionHandleHungWindow
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionHandleHungWindow(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E458;
  if ( qword_1C028E458 )
  {
    result = (__int64 (*)(void))qword_1C028E458();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E460;
      if ( qword_1C028E460 )
      {
        return (__int64 (*)(void))qword_1C028E460(a1);
      }
    }
  }
  return result;
}
