/*
 * XREFs of ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 * Callers:
 *     UserActivateMITInputProcessing
 *     UserKSTInitialize
 * Callees:
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

char __fastcall CInputThreadBase::ActivateInputProcessing(CInputThreadBase *this)
{
  char v2; // si

  RIMLockExclusive((PULONG_PTR)this + 1);
  if ( *((_DWORD *)this + 6) == 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 131);
  }
  if ( *((_DWORD *)this + 6) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 134);
  }
  if ( !*((_DWORD *)this + 6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 137);
  }
  v2 = 1;
  if ( *((_DWORD *)this + 6) == 1 )
  {
    if ( CInputThreadBase::InputThreadState::IsEmpty((CInputThreadBase *)((char *)this + 24)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 142);
    }
    *((_DWORD *)this + 6) = 2;
  }
  else
  {
    v2 = 0;
  }
  *((_QWORD *)this + 2) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
