/*
 * XREFs of ?DeactivateInputProcessing@CInputThreadBase@@UEAA_NXZ
 * Callers:
 *     ?DeactivateInputProcessing@CKernelSensorThread@@UEAA_NXZ
 * Callees:
 *     ?_CalledOnInputThread@CInputThreadBase@@IEBA_NXZ
 *     ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

char __fastcall CInputThreadBase::DeactivateInputProcessing(CInputThreadBase *this)
{
  char v2; // di

  RIMLockExclusive((PULONG_PTR)this + 1);
  if ( !CInputThreadBase::_CalledOnInputThread(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 154);
  }
  v2 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 6) - 1) > 1 )
  {
    v2 = 0;
  }
  else
  {
    if ( CInputThreadBase::InputThreadState::IsEmpty((CInputThreadBase *)((char *)this + 24)) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 160);
    }
    *((_DWORD *)this + 6) = 3;
  }
  *((_QWORD *)this + 2) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
  return v2;
}
