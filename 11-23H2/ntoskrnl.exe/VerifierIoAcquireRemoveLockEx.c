/*
 * XREFs of VerifierIoAcquireRemoveLockEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoAcquireRemoveLockEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  char *Surrogate; // rax

  if ( ViRemLockInitialized && a5 != 120 && (Surrogate = (char *)ViRemLockFindSurrogate(a1)) != 0LL )
  {
    return ((__int64 (__fastcall *)(char *, __int64, __int64, _QWORD, int))pXdvIoAcquireRemoveLockEx)(
             Surrogate + 16,
             a2,
             a3,
             a4,
             120);
  }
  else
  {
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int))pXdvIoAcquireRemoveLockEx)(
             a1,
             a2,
             a3,
             a4,
             a5);
  }
}
