/*
 * XREFs of RtlpCSparseBitmapLock
 * Callers:
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapPageDecommit
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 */

KIRQL __fastcall RtlpCSparseBitmapLock(__int64 a1, int a2, __int64 a3)
{
  LONG *v5; // rcx
  KIRQL result; // al
  struct _KTHREAD *CurrentThread; // rax

  v5 = (LONG *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( a2 == 1 )
    {
      result = ExAcquireSpinLockExclusive(v5);
    }
    else
    {
      result = ExAcquireSpinLockShared(v5);
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    if ( a2 == 1 )
    {
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v5, 0);
    }
    else
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)v5, 0);
    }
    result = -1;
  }
  *(_BYTE *)(a3 + 4) = result;
  *(_QWORD *)(a3 + 8) = a1;
  *(_DWORD *)a3 = a2;
  return result;
}
