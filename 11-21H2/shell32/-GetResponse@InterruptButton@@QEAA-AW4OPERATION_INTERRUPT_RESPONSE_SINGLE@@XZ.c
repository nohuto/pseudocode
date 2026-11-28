/*
 * XREFs of ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x18037044C
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180372090 (-OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803721C0 (-OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptButton::GetResponse(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))InterruptButton::ResponseProp,
            2,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
