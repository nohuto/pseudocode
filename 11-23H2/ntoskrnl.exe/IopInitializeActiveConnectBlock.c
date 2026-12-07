/*
 * XREFs of IopInitializeActiveConnectBlock
 * Callers:
 *     IoDisconnectInterrupt
 *     IopConnectInterrupt
 * Callees:
 *     IopAcquireReleaseConnectLockInternal
 *     IopInsertActiveConnectListLocked
 *     KeInitializeEvent
 *     memset
 */

NTSTATUS __fastcall IopInitializeActiveConnectBlock(__int64 a1, _QWORD *a2)
{
  NTSTATUS result; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rcx

  result = (unsigned int)memset(a2, 0, 0x50uLL);
  if ( !*(_DWORD *)(a1 + 8) )
  {
    a2[1] = a2;
    *a2 = a2;
    KeInitializeEvent((PRKEVENT)(a2 + 5), SynchronizationEvent, 1u);
    *((_DWORD *)a2 + 16) = 1;
    v5 = *(_DWORD *)(a1 + 64);
    *((_DWORD *)a2 + 4) = v5;
    IopAcquireReleaseConnectLockInternal(0LL, 1, 2);
    v6 = ActiveConnectList;
    v7 = 0LL;
    while ( (__int64 *)v6 != &ActiveConnectList && *(_DWORD *)(v6 + 16) <= v5 )
    {
      if ( *(_DWORD *)(v6 + 16) == v5 )
      {
        v7 = v6;
        break;
      }
      v6 = *(_QWORD *)v6;
    }
    if ( v7 )
    {
      a2[3] = *(_QWORD *)(v7 + 24);
      a2[4] = *(_QWORD *)(v7 + 32);
      _InterlockedIncrement(*(volatile signed __int32 **)(v7 + 32));
    }
    else
    {
      a2[3] = a2 + 5;
      a2[4] = a2 + 8;
    }
    IopInsertActiveConnectListLocked((__int64)a2);
    return IopAcquireReleaseConnectLockInternal(0LL, 0, 2);
  }
  return result;
}
