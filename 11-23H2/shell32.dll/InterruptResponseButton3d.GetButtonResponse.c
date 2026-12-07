/*
 * XREFs of ?GetButtonResponse@InterruptResponseButton3d@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ
 * Callers:
 *     ?OnEvent@InterruptResponseButton3d@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptResponseButton3d::GetButtonResponse(__int64 a1)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (__int64)InterruptResponseButton3d::ButtonResponseProp, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
