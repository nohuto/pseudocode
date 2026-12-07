/*
 * XREFs of _anonymous_namespace_::InMouseRawInputMode
 * Callers:
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     _guard_dispatch_icall_nop
 *     IsSpatialDelegationEnabledForThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall anonymous_namespace_::InMouseRawInputMode(__int64 a1, int a2, int a3)
{
  PETHREAD *PtiFromInputDest; // rax
  const struct tagTHREADINFO *v5; // rdx
  char v6; // bl
  PETHREAD *v7; // rsi
  bool v8; // zf

  PtiFromInputDest = (PETHREAD *)anonymous_namespace_::GetPtiFromInputDest(a1, a2);
  v6 = 0;
  v7 = PtiFromInputDest;
  if ( PtiFromInputDest && !IsSpatialDelegationEnabledForThread(PtiFromInputDest, v5) )
  {
    if ( !a3 )
    {
      if ( !qword_1C028D490 || !(unsigned int)qword_1C028D490(v7) )
      {
        return v6;
      }
      v8 = (*(_DWORD *)(*((_QWORD *)v7[54] + 107) + 100LL) & 0x100) == 0;
      goto LABEL_8;
    }
    if ( a3 == 1 )
    {
      if ( !qword_1C028D490 || !(unsigned int)qword_1C028D490(v7) )
      {
        return v6;
      }
      v8 = (*(_DWORD *)(*((_QWORD *)v7[54] + 107) + 100LL) & 2) == 0;
LABEL_8:
      if ( !v8 )
      {
        return 1;
      }
      return v6;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 382);
  }
  return 0;
}
