/*
 * XREFs of FsRtlpAcknowledgeOplockBreak
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpClearOwner
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpAcknowledgeOplockBreak(__int64 a1, __int64 a2, __int64 a3, char a4, int a5)
{
  char v10; // r12
  int v11; // r15d
  int v12; // eax
  unsigned int v13; // eax
  int *v14; // rsi
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r14d
  _QWORD *v19; // rcx

  if ( !a1 )
  {
    *(_DWORD *)(a3 + 48) = -1073741597;
    IofCompleteRequest((PIRP)a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  v10 = 1;
  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a2 + 48) )
  {
    v11 = 16;
    if ( !FsRtlpOplockUpperLowerCompatible(16, a5) )
    {
      v12 = *(_DWORD *)(a1 + 144);
      if ( (v12 & 0x100) != 0 )
      {
        v13 = v12 & 0xFFFFFEFF;
        *(_DWORD *)(a1 + 144) = v13;
        *(_DWORD *)(a1 + 144) = v13 | 0x400;
      }
    }
    v14 = (int *)(a1 + 144);
    if ( a4 && (*v14 & 0x100) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
      *(_DWORD *)(a3 + 48) = 0;
      v15 = (_QWORD *)(a3 + 168);
      v16 = (_QWORD *)(a1 + 40);
      v17 = *(_QWORD *)(a1 + 40);
      if ( *(_QWORD *)(v17 + 8) != a1 + 40 )
      {
        __fastfail(3u);
      }
      *v15 = v17;
      *(_QWORD *)(a3 + 176) = v16;
      *(_QWORD *)(v17 + 8) = v15;
      *v16 = v15;
      *(_QWORD *)(a3 + 56) = a1;
      v10 = 0;
      *(_BYTE *)(a3 + 69) = KeAcquireQueuedSpinLock(7uLL);
      if ( *(_BYTE *)(a3 + 68) )
      {
        FsRtlpCancelReadOnlyOplockIrp(a3, 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a3 + 69));
        v11 = 16;
      }
      v18 = 259;
      goto LABEL_19;
    }
    if ( (*v14 & 0x300) != 0 )
    {
LABEL_18:
      v18 = 0;
      *(_DWORD *)(a3 + 48) = 0;
      IofCompleteRequest((PIRP)a3, 1);
      v11 = 1;
LABEL_19:
      while ( 1 )
      {
        v19 = *(_QWORD **)(a1 + 88);
        if ( v19 == (_QWORD *)(a1 + 88) )
        {
          break;
        }
        FsRtlpRemoveAndCompleteWaitingIrp(v19);
      }
      if ( v10 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
      }
      *(_QWORD *)(a1 + 8) = 0LL;
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      *v14 = v11 | *v14 & 0x20;
      goto LABEL_25;
    }
    if ( (*v14 & 0x400) != 0 )
    {
      *(_QWORD *)(a3 + 56) = 8LL;
      goto LABEL_18;
    }
  }
  v18 = -1073741597;
  *(_DWORD *)(a3 + 48) = -1073741597;
  IofCompleteRequest((PIRP)a3, 1);
LABEL_25:
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  return v18;
}
