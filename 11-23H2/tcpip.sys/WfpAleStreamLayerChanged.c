/*
 * XREFs of WfpAleStreamLayerChanged
 * Callers:
 *     WfpAlepOnLayerChange
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     AleRequestTcpConnectionAbort
 *     IpNlpDereferenceNextHop
 *     IppDereferenceInterface
 *     IppInspectAcquireNexthopInterface
 *     RtlAcquireScalableWriteLock
 *     TcpDereferenceTcb
 *     WfpAleDereferenceEndpoint
 *     WfpAleOobAcquireStreamEndpoint
 *     WfpAleReauthorizeConnection
 *     WfpAleReferenceEndpoint
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpStringCchCopyA
 */

_QWORD *__fastcall WfpAleStreamLayerChanged(__int16 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  BOOL v4; // r13d
  unsigned int v5; // esi
  __int64 v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  __int64 p_Signature; // rbx
  __int64 v10; // rdi
  bool v11; // zf
  void *v12; // rdi
  _QWORD *result; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rsi
  _DWORD *v20; // rcx
  unsigned int *v21; // r15
  _DWORD *v22; // r14
  int v23; // r12d
  unsigned int v24; // ebx
  int v25; // ecx
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  KIRQL v30; // al
  __int64 v31; // [rsp+28h] [rbp-108h]
  __int64 v32; // [rsp+30h] [rbp-100h]
  __int64 v33; // [rsp+38h] [rbp-F8h]
  int v34; // [rsp+48h] [rbp-E8h]
  _QWORD *v35; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v36; // [rsp+B8h] [rbp-78h]
  __int64 v37; // [rsp+C0h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-68h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+E0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v40; // [rsp+110h] [rbp-20h] BYREF
  _BYTE *v41; // [rsp+178h] [rbp+48h] BYREF
  void *v42; // [rsp+180h] [rbp+50h] BYREF
  __int64 v43; // [rsp+188h] [rbp+58h] BYREF

  v1 = &v35;
  v35 = &v35;
  v3 = endpointHandleTable;
  v36 = &v35;
  v4 = 1;
  memset(Enumerator, 0, sizeof(Enumerator));
  v5 = 0;
  memset(&v40, 0, sizeof(v40));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
  {
    goto LABEL_17;
  }
  do
  {
    v6 = 384LL * v5;
    RtlAcquireScalableWriteLock(v6 + v3 + 64, &v40);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v6);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v7;
    while ( 1 )
    {
      v8 = RtlEnumerateEntryHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      if ( !v8 )
      {
        break;
      }
      p_Signature = (__int64)&v8[-22].Signature;
      v10 = 0LL;
      v41 = 0LL;
      if ( gAleDebugEnabled )
      {
        v10 = WfpPoolAllocNonPaged(0x19uLL, 'LelA', &v41);
        if ( !v10 )
        {
          WfpStringCchCopyA((__int64)"WfpAleStreamLayerChanged", 0x19uLL, v41);
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)p_Signature, &LockHandle);
      while ( *(_DWORD *)(p_Signature + 8) )
      {
        ;
      }
      v11 = gAleDebugEnabled == 1;
      *(_QWORD *)(p_Signature + 16) = KeGetCurrentThread();
      if ( v11 && !v10 )
      {
        *(_QWORD *)(p_Signature + 24) = v41;
      }
      if ( *(_DWORD *)(p_Signature + 40) == 6
        && (*(_DWORD *)(p_Signature + 48) & 0x30) == 0x20
        && (*(_DWORD *)(p_Signature + 52) & 0x100) == 0
        && *(_WORD *)(p_Signature + 60) == a1
        && WfpAleReferenceEndpoint(p_Signature, 15) )
      {
        v14 = v36;
        v15 = (_QWORD *)(p_Signature + 552);
        if ( *v36 != &v35 )
        {
LABEL_47:
          __fastfail(3u);
        }
        *(_QWORD *)(p_Signature + 560) = v36;
        *v15 = &v35;
        *v14 = v15;
        v36 = (_QWORD **)(p_Signature + 552);
      }
      v11 = gAleDebugEnabled == 1;
      v12 = 0LL;
      *(_QWORD *)(p_Signature + 16) = 0LL;
      v42 = 0LL;
      if ( v11 )
      {
        v12 = *(void **)(p_Signature + 24);
        v42 = v12;
        *(_QWORD *)(p_Signature + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 )
      {
        if ( v12 )
        {
          WfpPoolFree(&v42);
        }
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    KeReleaseInStackQueuedSpinLock(&v40);
    v3 = endpointHandleTable;
    ++v5;
  }
  while ( v5 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v1 = v35;
LABEL_17:
    result = &v35;
    if ( v1 == &v35 )
    {
      return result;
    }
    v16 = (_QWORD *)*v1;
    if ( (_QWORD **)v1[1] != &v35 || (_QWORD *)v16[1] != v1 )
    {
      goto LABEL_47;
    }
    v35 = (_QWORD *)*v1;
    v16[1] = &v35;
    v17 = (__int64)(v1 - 69);
    v18 = WfpAleOobAcquireStreamEndpoint(v17);
    v19 = v18;
    if ( v18 )
    {
      v20 = *(_DWORD **)(v18 + 24);
      v37 = 0LL;
      v43 = 0LL;
      v21 = (unsigned int *)IppInspectAcquireNexthopInterface(v20, &v43);
      KfdAleAcquireFlowHandleForFlow(v17, 0LL, (__int64)&v37);
      v22 = (_DWORD *)v43;
      v23 = WfpAleReauthorizeConnection(
              (_DWORD *)v17,
              *(_WORD *)(v17 + 60),
              0LL,
              0,
              *(_QWORD *)(v17 + 472),
              *(_WORD *)(v17 + 62),
              6,
              *(unsigned int **)(v17 + 32),
              *(_WORD *)(v17 + 64),
              v34,
              0LL,
              0,
              0,
              v21,
              0,
              64,
              0,
              v43,
              0LL,
              0LL,
              0LL,
              0LL);
      if ( v21 )
      {
        v24 = v21[10];
        IppDereferenceInterface(v21);
        v4 = v24 != 0;
      }
      if ( v22 )
      {
        IpNlpDereferenceNextHop(v22);
      }
      v25 = *(_DWORD *)(v17 + 48);
      if ( v23 < 0 )
      {
        if ( (v25 & 0x800) == 0 && v4 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 48), 0x800u);
          AleRequestTcpConnectionAbort(
            *(_WORD *)(v17 + 60),
            *(_QWORD *)(v17 + 472),
            *(_WORD *)(v17 + 62),
            *(_DWORD **)(v17 + 32),
            *(_DWORD *)(v17 + 44),
            *(_WORD *)(v17 + 64));
        }
      }
      else
      {
        v26 = *(_QWORD *)(v17 + 472);
        v27 = *(unsigned __int16 *)(v17 + 64);
        v33 = (__int64)&v37;
        v28 = *(unsigned __int16 *)(v17 + 62);
        LOBYTE(v32) = HIBYTE(v25) & 1;
        v29 = *(_QWORD *)(v17 + 32);
        LODWORD(v31) = (v25 & 0x100000) == 0;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v17 + 60),
                                v28,
                                v27,
                                v26,
                                v29,
                                v31,
                                v32,
                                (__int64)&v37) )
        {
          v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19);
          *(_DWORD *)(v19 + 816) |= 0x400u;
          KeReleaseSpinLock((PKSPIN_LOCK)v19, v30);
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v17, &LockHandle, (__int64)"WfpAleStreamLayerChanged");
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x100u);
          if ( (*(_DWORD *)(v17 + 48) & 0x1000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x200u);
          }
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x400u);
          AleReleaseEndpointLock(v17, &LockHandle);
        }
      }
      KfdAleReleaseFlowHandleForFlow(v17);
      TcpDereferenceTcb(v19);
    }
    WfpAleDereferenceEndpoint(v17, 15);
  }
}
