/*
 * XREFs of ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptButton::GetResponse(__int64 a1)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (__int64)InterruptButton::ResponseProp, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
