/*
 * XREFs of ?SetResponse@InterruptButton@@QEAAJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptButton::SetResponse(__int64 a1, unsigned int a2)
{
  __int64 Int; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  Int = DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue(a1, (__int64)InterruptButton::ResponseProp, 1LL, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
