/*
 * XREFs of ApiSetEditionGetInputTransform
 * Callers:
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionGetInputTransform(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028ECD0;
  if ( qword_1C028ECD0 )
  {
    result = (__int64 (*)(void))qword_1C028ECD0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028ECD8;
      if ( qword_1C028ECD8 )
      {
        return (__int64 (*)(void))qword_1C028ECD8(a1, a2);
      }
    }
  }
  return result;
}
