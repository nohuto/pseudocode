/*
 * XREFs of KiActivateWaiterPriQueue
 * Callers:
 *     KiActivateWaiterQueueWithNoLocks
 *     KiCommitThreadWait
 *     KiPriQueueThreadPriorityChanged
 * Callees:
 *     KiAttemptFastRemovePriQueue
 *     KiWakePriQueueWaiter
 */

char __fastcall KiActivateWaiterPriQueue(ULONG_PTR a1, __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v4; // rdi
  ULONG_PTR v5; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+3Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  v7 = 0;
  v2 = (_QWORD *)(a1 + 8);
  if ( (_QWORD *)*v2 != v2 )
  {
    if ( *(_DWORD *)(a1 + 4) )
    {
      v2 = KiAttemptFastRemovePriQueue(a1, &v7, -1);
      v4 = v2;
      if ( v2 )
      {
        LOBYTE(v2) = KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), a1, (__int64)v2, v7);
        if ( !(_BYTE)v2 )
        {
          ++*(_DWORD *)(a1 + 4);
          v5 = a1 + 16LL * v7 + 24;
          v2 = *(_QWORD **)v5;
          if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 )
          {
            __fastfail(3u);
          }
          *v4 = v2;
          v4[1] = v5;
          v2[1] = v4;
          *(_QWORD *)v5 = v4;
        }
      }
    }
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return (char)v2;
}
