/*
 * XREFs of GreUnlockPointer
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

int __fastcall GreUnlockPointer(__int64 a1)
{
  int result; // eax
  _ERESOURCE *v3; // rcx
  __int64 v4; // rcx

  result = EtwTraceGreLockReleaseSemaphore((__int64)L"pdo.hsemPointer()", *(_QWORD *)(a1 + 56));
  v3 = *(_ERESOURCE **)(a1 + 56);
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    return PsLeavePriorityRegion(v4);
  }
  return result;
}
