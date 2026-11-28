/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800DA5B0
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800854B0 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_180828BB8 == 1 )
    goto LABEL_2;
  if ( dword_180828BBC != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0;
  }
  if ( qword_1808268F8 )
    return ((__int64 (*)(void))qword_1808268F8)();
  if ( dword_180828BB8 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_1808268DC < 5 )
  {
    dword_180828BB8 = 2;
    goto LABEL_11;
  }
  qword_180826730 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_180828BB8, qword_1808268F8 + 1);
LABEL_2:
  if ( *(_QWORD *)qword_180826730 )
  {
    if ( *(_QWORD *)qword_180826730 == GetCurrentThreadId() )
      v1 = 1;
  }
  *SynchronizationHeld = v1;
  return 1;
}
