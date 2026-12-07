/*
 * XREFs of ?InitializeSensor@CBaseInput@@QEAAJXZ
 * Callers:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 * Callees:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall CBaseInput::InitializeSensor(CBaseInput *this)
{
  void (*v2)(struct RIMDevChangeStruct *); // r9
  __int64 result; // rax
  unsigned __int64 v4; // [rsp+34h] [rbp-74h] BYREF
  _BYTE v5[80]; // [rsp+40h] [rbp-68h] BYREF

  if ( !W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 922);
  }
  *((_DWORD *)this + 334) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  LODWORD(v4) = 0;
  *((_DWORD *)this + 335) = (unsigned int)PsGetCurrentThreadId();
  (*(void (__fastcall **)(CBaseInput *, _BYTE *, unsigned __int64 *))(*(_QWORD *)this + 24LL))(this, v5, &v4);
  result = CRIMBase::CreateHandles(
             this,
             (const enum CRIMBase::DispatcherHandleName *const)v5,
             (unsigned int)v4,
             v2,
             this);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(CBaseInput *))(*(_QWORD *)this + 32LL))(this);
  }
  return result;
}
