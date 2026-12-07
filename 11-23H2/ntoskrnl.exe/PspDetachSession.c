/*
 * XREFs of PspDetachSession
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     MmDetachSession
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall PspDetachSession(PVOID Object, __int64 *a2)
{
  MmDetachSession((__int64)Object, a2);
  return ObfDereferenceObject(Object);
}
