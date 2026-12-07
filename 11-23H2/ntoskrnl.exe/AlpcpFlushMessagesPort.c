/*
 * XREFs of AlpcpFlushMessagesPort
 * Callers:
 *     AlpcpDoPortCleanup
 * Callees:
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushQueue
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

int __fastcall AlpcpFlushMessagesPort(__int64 a1)
{
  int result; // eax
  __int64 *v3; // rbx
  signed __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx

  AlpcpFlushQueue(a1, (ULONG_PTR *)(a1 + 144), 1);
  AlpcpFlushQueue(a1, (ULONG_PTR *)(a1 + 160), 2);
  AlpcpFlushQueue(a1, (ULONG_PTR *)(a1 + 184), 3);
  AlpcpFlushQueue(a1, (ULONG_PTR *)(a1 + 208), 4);
  AlpcpFlushCancelQueue(a1, 0LL);
  result = *(_DWORD *)(a1 + 416) & 6;
  if ( (*(_BYTE *)(a1 + 416) & 6) == 6 )
  {
    v3 = *(__int64 **)(a1 + 16);
    v4 = v3 - 2;
    ExAcquirePushLockSharedEx((PULONG_PTR)v3 - 2, 0);
    v5 = *v3;
    v6 = v3[2];
    if ( v5 )
    {
      v5 &= -(__int64)(ObReferenceObjectSafe((PVOID)v5) != 0);
    }
    if ( v6 )
    {
      v6 &= -(__int64)(ObReferenceObjectSafe((PVOID)v6) != 0);
    }
    if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v4);
    }
    result = KeAbPostRelease((ULONG_PTR)v4);
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 416) & 0x40) == 0 && v6 && (*(_DWORD *)(v6 + 416) & 8) == 0 )
      {
        AlpcpFlushMessagesByRequestor(v6, v5, (ULONG_PTR *)(v5 + 144), 1);
        AlpcpFlushMessagesByRequestor(v6, v5, (ULONG_PTR *)(v5 + 160), 2);
        if ( (*(_DWORD *)(a1 + 416) & 0x80u) == 0 )
        {
          AlpcpFlushMessagesByRequestor(v6, v5, (ULONG_PTR *)(v5 + 184), 3);
        }
        AlpcpFlushMessagesByRequestor(v6, v5, (ULONG_PTR *)(v5 + 208), 4);
        AlpcpFlushCancelQueue(v5, a1);
      }
      result = ObfDereferenceObject((PVOID)v5);
    }
    if ( v6 )
    {
      return ObfDereferenceObject((PVOID)v6);
    }
  }
  return result;
}
