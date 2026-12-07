/*
 * XREFs of CiProcessSuspend
 * Callers:
 *     CiProcessNotification
 * Callees:
 *     CiAcquireProcessLock
 *     CiReleaseProcessLock
 *     CiSchedulerPoke
 *     CiSchedulerPostSuspend
 *     CiSchedulerSetPriority
 *     CiThreadDecrementScheduledCount
 *     CiThreadIncrementScheduledCount
 *     WPP_SF_qqd
 */

void __fastcall CiProcessSuspend(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r14d
  char v5; // bp
  bool v6; // di
  __int64 **v7; // rdi
  __int64 **i; // rsi
  __int64 v9; // rcx
  __int64 *j; // r15
  int v11; // r13d
  char v12; // al
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF
  bool v14; // [rsp+78h] [rbp+10h] BYREF
  ULONG64 v15; // [rsp+80h] [rbp+18h]

  v4 = 0;
  QpcTimeStamp = 0LL;
  v5 = a2;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqd(WPP_GLOBAL_Control->Logger, a2, a3, a1);
  }
  v6 = 0;
  v14 = 0;
  CiAcquireProcessLock(a1);
  if ( *(_BYTE *)(a1 + 88) != v5 )
  {
    v7 = *(__int64 ***)(a1 + 64);
    for ( i = (__int64 **)(a1 + 64); v7 != i; v7 = (__int64 **)*v7 )
    {
      v9 = (__int64)(v7 - 14);
      if ( v5 )
      {
        CiThreadDecrementScheduledCount(v9);
      }
      else
      {
        CiThreadIncrementScheduledCount(v9);
      }
    }
    v15 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
    unk_1C0007148 = KeGetCurrentThread();
    for ( j = *i; j != (__int64 *)i; v4 = v11 )
    {
      v11 = v4 + 1;
      if ( (*(_BYTE *)(*(_QWORD *)(*(j - 5) + 136) + 3LL) & 1) == 0 )
      {
        v11 = v4;
      }
      v12 = v5 & 1 | *((_BYTE *)j + 36) & 0xFE;
      *((_BYTE *)j + 36) = v12;
      if ( (v12 & 1) != 0 )
      {
        if ( *((_BYTE *)j - 5) != 0xFF )
        {
          KeSetBasePriorityThread((PKTHREAD)*(j - 2), *((_DWORD *)j + 8));
        }
        *((_BYTE *)j - 5) = -1;
      }
      else
      {
        CiSchedulerSetPriority((__int64)(j - 14));
      }
      j = (__int64 *)*j;
    }
    CiSchedulerPostSuspend(v5, v4, v15, &v14);
    v6 = v14;
    *(_BYTE *)(a1 + 88) = v5;
  }
  CiReleaseProcessLock(a1);
  if ( v6 )
  {
    CiSchedulerPoke(0);
  }
}
