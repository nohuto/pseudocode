/*
 * XREFs of ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     ?GetExecutionEnvironment@CBaseProcessor@@KA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?GetPendingMouseMovePoint@QHelper@@YA?AUtagLOGICALPOINT@@AEBVCInputDest@@@Z
 *     ?HasPendingMouseMove@QHelper@@YA_NAEBVCInputDest@@@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::PostPendingMouseMoveToInputDest(LARGE_INTEGER *this, const struct CInputDest *a2)
{
  __int64 v4; // rcx
  __int64 PendingMouseMovePoint; // rax
  __int64 v6; // xmm0_8
  const struct CInputDest *v7; // rdx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  _BYTE v10[24]; // [rsp+40h] [rbp-18h] BYREF

  if ( QHelper::HasPendingMouseMove(a2, a2) )
  {
    if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v4) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5570);
    }
    PendingMouseMovePoint = QHelper::GetPendingMouseMovePoint((__int64)v10, (__int64)a2);
    v6 = *(_QWORD *)PendingMouseMovePoint;
    LODWORD(PendingMouseMovePoint) = *(_DWORD *)(PendingMouseMovePoint + 8);
    v8 = v6;
    v9 = PendingMouseMovePoint;
    CMouseProcessor::PostMouseMoveToInputDest(this, (__int64)a2, 0LL, (unsigned __int16 *)&v8, 1, 0LL);
    if ( QHelper::HasPendingMouseMove(a2, v7) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5578);
    }
  }
}
