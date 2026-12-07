/*
 * XREFs of VerifierIoReleaseRemoveLockEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoReleaseRemoveLockEx(__int64 a1, __int64 a2, unsigned int a3)
{
  char *Surrogate; // rax
  char *v7; // rcx
  __int64 v8; // r8

  if ( ViRemLockInitialized && a3 != 120 && (Surrogate = (char *)ViRemLockFindSurrogate(a1)) != 0LL )
  {
    v7 = Surrogate + 16;
    v8 = 120LL;
  }
  else
  {
    v8 = a3;
    v7 = (char *)a1;
  }
  return ((__int64 (__fastcall *)(char *, __int64, __int64))pXdvIoReleaseRemoveLockEx)(v7, a2, v8);
}
