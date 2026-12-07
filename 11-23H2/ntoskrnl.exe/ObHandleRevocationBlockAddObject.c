/*
 * XREFs of ObHandleRevocationBlockAddObject
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireRundownProtection_0
 *     ExReleasePushLockEx
 *     ExReleaseRundownProtection_0
 *     Feature_2661683513__private_IsEnabledDeviceUsage
 *     KeLeaveCriticalRegion
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 */

void __fastcall ObHandleRevocationBlockAddObject(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  char v3; // di
  __int64 v4; // rsi
  BOOLEAN v5; // al
  struct _KTHREAD *CurrentThread; // rcx
  BOOLEAN v7; // r15
  _EX_RUNDOWN_REF **Count; // rax

  v3 = 0;
  v4 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(a2 - 48);
  if ( (unsigned int)Feature_2661683513__private_IsEnabledDeviceUsage() )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), (signed __int64)a1, 0LL)
      && _InterlockedIncrement64((volatile signed __int64 *)&a1[4]) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v5 = ExAcquireRundownProtection_0(a1 + 3);
    CurrentThread = KeGetCurrentThread();
    v7 = v5;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&a1[2].Count, 0);
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), (signed __int64)a1, 0LL) )
    {
      Count = (_EX_RUNDOWN_REF **)a1[1].Count;
      if ( *Count != a1 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = a1;
      v3 = 1;
      *(_QWORD *)(v4 + 8) = Count;
      *Count = (_EX_RUNDOWN_REF *)v4;
      a1[1].Count = v4;
    }
    ExReleasePushLockEx(&a1[2].Count, 0LL);
    KeLeaveCriticalRegion();
    if ( v7 )
    {
      if ( !v3 )
      {
        ExReleaseRundownProtection_0(a1 + 3);
      }
    }
  }
}
