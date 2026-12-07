/*
 * XREFs of ObpHandleRevocationBlockRemoveInsertedObject
 * Callers:
 *     ObDestroyHandleRevocationBlock
 *     ObpHandleRevocationBlockRemoveObject
 *     ObRevokeHandles
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

void __fastcall ObpHandleRevocationBlockRemoveInsertedObject(__int64 *a1, _EX_RUNDOWN_REF *a2, __int64 a3, char a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rcx
  __int64 **v10; // rax

  if ( a2 == (_EX_RUNDOWN_REF *)_InterlockedCompareExchange64(a1 + 2, 2LL, (signed __int64)a2) )
  {
    if ( !a4 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(&a2[2].Count, 0);
    }
    v9 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v10 = (__int64 **)a1[1], *v10 != a1) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = (__int64)v10;
    if ( !a4 )
    {
      ExReleasePushLockEx(&a2[2].Count, 0LL);
      KeLeaveCriticalRegion();
    }
    ExReleaseRundownProtection_0(a2 + 3);
    a1[2] = a3;
  }
}
