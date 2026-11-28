/*
 * XREFs of IppRemoveWolForAddress @ 0x1C00A1674
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C00A15A0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAddress @ 0x1C018C704 (IppUpdateWolForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppFindWolContext @ 0x1C00A1738 (IppFindWolContext.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     IppClearWolContext @ 0x1C018AFFC (IppClearWolContext.c)
 *     IppSetWolContext @ 0x1C018C2A4 (IppSetWolContext.c)
 *     IppTraceWolAddress @ 0x1C018C450 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C018C558 (IppTraceWolContext.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1, char a2)
{
  __int64 v2; // r13
  int v3; // r12d
  __int64 v6; // r14
  __int64 WolContext; // rax
  _QWORD *v8; // rbx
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v27; // [rsp+90h] [rbp+8h]
  unsigned int v28; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v24 = v2;
  v27 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_1C0221749 & 1) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  v6 = v2 + 392;
  if ( IppWolDebugEnabled )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    *(_BYTE *)(a1 + 232) |= 0x40u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WolContext = IppFindWolContext(a1);
  v8 = (_QWORD *)WolContext;
  if ( !WolContext )
  {
    v3 = -1073741275;
    if ( !IppWolDebugEnabled )
      goto LABEL_6;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
    while ( *(_DWORD *)(v2 + 400) )
      ;
    *(_BYTE *)(a1 + 232) |= 0x80u;
    goto LABEL_40;
  }
  v10 = (_BYTE *)(WolContext + 76);
  if ( a2 )
    *v10 |= 2u;
  v11 = (unsigned int *)(WolContext + 68);
  if ( (*v10 & 1) == 0 || *v11 == 1 )
    IppClearWolContext(v2, WolContext);
  v12 = 0LL;
  v28 = *v11;
  if ( *v11 )
  {
    v13 = v27;
    v14 = **(const void ***)(a1 + 16);
    v25 = v14;
    while ( 1 )
    {
      v15 = (__int128 *)((char *)&v8[2 * (unsigned int)v12 + 4] + 4);
      if ( !memcmp(v15, v14, v13) )
        break;
      v14 = v25;
      v12 = (unsigned int)(v12 + 1);
      v13 = v27;
      if ( (unsigned int)v12 >= v28 )
        goto LABEL_24;
    }
    v20 = IppWolDebugEnabled == 0;
    *v11 = v28 - 1;
    if ( !v20 )
    {
      IppDereferenceLocalAddress(v8[v12 + 10]);
      v8[v12 + 10] = 0LL;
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
          v8[v12 + 10] = v8[(unsigned int)(v12 + 1) + 10];
          v8[(unsigned int)(v12 + 1) + 10] = 0LL;
        }
        ++v21;
      }
      while ( v21 < *v11 );
    }
    *v15 = 0LL;
    if ( (byte_1C0221749 & 1) == 0 )
    {
LABEL_24:
      v2 = v24;
      goto LABEL_25;
    }
    v2 = v24;
    IppTraceWolContext(v24, v8, 6LL);
  }
LABEL_25:
  if ( !*v11 || (*v10 & 1) == 0 && (v3 = IppSetWolContext(a1, v8, 0LL, 0LL), v3 < 0) )
  {
    if ( (byte_1C0221749 & 1) != 0 )
      IppTraceWolContext(v2, v8, 1LL);
    if ( IppWolDebugEnabled )
    {
      for ( i = 0; i < *v11; ++i )
      {
        v17 = v8[i + 10];
        if ( v17 )
        {
          IppDereferenceLocalAddress(v17);
          v8[i + 10] = 0LL;
        }
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
    v18 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v19 = (_QWORD *)v8[1], (_QWORD *)*v19 != v8) )
      __fastfail(3u);
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    ExFreePoolWithTag(v8, 0);
LABEL_40:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
LABEL_6:
  if ( (byte_1C0221749 & 1) != 0 )
    IppTraceWolAddress(a1, 6LL, (unsigned int)v3);
  return (unsigned int)v3;
}
