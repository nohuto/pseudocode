/*
 * XREFs of ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 * Callers:
 *     UserKSTInitialize
 *     UserSetMITInputCallbacks
 * Callees:
 *     ?Init@InputThreadState@CInputThreadBase@@QEAAXXZ
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     SetThreadBasePriority
 */

char __fastcall CInputThreadBase::DeclareThreadAsInput(CInputThreadBase *this)
{
  char v2; // si

  RIMLockExclusive((PULONG_PTR)this + 1);
  if ( *((_QWORD *)this + 4) )
  {
    v2 = 0;
  }
  else
  {
    v2 = 1;
    if ( !CInputThreadBase::InputThreadState::IsEmpty((CInputThreadBase *)((char *)this + 24)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 101);
    }
    CInputThreadBase::InputThreadState::Init((CInputThreadBase *)((char *)this + 24));
    SetThreadBasePriority(KeGetCurrentThread(), 16);
  }
  *((_QWORD *)this + 2) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
