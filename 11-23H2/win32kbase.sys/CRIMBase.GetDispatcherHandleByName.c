/*
 * XREFs of ?GetDispatcherHandleByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@W4HandleAccessMode@1@@Z
 * Callers:
 *     ?ArmRawMouseThrottlingTimer@CMouseSensor@@QEAAX_NK@Z
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 *     ?HandleFlushDelayZonePalmRejectInputTimer@CHidInput@@QEAAX_NK@Z
 *     ?HandlePTPInertiaTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?HandlePTPTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?Read@CBaseInput@@QEAAJXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CRIMBase::GetDispatcherHandleByName(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax

  v3 = a2;
  if ( a2 >= 0x11 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 323);
  }
  v6 = v3 << 6;
  if ( a3 )
  {
    return *(_QWORD *)(v6 + a1 + 208);
  }
  else
  {
    return *(_QWORD *)(v6 + a1 + 192);
  }
}
