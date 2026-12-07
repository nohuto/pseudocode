/*
 * XREFs of IppRemoveWolForAddress
 * Callers:
 *     IppSetWolParametersWorker
 *     IppUpdateWolForAddress
 * Callees:
 *     IppClearWolContext
 *     IppDereferenceLocalAddress
 *     IppFindWolContext
 *     IppSetWolContext
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     memcmp
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 *v2; // r13
  int v3; // r12d
  __int64 *v6; // r14
  __int64 *WolContext; // rax
  __int64 v8; // rbx
  _BYTE *v10; // r15
  unsigned int *v11; // rdi
  __int64 v12; // rbp
  size_t v13; // rdx
  const void *v14; // rcx
  __int128 *v15; // r13
  unsigned int i; // ebp
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  bool v20; // zf
  unsigned int v21; // edx
  __int128 *v22; // r8
  __int128 v23; // xmm0
  __int64 v24; // [rsp+20h] [rbp-68h]
  const void *v25; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v27; // [rsp+90h] [rbp+8h]
  unsigned int v28; // [rsp+A8h] [rbp+20h]

  v2 = *(__int64 **)(a1 + 8);
  v3 = 0;
  v24 = (__int64)v2;
  v27 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*v2 + 40) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_1C0222709 & 1) != 0 )
  {
    IppTraceWolAddress(a1, 6, 3);
  }
  v6 = v2 + 49;
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 49, &LockHandle);
    while ( *((_DWORD *)v2 + 100) )
    {
      ;
    }
    *(_BYTE *)(a1 + 232) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v8 = (__int64)WolContext;
  if ( !WolContext )
  {
    v3 = -1073741275;
    if ( !IppWolDebugEnabled )
    {
      goto LABEL_6;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 49, &LockHandle);
    while ( *((_DWORD *)v2 + 100) )
    {
      ;
    }
    *(_BYTE *)(a1 + 232) |= 0x80u;
    goto LABEL_40;
  }
  v10 = (char *)WolContext + 76;
  if ( a2 )
  {
    *v10 |= 2u;
  }
  v11 = (unsigned int *)WolContext + 17;
  if ( (*v10 & 1) == 0 || *v11 == 1 )
  {
    IppClearWolContext(v2, (__int64)WolContext);
  }
  v12 = 0LL;
  v28 = *v11;
  if ( *v11 )
  {
    v13 = v27;
    v14 = **(const void ***)(a1 + 16);
    v25 = v14;
    while ( 1 )
    {
      v15 = (__int128 *)(16LL * (unsigned int)v12 + v8 + 36);
      if ( !memcmp(v15, v14, v13) )
      {
        break;
      }
      v14 = v25;
      v12 = (unsigned int)(v12 + 1);
      v13 = v27;
      if ( (unsigned int)v12 >= v28 )
      {
        goto LABEL_24;
      }
    }
    v20 = IppWolDebugEnabled == 0;
    *v11 = v28 - 1;
    if ( !v20 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(v8 + 8 * v12 + 80));
      *(_QWORD *)(v8 + 8 * v12 + 80) = 0LL;
    }
    v21 = v12;
    if ( (unsigned int)v12 < *v11 )
    {
      v22 = v15 + 1;
      do
      {
        v23 = *v22++;
        *v15++ = v23;
        if ( IppWolDebugEnabled )
        {
          *(_QWORD *)(v8 + 8 * v12 + 80) = *(_QWORD *)(v8 + 8LL * (unsigned int)(v12 + 1) + 80);
          *(_QWORD *)(v8 + 8LL * (unsigned int)(v12 + 1) + 80) = 0LL;
        }
        ++v21;
      }
      while ( v21 < *v11 );
    }
    *v15 = 0LL;
    if ( (unk_1C0222709 & 1) == 0 )
    {
LABEL_24:
      v2 = (__int64 *)v24;
      goto LABEL_25;
    }
    v2 = (__int64 *)v24;
    IppTraceWolContext(v24, (_DWORD *)v8, 6, 0);
  }
LABEL_25:
  if ( !*v11 || (*v10 & 1) == 0 && (v3 = IppSetWolContext(a1, v8, 0, 0), v3 < 0) )
  {
    if ( (unk_1C0222709 & 1) != 0 )
    {
      IppTraceWolContext((__int64)v2, (_DWORD *)v8, 1, v3);
    }
    if ( IppWolDebugEnabled )
    {
      for ( i = 0; i < *v11; ++i )
      {
        v17 = *(_QWORD *)(v8 + 8LL * i + 80);
        if ( v17 )
        {
          IppDereferenceLocalAddress(v17);
          *(_QWORD *)(v8 + 8LL * i + 80) = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
    while ( *((_DWORD *)v6 + 2) )
    {
      ;
    }
    v18 = *(_QWORD *)v8;
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || (v19 = *(_QWORD **)(v8 + 8), *v19 != v8) )
    {
      __fastfail(3u);
    }
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    ExFreePoolWithTag((PVOID)v8, 0);
LABEL_40:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_6:
  if ( (unk_1C0222709 & 1) != 0 )
  {
    IppTraceWolAddress(a1, 6, v3);
  }
  return (unsigned int)v3;
}
