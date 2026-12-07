/*
 * XREFs of SmpLockKnownSubSysList
 * Callers:
 *     SmpDeleteSubSys
 *     SmpReadySubSys
 *     SmpWaitForSingleSubSys
 *     SmpWaitForStatusChange
 *     SmpWaitForSubSysStartup
 * Callees:
 *     <none>
 */

void __fastcall SmpLockKnownSubSysList(char a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  _RTL_SRWLOCK *v4; // rcx

  v3 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  if ( a3 )
  {
    *(_QWORD *)(a3 + 8) = v3;
    *(_DWORD *)a3 = a2;
  }
  v4 = (_RTL_SRWLOCK *)(v3 + 16);
  if ( a2 == 1 )
  {
    RtlAcquireSRWLockShared(v4);
  }
  else
  {
    RtlAcquireSRWLockExclusive(v4);
  }
}
