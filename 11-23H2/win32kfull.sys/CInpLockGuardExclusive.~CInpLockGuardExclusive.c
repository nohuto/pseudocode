/*
 * XREFs of ??1CInpLockGuardExclusive@@QEAA@XZ
 * Callers:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInpLockGuardExclusive::~CInpLockGuardExclusive(CInpLockGuardExclusive *this)
{
  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 5) + 8LL) != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 324);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)this);
  CInpLockGuard::UnLock(*((_QWORD *)this + 5));
}
