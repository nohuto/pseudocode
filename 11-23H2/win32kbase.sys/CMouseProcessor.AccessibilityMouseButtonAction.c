/*
 * XREFs of ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 * Callers:
 *     MouseButtonAction
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@KA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::AccessibilityMouseButtonAction(LARGE_INTEGER *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // rcx
  __int16 v7; // dx
  __int16 v8; // ax
  _BYTE v9[4]; // [rsp+24h] [rbp-A4h] BYREF
  __int128 v10; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-90h]
  _BYTE v12[96]; // [rsp+40h] [rbp-88h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) != gpepCSRSS )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1827);
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1828);
  }
  if ( v3 > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1829);
  }
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1830);
  }
  v11 = 0LL;
  v10 = 0LL;
  v7 = 1;
  if ( v4 != 1 )
  {
    v7 = 4;
  }
  v8 = 2 * v7;
  if ( v3 != 1 )
  {
    v8 = v7;
  }
  WORD2(v10) = v8;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)v12, (__int64)&v10, 2, 256);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9);
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)v12, 0LL);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v9);
}
