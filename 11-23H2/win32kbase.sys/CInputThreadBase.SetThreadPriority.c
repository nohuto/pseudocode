/*
 * XREFs of ?SetThreadPriority@CInputThreadBase@@QEAAXXZ
 * Callers:
 *     SetThreadPriority
 * Callees:
 *     ?_CalledOnInputThread@CInputThreadBase@@IEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     SetThreadBasePriority
 */

void __fastcall CInputThreadBase::SetThreadPriority(CInputThreadBase *this)
{
  unsigned __int64 *v1; // rdi

  v1 = gpInputThread;
  RIMLockExclusive(gpInputThread + 1);
  if ( *((_DWORD *)v1 + 6) == 1 )
  {
    if ( CInputThreadBase::_CalledOnInputThread((CInputThreadBase *)v1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 176);
    }
    SetThreadBasePriority(*(PETHREAD *)v1[4], 16);
  }
  v1[2] = 0LL;
  ExReleasePushLockExclusiveEx(v1 + 1, 0);
  KeLeaveCriticalRegion();
}
