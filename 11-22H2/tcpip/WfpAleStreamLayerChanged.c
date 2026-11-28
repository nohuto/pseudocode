/*
 * XREFs of WfpAleStreamLayerChanged @ 0x1C0097F64
 * Callers:
 *     WfpAlepOnLayerChange @ 0x1C0087190 (WfpAlepOnLayerChange.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     WfpAleReauthorizeConnection @ 0x1C00235D0 (WfpAleReauthorizeConnection.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E018 (WfpAleReferenceEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1C00CD840 (WfpAleOobAcquireStreamEndpoint.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00CE40C (IppInspectAcquireNexthopInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C00D0DC0 (IpNlpDereferenceNextHop.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0165178 (AleRequestTcpConnectionAbort.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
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
  __int64 v20; // rcx
  _DWORD *v21; // r15
  __int64 v22; // r14
  int v23; // r12d
  int v24; // ebx
  int v25; // ecx
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  KIRQL v29; // al
  int v30; // [rsp+30h] [rbp-100h]
  __int64 v31; // [rsp+38h] [rbp-F8h]
  int v32; // [rsp+48h] [rbp-E8h]
  _QWORD *v33; // [rsp+B0h] [rbp-80h] BYREF
  _QWORD **v34; // [rsp+B8h] [rbp-78h]
  __int64 v35; // [rsp+C0h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-68h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+E0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+110h] [rbp-20h] BYREF
  __int64 v39; // [rsp+178h] [rbp+48h] BYREF
  void *v40; // [rsp+180h] [rbp+50h] BYREF
  __int64 v41; // [rsp+188h] [rbp+58h] BYREF

  v1 = &v33;
  v33 = &v33;
  v3 = endpointHandleTable;
  v34 = &v33;
  v4 = 1;
  memset(Enumerator, 0, sizeof(Enumerator));
  v5 = 0;
  memset(&v38, 0, sizeof(v38));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_17;
  do
  {
    v6 = 384LL * v5;
    RtlAcquireScalableWriteLock(v6 + v3 + 64, &v38);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v6);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v7;
    while ( 1 )
    {
      v8 = RtlEnumerateEntryHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      if ( !v8 )
        break;
      p_Signature = (__int64)&v8[-22].Signature;
      v10 = 0LL;
      v39 = 0LL;
      if ( gAleDebugEnabled )
      {
        v10 = WfpPoolAllocNonPaged(25LL, 0x4C656C41u, &v39);
        if ( !v10 )
          WfpStringCchCopyA("WfpAleStreamLayerChanged", 25LL, v39);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)p_Signature, &LockHandle);
      while ( *(_DWORD *)(p_Signature + 8) )
        ;
      v11 = gAleDebugEnabled == 1;
      *(_QWORD *)(p_Signature + 16) = KeGetCurrentThread();
      if ( v11 && !v10 )
        *(_QWORD *)(p_Signature + 24) = v39;
      if ( *(_DWORD *)(p_Signature + 40) == 6
        && (*(_DWORD *)(p_Signature + 48) & 0x30) == 0x20
        && (*(_DWORD *)(p_Signature + 52) & 0x100) == 0
        && *(_WORD *)(p_Signature + 60) == a1
        && WfpAleReferenceEndpoint(p_Signature, 15) )
      {
        v14 = v34;
        v15 = (_QWORD *)(p_Signature + 552);
        if ( *v34 != &v33 )
LABEL_47:
          __fastfail(3u);
        *(_QWORD *)(p_Signature + 560) = v34;
        *v15 = &v33;
        *v14 = v15;
        v34 = (_QWORD **)(p_Signature + 552);
      }
      v11 = gAleDebugEnabled == 1;
      v12 = 0LL;
      *(_QWORD *)(p_Signature + 16) = 0LL;
      v40 = 0LL;
      if ( v11 )
      {
        v12 = *(void **)(p_Signature + 24);
        v40 = v12;
        *(_QWORD *)(p_Signature + 24) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 )
      {
        if ( v12 )
          WfpPoolFree(&v40);
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    KeReleaseInStackQueuedSpinLock(&v38);
    v3 = endpointHandleTable;
    ++v5;
  }
  while ( v5 < *(_DWORD *)endpointHandleTable );
  while ( 1 )
  {
    v1 = v33;
LABEL_17:
    result = &v33;
    if ( v1 == &v33 )
      return result;
    v16 = (_QWORD *)*v1;
    if ( (_QWORD **)v1[1] != &v33 || (_QWORD *)v16[1] != v1 )
      goto LABEL_47;
    v33 = (_QWORD *)*v1;
    v16[1] = &v33;
    v17 = (__int64)(v1 - 69);
    v18 = WfpAleOobAcquireStreamEndpoint(v17);
    v19 = v18;
    if ( v18 )
    {
      v20 = *(_QWORD *)(v18 + 24);
      v35 = 0LL;
      v41 = 0LL;
      v21 = (_DWORD *)IppInspectAcquireNexthopInterface(v20, &v41);
      KfdAleAcquireFlowHandleForFlow(v17, 0LL, &v35);
      v22 = v41;
      v23 = WfpAleReauthorizeConnection(
              (_DWORD *)v17,
              *(unsigned __int16 *)(v17 + 60),
              0LL,
              0,
              *(_QWORD *)(v17 + 472),
              *(_WORD *)(v17 + 62),
              6,
              *(_QWORD *)(v17 + 32),
              *(_WORD *)(v17 + 64),
              v32,
              0LL,
              0,
              0,
              (__int64)v21,
              0,
              64,
              0,
              v41,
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
        IpNlpDereferenceNextHop(v22);
      v25 = *(_DWORD *)(v17 + 48);
      if ( v23 < 0 )
      {
        if ( (v25 & 0x800) == 0 && v4 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 48), 0x800u);
          AleRequestTcpConnectionAbort(
            *(unsigned __int16 *)(v17 + 60),
            *(_QWORD *)(v17 + 472),
            *(unsigned __int16 *)(v17 + 62),
            *(_QWORD *)(v17 + 32),
            *(_DWORD *)(v17 + 44),
            *(_WORD *)(v17 + 64));
        }
      }
      else
      {
        v26 = *(_QWORD *)(v17 + 472);
        v27 = *(unsigned __int16 *)(v17 + 64);
        v31 = (__int64)&v35;
        v28 = *(unsigned __int16 *)(v17 + 62);
        LOBYTE(v30) = HIBYTE(v25) & 1;
        if ( (unsigned __int8)WfpStreamIsFilterPresent(
                                *(unsigned __int16 *)(v17 + 60),
                                v28,
                                v27,
                                v26,
                                *(_QWORD *)(v17 + 32),
                                (v25 & 0x100000) == 0,
                                v30,
                                &v35) )
        {
          v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19);
          *(_DWORD *)(v19 + 816) |= 0x400u;
          KeReleaseSpinLock((PKSPIN_LOCK)v19, v29);
          AleAcquireEndpointLockEx((PKSPIN_LOCK)v17, &LockHandle, (__int64)"WfpAleStreamLayerChanged");
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x100u);
          if ( (*(_DWORD *)(v17 + 48) & 0x1000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v17 + 52), 0x200u);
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
