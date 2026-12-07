/*
 * XREFs of ?LockShared@CInpLockGuard@@QEAAX_N@Z
 * Callers:
 *     ??0CInpLockGuardShared@@IEAA@AEAUCInpLockGuard@@_N@Z
 * Callees:
 *     ?isOwned@CInpLockGuard@@QEAAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInpLockGuard::LockShared(PERESOURCE *this)
{
  if ( (unsigned int)CInpLockGuard::isOwned(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 139);
  }
  ExEnterCriticalRegionAndAcquireResourceShared(*this);
}
