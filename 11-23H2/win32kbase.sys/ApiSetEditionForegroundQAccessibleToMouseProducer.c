/*
 * XREFs of ApiSetEditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::CancelCoolSwitchWithForegroundCheck
 * Callees:
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall ApiSetEditionForegroundQAccessibleToMouseProducer(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1269);
  }
  if ( qword_1C028E438 && (int)qword_1C028E438() >= 0 && qword_1C028E440 )
  {
    return (unsigned int)qword_1C028E440(*(_QWORD *)a1, 1LL, a3);
  }
  return v3;
}
