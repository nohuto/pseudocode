/*
 * XREFs of AlpcpCancelMessagesByRequestor
 * Callers:
 *     AlpcpDisconnectPort
 * Callees:
 *     AlpcpClearOwnerPortMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpTransferQuotaMessage
 *     AlpcpTryLockForCachedReferenceBlob
 *     AlpcpUnlockMessage
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeReleaseSemaphoreEx
 *     PsReleaseProcessWakeCounter
 */

__int64 __fastcall AlpcpCancelMessagesByRequestor(__int64 a1, unsigned __int64 *a2, ULONG_PTR *a3, int a4, __int64 a5)
{
  unsigned int v6; // r13d
  __int64 v9; // r14
  unsigned __int64 *v10; // rcx
  ULONG_PTR v11; // rdi
  _EX_RUNDOWN_REF *v12; // r14
  unsigned __int64 *v13; // rcx
  ULONG_PTR *i; // rax
  int v15; // r14d
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // ebp
  int v22; // ebp
  _EX_RUNDOWN_REF *v23; // rdi
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp+18h]

  v6 = 0;
  v9 = a1;
  if ( a4 == 1 || a4 == 2 )
  {
    v10 = a2 + 17;
  }
  else if ( a4 == 3 )
  {
    v10 = a2 + 22;
  }
  else
  {
    v10 = a2 + 25;
  }
  ExAcquirePushLockExclusiveEx(v10, 0);
  v11 = *a3;
  while ( (ULONG_PTR *)v11 != a3 )
  {
    BugCheckParameter2 = v11;
    if ( *(_QWORD *)(v11 + 24) == v9 || (*(_DWORD *)(v11 + 40) & 0x10000) != 0 )
    {
      AlpcpReferenceBlob(v11);
      if ( AlpcpTryLockForCachedReferenceBlob(v11) )
      {
        if ( *(_QWORD *)(v11 + 24) != v9 )
        {
          --*(_WORD *)(v11 - 30);
          AlpcpUnlockMessage(v11);
          goto LABEL_10;
        }
        v15 = 0;
LABEL_36:
        if ( !*(_QWORD *)(v11 + 64) )
        {
          v16 = *(_DWORD *)(v11 + 40);
          if ( (v16 & 0x80u) == 0 )
          {
            v17 = *(_QWORD *)(v11 + 32);
            v18 = v16 | 0x80;
            *(_BYTE *)(v11 + 244) = 0;
            *(_WORD *)(v11 + 244) |= 0xCu;
            *(_DWORD *)(v11 + 40) = v18;
            *(_DWORD *)(v11 + 240) = 2621440;
            if ( v17 )
            {
              if ( _InterlockedExchange64((volatile __int64 *)(v17 + 1400), 0LL) == v11 )
              {
                KeReleaseSemaphoreEx((_KSEMAPHORE *)(*(_QWORD *)(v11 + 32) + 1240LL), 1, 1);
                *(_WORD *)(v11 - 30) -= 3;
                *(_QWORD *)(v11 + 32) = 0LL;
                goto LABEL_44;
              }
            }
            else if ( (v18 & 0x200) == 0 )
            {
              *(_QWORD *)(v11 + 88) = *(_QWORD *)(a5 + 8);
              *(_QWORD *)(v11 + 80) = a5;
              **(_QWORD **)(a5 + 8) = v11 + 80;
              *(_QWORD *)(a5 + 8) = v11 + 80;
              goto LABEL_44;
            }
            --*(_WORD *)(v11 - 30);
          }
        }
LABEL_44:
        AlpcpReleaseMessageAttributesOnCancel(v11);
        *(_DWORD *)(v11 + 40) |= 0x200u;
        *(_WORD *)(v11 + 244) &= ~0x2000u;
        AlpcpClearOwnerPortMessage(v11);
        AlpcpTransferQuotaMessage(v11);
        v19 = *(_QWORD *)(v11 + 208);
        if ( v19 )
        {
          PsReleaseProcessWakeCounter(v19, *(unsigned int *)(v11 + 264));
          *(_QWORD *)(v11 + 208) = 0LL;
        }
        v20 = *(_QWORD *)(v11 + 216);
        if ( v20 )
        {
          PsReleaseProcessWakeCounter(v20, *(unsigned int *)(v11 + 264));
          *(_QWORD *)(v11 + 216) = 0LL;
        }
        if ( v15 )
        {
          v11 = *a3;
        }
        else
        {
          v11 = *(_QWORD *)v11;
        }
        AlpcpUnlockMessage(BugCheckParameter2);
        v9 = a1;
      }
      else
      {
        if ( a4 == 1 || a4 == 2 )
        {
          v12 = (_EX_RUNDOWN_REF *)(a2 + 17);
        }
        else if ( a4 == 3 )
        {
          v12 = (_EX_RUNDOWN_REF *)(a2 + 22);
        }
        else
        {
          v12 = (_EX_RUNDOWN_REF *)(a2 + 25);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v12);
        }
        KeAbPostRelease((ULONG_PTR)v12);
        v6 = 1;
        AlpcpLockForCachedReferenceBlob(v11);
        if ( a4 == 1 || a4 == 2 )
        {
          v13 = a2 + 17;
        }
        else if ( a4 == 3 )
        {
          v13 = a2 + 22;
        }
        else
        {
          v13 = a2 + 25;
        }
        ExAcquirePushLockExclusiveEx(v13, 0);
        v9 = a1;
        if ( *(_QWORD *)(v11 + 24) == a1 )
        {
          for ( i = (ULONG_PTR *)*a3; i != a3; i = (ULONG_PTR *)*i )
          {
            if ( i == (ULONG_PTR *)v11 )
            {
              v15 = 1;
              goto LABEL_36;
            }
          }
        }
        --*(_WORD *)(v11 - 30);
        AlpcpUnlockMessage(v11);
        v11 = *a3;
      }
    }
    else
    {
LABEL_10:
      v11 = *(_QWORD *)v11;
    }
  }
  v21 = a4 - 1;
  if ( v21 && (v22 = v21 - 1) != 0 )
  {
    if ( v22 == 1 )
    {
      v23 = (_EX_RUNDOWN_REF *)(a2 + 22);
    }
    else
    {
      v23 = (_EX_RUNDOWN_REF *)(a2 + 25);
    }
  }
  else
  {
    v23 = (_EX_RUNDOWN_REF *)(a2 + 17);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v23);
  }
  KeAbPostRelease((ULONG_PTR)v23);
  return v6;
}
