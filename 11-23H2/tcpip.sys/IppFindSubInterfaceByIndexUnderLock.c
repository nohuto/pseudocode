/*
 * XREFs of IppFindSubInterfaceByIndexUnderLock
 * Callers:
 *     IppCommitSetAllMfeParameters
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByIndexUnderLock
 *     IppFindSubInterfaceOnInterfaceByIndexUnderLock
 *     RtlAcquireReadLockAtDpcLevel
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByIndexUnderLock(__int64 a1, int a2, int a3)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *SubInterfaceOnInterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v7; // rbx

  result = IppFindInterfaceByIndexUnderLock(a1, a2);
  v5 = result;
  if ( result )
  {
    RtlAcquireReadLockAtDpcLevel(result + 74);
    SubInterfaceOnInterfaceByIndexUnderLock = IppFindSubInterfaceOnInterfaceByIndexUnderLock((__int64)v5, a3);
    _InterlockedDecrement(v5 + 76);
    v7 = SubInterfaceOnInterfaceByIndexUnderLock;
    IppDereferenceInterface((PVOID)v5);
    return v7;
  }
  return result;
}
