/*
 * XREFs of IppAddWolForAddress
 * Callers:
 *     IppSetWolParametersWorker
 *     IppUpdateWolForAddress
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppClearWolContext
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateWolContext
 *     IppFindWolContext
 *     IppSetWolContext
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     memmove
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // r12
  int v7; // r14d
  unsigned int *v9; // rdi
  unsigned int *v10; // rcx
  int v11; // eax
  unsigned int i; // r15d
  __int64 v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  PVOID v16; // rcx
  _QWORD *v17; // rdx
  PVOID *v18; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_1C0222709 & 1) != 0 )
  {
    IppTraceWolAddress(a1, 5, 3);
  }
  P = IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
    goto LABEL_5;
  }
  v7 = IppFindOrCreateWolContext(a1, &P);
  if ( v7 >= 0 )
  {
    v9 = (unsigned int *)P;
    if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
    {
      IppClearWolContext((__int64 *)v3, (__int64)P);
    }
    if ( IppWolDebugEnabled )
    {
      *(_QWORD *)&v9[2 * v9[17] + 20] = a1;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
      while ( *(_DWORD *)(v3 + 400) )
      {
        ;
      }
      if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
      {
        *(_BYTE *)(a1 + 233) |= 1u;
      }
      else
      {
        *(_WORD *)(a1 + 232) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v9 = (unsigned int *)P;
    }
    v10 = &v9[4 * v9[17]++ + 9];
    *(_OWORD *)v10 = 0LL;
    memmove(
      v10,
      **(const void ***)(a1 + 16),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL));
    if ( (unk_1C0222709 & 1) != 0 )
    {
      IppTraceWolContext(v3, v9, 5, v7);
    }
    if ( !v9[4] || (v9[19] & 1) == 0 )
    {
      v11 = IppSetWolContext(a1, (__int64)v9, a2, a3);
      v7 = v11;
      if ( IppWolDebugEnabled )
      {
        if ( v11 < 0 )
        {
          for ( i = 0; i < v9[17]; *(_QWORD *)&v9[2 * v13 + 20] = 0LL )
          {
            v13 = i;
            IppDereferenceLocalAddress(*(_QWORD *)&v9[2 * i++ + 20]);
          }
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
      while ( *(_DWORD *)(v3 + 400) )
      {
        ;
      }
      if ( v7 < 0 )
      {
        v16 = P;
        v17 = *(_QWORD **)P;
        if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
        {
          v18 = (PVOID *)*((_QWORD *)P + 1);
          if ( *v18 == P )
          {
            *v18 = v17;
            v17[1] = v18;
            ExFreePoolWithTag(v16, 0);
            goto LABEL_36;
          }
        }
      }
      else
      {
        v14 = P;
        if ( (_QWORD *)*v14 != v14 )
        {
LABEL_36:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_5;
        }
        v15 = *(_QWORD **)(v3 + 928);
        if ( *v15 == v3 + 920 )
        {
          *(_QWORD *)P = v3 + 920;
          v14[1] = v15;
          *v15 = v14;
          *(_QWORD *)(v3 + 928) = v14;
          goto LABEL_36;
        }
      }
      __fastfail(3u);
    }
  }
LABEL_5:
  if ( (unk_1C0222709 & 1) != 0 )
  {
    IppTraceWolAddress(a1, 5, v7);
  }
  return (unsigned int)v7;
}
