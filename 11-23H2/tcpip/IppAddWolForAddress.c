/*
 * XREFs of IppAddWolForAddress @ 0x1C018BAD4
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00A1D20 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x1C018D464 (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppFindWolContext @ 0x1C00A1EB8 (IppFindWolContext.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     IppClearWolContext @ 0x1C018BD5C (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C018C8B0 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C018D004 (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C018D1B0 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C018D2B8 (IppTraceWolContext.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // r12
  int v7; // r14d
  _QWORD *v9; // rdi
  _OWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned int i; // r15d
  __int64 v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  PVOID v18; // rcx
  _QWORD *v19; // rdx
  PVOID *v20; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+70h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1C0222709 & 1) != 0 )
    IppTraceWolAddress(a1, 5LL, 259LL);
  P = IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
    goto LABEL_5;
  }
  v7 = IppFindOrCreateWolContext(a1, &P);
  if ( v7 >= 0 )
  {
    v9 = P;
    if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
      IppClearWolContext(v3, P);
    if ( IppWolDebugEnabled )
    {
      v9[*((unsigned int *)v9 + 17) + 10] = a1;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
      while ( *(_DWORD *)(v3 + 400) )
        ;
      if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
        *(_BYTE *)(a1 + 233) |= 1u;
      else
        *(_WORD *)(a1 + 232) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v9 = P;
    }
    v10 = (_OWORD *)((char *)&v9[2 * (unsigned int)(*((_DWORD *)v9 + 17))++ + 4] + 4);
    *v10 = 0LL;
    memmove(
      v10,
      **(const void ***)(a1 + 16),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL));
    if ( (byte_1C0222709 & 1) != 0 )
      IppTraceWolContext(v3, v9, 5LL);
    if ( !*((_DWORD *)v9 + 4) || (*((_BYTE *)v9 + 76) & 1) == 0 )
    {
      LOBYTE(v12) = a3;
      LOBYTE(v11) = a2;
      v13 = IppSetWolContext(a1, v9, v11, v12);
      v7 = v13;
      if ( IppWolDebugEnabled )
      {
        if ( v13 < 0 )
        {
          for ( i = 0; i < *((_DWORD *)v9 + 17); v9[v15 + 10] = 0LL )
          {
            v15 = i;
            IppDereferenceLocalAddress(v9[i++ + 10]);
          }
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
      while ( *(_DWORD *)(v3 + 400) )
        ;
      if ( v7 < 0 )
      {
        v18 = P;
        v19 = *(_QWORD **)P;
        if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
        {
          v20 = (PVOID *)*((_QWORD *)P + 1);
          if ( *v20 == P )
          {
            *v20 = v19;
            v19[1] = v20;
            ExFreePoolWithTag(v18, 0);
            goto LABEL_36;
          }
        }
      }
      else
      {
        v16 = P;
        if ( (_QWORD *)*v16 != v16 )
        {
LABEL_36:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_5;
        }
        v17 = *(_QWORD **)(v3 + 928);
        if ( *v17 == v3 + 920 )
        {
          *(_QWORD *)P = v3 + 920;
          v16[1] = v17;
          *v17 = v16;
          *(_QWORD *)(v3 + 928) = v16;
          goto LABEL_36;
        }
      }
      __fastfail(3u);
    }
  }
LABEL_5:
  if ( (byte_1C0222709 & 1) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
