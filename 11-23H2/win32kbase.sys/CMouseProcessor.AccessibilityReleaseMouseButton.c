/*
 * XREFs of ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 * Callers:
 *     ReleaseMouseButton
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@KA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::AccessibilityReleaseMouseButton(LARGE_INTEGER *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  __int64 v5; // rcx
  int v6; // edx
  __int16 v7; // cx
  _BYTE v8[4]; // [rsp+24h] [rbp-94h] BYREF
  __int128 v9; // [rsp+28h] [rbp-90h] BYREF
  __int64 v10; // [rsp+38h] [rbp-80h]
  _BYTE v11[96]; // [rsp+40h] [rbp-78h] BYREF

  v3 = a2;
  if ( (PVOID)PsGetCurrentProcess(a1, a2, a3) != gpepCSRSS )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1864);
  }
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v5) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1865);
  }
  v10 = 0LL;
  v9 = 0LL;
  v6 = v3 & 1;
  if ( (v3 & 1) != 0 )
  {
    WORD2(v9) = 2;
  }
  v7 = v6 != 0 ? 2 : 0;
  if ( (v3 & 2) != 0 )
  {
    v7 = v6 != 0 ? 10 : 8;
    WORD2(v9) = v7;
  }
  if ( !v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1880);
  }
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)v11, (__int64)&v9, 3, 256);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v8);
  CMouseProcessor::SynthesizeMouse(a1, (struct CMouseProcessor::MouseInputDataEx *)v11, 0LL);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v8);
}
