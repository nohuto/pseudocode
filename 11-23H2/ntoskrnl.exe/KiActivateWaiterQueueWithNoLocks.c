/*
 * XREFs of KiActivateWaiterQueueWithNoLocks
 * Callers:
 *     KeTerminateThread
 *     KiCommitThreadWait
 *     KiPriQueueThreadPriorityChanged
 *     KiSwitchPriQueue
 *     KiSwitchQueue
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterKQueue
 *     KiActivateWaiterPriQueue
 */

void __fastcall KiActivateWaiterQueueWithNoLocks(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  LONG *v5; // rbp
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = (LONG *)((char *)&KiObjectRundownLocks + 64 * ((a2 >> 4) & 0x3F));
  ExAcquireSpinLockSharedAtDpcLevel(v5);
  v6 = *(volatile signed __int32 **)(a1 + 232);
  if ( v6 )
  {
    KiAcquireKobjectLockSafe(*(volatile signed __int32 **)(a1 + 232));
    if ( !*(_QWORD *)(a1 + 232) )
    {
      _InterlockedAnd(v6, 0xFFFFFF7F);
      v6 = 0LL;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(v5);
  if ( v6 )
  {
    if ( a3 )
    {
      if ( (*(_BYTE *)v6 & 0x7F) == 0x15 )
      {
        v11 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v11);
          }
          while ( *(_QWORD *)(a1 + 64) );
        }
        v10 = (unsigned __int8)*(_DWORD *)(a1 + 540);
        *(_DWORD *)(a1 + 540) = (unsigned __int8)*(_DWORD *)(a1 + 540) | 0x100;
        _InterlockedDecrement(&v6[v10 + 134]);
        *(_QWORD *)(a1 + 64) = 0LL;
      }
      else
      {
        _InterlockedDecrement(v6 + 10);
      }
      v8 = *a3;
      if ( *(_QWORD **)(*a3 + 8LL) != a3 || (v9 = (_QWORD *)a3[1], (_QWORD *)*v9 != a3) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      *(_QWORD *)(a1 + 232) = 0LL;
    }
    if ( (*(_BYTE *)v6 & 0x7F) == 0x15 )
    {
      KiActivateWaiterPriQueue((ULONG_PTR)v6, v7);
    }
    else
    {
      KiActivateWaiterKQueue((__int64)v6);
    }
  }
}
