/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800E4D68
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800A8EAC (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL v1; // ebx
  DWORD v4; // ecx

  v1 = 0;
  if ( dword_180759180 == 1 )
    goto LABEL_7;
  if ( dword_180759184 != 1 )
  {
    v4 = 1;
LABEL_12:
    SetLastError(v4);
    return 0;
  }
  if ( qword_180757848 )
    return ((__int64 (*)(void))qword_180757848)();
  if ( dword_180759180 )
  {
LABEL_11:
    v4 = 50;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_18075782C < 5 )
  {
    dword_180759180 = 2;
    goto LABEL_11;
  }
  qword_180757698 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_180759180, 1);
LABEL_7:
  if ( *(_QWORD *)qword_180757698 )
  {
    if ( *(_QWORD *)qword_180757698 == GetCurrentThreadId() )
      v1 = 1;
  }
  *SynchronizationHeld = v1;
  return 1;
}
