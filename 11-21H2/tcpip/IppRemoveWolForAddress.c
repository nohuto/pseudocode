/*
 * XREFs of IppRemoveWolForAddress @ 0x1C0093FF8
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C0092F10 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x1C017EDAC (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindWolContext @ 0x1C0093B38 (IppFindWolContext.c)
 *     IppTraceWolAddress @ 0x1C00940BC (IppTraceWolAddress.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     IppClearWolContext @ 0x1C017D7DC (IppClearWolContext.c)
 *     IppSetWolContext @ 0x1C017EA54 (IppSetWolContext.c)
 *     IppTraceWolContext @ 0x1C017EC00 (IppTraceWolContext.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // r14
  int v3; // r15d
  size_t v6; // rbp
  __int64 *WolContext; // rax
  __int64 *v8; // rbx
  unsigned int v10; // r13d
  __int64 v11; // rsi
  size_t v12; // rdx
  const void *v13; // rcx
  __int128 *v14; // rbp
  bool v15; // zf
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int128 *v18; // r8
  __int128 v19; // xmm0
  __int64 i; // rsi
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 **v23; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  const void *v25; // [rsp+80h] [rbp+8h]
  size_t v26; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1C0219089 & 1) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    *(_BYTE *)(a1 + 208) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v8 = WolContext;
  if ( !WolContext )
  {
    v3 = -1073741275;
    if ( !IppWolDebugEnabled )
      goto LABEL_6;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    *(_BYTE *)(a1 + 208) |= 0x80u;
    goto LABEL_49;
  }
  if ( a2 )
    *((_BYTE *)WolContext + 76) |= 2u;
  if ( (*((_BYTE *)WolContext + 76) & 1) == 0 || *((_DWORD *)WolContext + 17) == 1 )
    IppClearWolContext(v2, WolContext);
  v10 = *((_DWORD *)v8 + 17);
  v11 = 0LL;
  if ( v10 )
  {
    v12 = v6;
    v26 = v6;
    v13 = **(const void ***)(a1 + 16);
    v25 = v13;
    while ( 1 )
    {
      v14 = (__int128 *)((char *)&v8[2 * (unsigned int)v11 + 4] + 4);
      if ( !memcmp(v14, v13, v12) )
        break;
      v13 = v25;
      v11 = (unsigned int)(v11 + 1);
      v12 = v26;
      if ( (unsigned int)v11 >= v10 )
        goto LABEL_34;
    }
    v15 = IppWolDebugEnabled == 0;
    v16 = v10 - 1;
    *((_DWORD *)v8 + 17) = v10 - 1;
    if ( !v15 )
    {
      IppDereferenceLocalAddress(v8[v11 + 10]);
      v8[v11 + 10] = 0LL;
      v16 = *((_DWORD *)v8 + 17);
    }
    v17 = v11;
    if ( (unsigned int)v11 < v16 )
    {
      v18 = v14 + 1;
      do
      {
        v19 = *v18++;
        *v14++ = v19;
        if ( IppWolDebugEnabled )
        {
          v8[v11 + 10] = v8[(unsigned int)(v11 + 1) + 10];
          v8[(unsigned int)(v11 + 1) + 10] = 0LL;
        }
        ++v17;
      }
      while ( v17 < *((_DWORD *)v8 + 17) );
    }
    *v14 = 0LL;
    if ( (byte_1C0219089 & 1) != 0 )
      IppTraceWolContext(v2, v8, 6LL);
  }
LABEL_34:
  if ( !*((_DWORD *)v8 + 17)
    || (*((_BYTE *)v8 + 76) & 1) == 0
    && (v3 = IppSetWolContext(
               a1,
               v8,
               0LL,
               0LL,
               LockHandle.LockQueue.Next,
               LockHandle.LockQueue.Lock,
               *(_QWORD *)&LockHandle.OldIrql),
        v3 < 0) )
  {
    if ( (byte_1C0219089 & 1) != 0 )
      IppTraceWolContext(v2, v8, 1LL);
    if ( IppWolDebugEnabled )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)v8 + 17); i = (unsigned int)(i + 1) )
      {
        v21 = v8[i + 10];
        if ( v21 )
        {
          IppDereferenceLocalAddress(v21);
          v8[i + 10] = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    v22 = *v8;
    if ( *(__int64 **)(*v8 + 8) != v8 || (v23 = (__int64 **)v8[1], *v23 != v8) )
      __fastfail(3u);
    *v23 = (__int64 *)v22;
    *(_QWORD *)(v22 + 8) = v23;
    ExFreePoolWithTag(v8, 0);
LABEL_49:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_6:
  if ( (byte_1C0219089 & 1) != 0 )
    IppTraceWolAddress(a1, 6LL, (unsigned int)v3);
  return (unsigned int)v3;
}
