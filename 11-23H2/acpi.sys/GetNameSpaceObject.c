/*
 * XREFs of GetNameSpaceObject
 * Callers:
 *     Alias
 *     AMLIApplyNamespaceOverride
 *     AMLIApplyNextNamespaceOverride
 *     AMLICreateNativeNamespaceObject
 *     AMLIGetNamespaceOverrideObject
 *     BankField
 *     CreateNativeNameSpaceObject
 *     DebugExpr
 *     DebugNotify
 *     Field
 *     IndexField
 *     Load
 *     LoadTable
 *     ParseAndGetNameSpaceObject
 *     ParseDLMObjectInternal
 *     ProcessLoadTable
 *     Scope
 *     Simulator_EvaluateNode
 *     Simulator_NotifyNode
 *     Simulator_RemoveNode
 * Callees:
 *     __security_check_cookie
 *     GetNameSpaceObjectNoLock
 *     memmove
 */

__int64 __fastcall GetNameSpaceObject(_BYTE *Src, __int64 a2, __int64 *a3, int a4)
{
  size_t v8; // rbx
  _BYTE *Pool2; // rdi
  KIRQL v10; // bl
  unsigned int NameSpaceObjectNoLock; // esi
  _BYTE P[128]; // [rsp+20h] [rbp-B8h] BYREF

  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( Src[v8] );
  if ( v8 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8 + 1, 'ipcA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    Pool2 = P;
  }
  memmove(Pool2, Src, v8);
  Pool2[v8] = 0;
  v10 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, a2, a3, a4);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v10);
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return NameSpaceObjectNoLock;
}
