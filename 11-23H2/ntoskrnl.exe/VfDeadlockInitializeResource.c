/*
 * XREFs of VfDeadlockInitializeResource
 * Callers:
 *     ViDeadlockKeInitializeMutant_Exit
 *     ViDeadlockKeInitializeMutex_Exit
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlCaptureStackBackTrace
 *     ViDeadlockAddResource
 *     ViDeadlockAllocate
 *     ViDeadlockCanProceed
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockFree
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

__int64 __fastcall VfDeadlockInitializeResource(LONG *a1, __int64 a2, void *a3)
{
  PVOID v5; // rdi
  USHORT v6; // ax
  int v7; // ecx
  unsigned __int8 v8; // bl
  unsigned int v9; // esi
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx
  PVOID Entry; // [rsp+30h] [rbp-68h] BYREF
  PVOID v14; // [rsp+38h] [rbp-60h] BYREF
  PVOID BackTrace[8]; // [rsp+40h] [rbp-58h] BYREF

  Entry = 0LL;
  v14 = 0LL;
  memset(BackTrace, 0, sizeof(BackTrace));
  if ( !ViDeadlockCanProceed(a1) )
  {
    return 0LL;
  }
  if ( *((_DWORD *)ViDeadlockGlobals + 8196) )
  {
    return 0LL;
  }
  if ( *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    return 0LL;
  }
  v5 = ViDeadlockAllocate(1);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = RtlCaptureStackBackTrace(2u, 8u, BackTrace, 0LL);
  v7 = v6;
  if ( !v6 )
  {
    BackTrace[0] = a3;
    v7 = 1;
LABEL_8:
    BackTrace[v7] = 0LL;
    goto LABEL_9;
  }
  if ( v6 < 8u )
  {
    goto LABEL_8;
  }
LABEL_9:
  v8 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(1);
  v9 = ViDeadlockAddResource((unsigned __int64)a1, 1u, (__int64)v5, BackTrace, (ULONG_PTR *)&Entry, (int **)&v14);
  ViDeadlockDetectionUnlock(1);
  ViLowerIrql(v8);
  if ( !v9 )
  {
    ViDeadlockFree(v5, 1);
  }
  if ( Entry )
  {
    ViDeadlockFree(Entry, 1);
  }
  v10 = v14;
  if ( v14 )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      ViDeadlockFree(v10, 2);
      v10 = v11;
    }
    while ( v11 );
  }
  return v9;
}
