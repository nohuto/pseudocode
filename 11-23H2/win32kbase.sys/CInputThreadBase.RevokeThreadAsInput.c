/*
 * XREFs of ?RevokeThreadAsInput@CInputThreadBase@@QEAAXXZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?_CalledOnInputThread@CInputThreadBase@@IEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

void __fastcall CInputThreadBase::RevokeThreadAsInput(CInputThreadBase *this)
{
  RIMLockExclusive((PULONG_PTR)this + 1);
  if ( *((_DWORD *)this + 6) != 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 118);
  }
  if ( !CInputThreadBase::_CalledOnInputThread(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 120);
  }
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
}
