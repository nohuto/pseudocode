/*
 * XREFs of SmpUnlockKnownSubSysList
 * Callers:
 *     SmpDeleteSubSys
 *     SmpHandleConnectionRequest
 *     SmpLoadSubSystem
 *     SmpReadySubSys
 *     SmpSearchKnownSubSysDatabase
 *     SmpTerminateCSR
 *     SmpWaitForSingleSubSys
 *     SmpWaitForStatusChange
 *     wmain
 * Callees:
 *     <none>
 */

void __fastcall SmpUnlockKnownSubSysList(__int64 a1)
{
  bool v1; // zf
  _RTL_SRWLOCK *v2; // rcx

  v1 = *(_DWORD *)a1 == 1;
  v2 = (_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( v1 )
  {
    RtlReleaseSRWLockShared(v2);
  }
  else
  {
    RtlReleaseSRWLockExclusive(v2);
  }
}
