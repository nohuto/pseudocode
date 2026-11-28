/*
 * XREFs of Ipv6pUpdateRDNSS @ 0x1C01B5B84
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     Ipv6AddressType @ 0x1C007D7A0 (Ipv6AddressType.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00D3684 (Ipv6pRestartRouterDnsTimer.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C01B38C8 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1C01B3BD0 (Ipv6pFindLeastLifetimeRDNSSEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01B44A0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01B49B8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01B5454 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, struct _NET_BUFFER *a2, __int64 a3, unsigned int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edx
  unsigned __int32 v12; // edx
  int v13; // ecx
  __int64 v14; // rsi
  __int64 *v15; // r14
  struct _NET_BUFFER *v16; // rbx
  __int16 *v17; // rdi
  int v18; // edi
  __int64 RDNSSEntry; // rbx
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // dl
  int v22; // eax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 *LeastLifetimeRDNSSEntryUnderLock; // rax
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int16 *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int8 v31; // [rsp+40h] [rbp-B8h]
  unsigned __int16 v32; // [rsp+42h] [rbp-B6h]
  unsigned __int16 v33; // [rsp+44h] [rbp-B4h]
  int v35; // [rsp+50h] [rbp-A8h]
  __int64 v36; // [rsp+58h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-90h]
  __int64 Storage; // [rsp+70h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-80h] BYREF
  __int128 v40; // [rsp+90h] [rbp-68h] BYREF

  Storage = 0LL;
  v32 = 0;
  v36 = 0LL;
  v31 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v40 = 0LL;
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
  v10 = -1;
  v11 = DataBuffer[1];
  v35 = (*((unsigned __int8 *)DataBuffer + 1) - 1) / 2;
  if ( v11 != -1 )
  {
    v12 = _byteswap_ulong(v11);
    v13 = 2 * v12;
    if ( (2 * v12) >> 1 != v12 )
      v13 = -1;
    v10 = v13;
  }
  if ( !*(_QWORD *)(a1 + 1032) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, 16 * (unsigned __int16)v35);
    Ipv6pTraceRaDnsEvent(12, a1, a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v14 = *(_QWORD *)(a1 + 1032);
  RtlAcquireScalableWriteLock(v14, &LockHandle);
  v15 = (__int64 *)(v14 + 328);
  v33 = 0;
  if ( (_WORD)v35 )
  {
    v16 = a2;
    while ( 1 )
    {
      v17 = (__int16 *)NdisGetDataBuffer(v16, 0x10u, &v40, 1u, 0);
      v37 = (__int64)v17;
      NetioAdvanceNetBuffer(v16, 0x10u);
      if ( (unsigned int)Ipv6AddressType(v17) == 1 )
        break;
      ++v32;
      v18 = 13;
LABEL_53:
      Ipv6pTraceRaDnsEvent(v18, a1, a3, v37, 0LL, v10, a4, a4);
      if ( ++v33 >= (unsigned __int16)v35 )
        goto LABEL_54;
    }
    RDNSSEntry = *v15;
    v20 = 0;
    while ( (__int64 *)RDNSSEntry != v15 )
    {
      if ( !a3 || *(_QWORD *)(RDNSSEntry + 48) == *(_QWORD *)a3 && *(_QWORD *)(RDNSSEntry + 56) == *(_QWORD *)(a3 + 8) )
      {
        if ( *(_QWORD *)(RDNSSEntry + 72) == *(_QWORD *)v17 && *(_QWORD *)(RDNSSEntry + 80) == *((_QWORD *)v17 + 1) )
        {
          v21 = v20;
          v31 = v20;
          goto LABEL_23;
        }
        ++v20;
      }
      RDNSSEntry = *(_QWORD *)RDNSSEntry;
    }
    v21 = v31;
    RDNSSEntry = 0LL;
LABEL_23:
    if ( !v10 )
    {
      if ( RDNSSEntry )
      {
        v18 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v14, (_QWORD *)RDNSSEntry);
        *a5 = 1;
      }
      else
      {
        v18 = 10;
      }
      goto LABEL_52;
    }
    if ( RDNSSEntry )
    {
      v22 = *(_DWORD *)(RDNSSEntry + 20);
      *(_DWORD *)(RDNSSEntry + 16) = v10;
      *(_DWORD *)(RDNSSEntry + 20) = a4;
      if ( v22 == a4 )
      {
        ++v32;
        v18 = 14;
LABEL_52:
        v16 = a2;
        goto LABEL_53;
      }
      if ( v33 - v32 == v21 )
      {
        Ipv6pRestartRouterDnsTimer(v14, RDNSSEntry, a4);
        v18 = 7;
        goto LABEL_52;
      }
      v23 = *(_QWORD *)RDNSSEntry;
      v18 = 5;
      if ( *(_QWORD *)(*(_QWORD *)RDNSSEntry + 8LL) != RDNSSEntry )
        goto LABEL_55;
      v24 = *(__int64 **)(RDNSSEntry + 8);
      if ( *v24 != RDNSSEntry )
        goto LABEL_55;
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
LABEL_46:
      if ( v36 )
      {
        v30 = *(_QWORD *)v36;
        if ( *(_QWORD *)(*(_QWORD *)v36 + 8LL) != v36 )
          goto LABEL_55;
        *(_QWORD *)RDNSSEntry = v30;
        *(_QWORD *)(RDNSSEntry + 8) = v36;
        *(_QWORD *)(v30 + 8) = RDNSSEntry;
        *(_QWORD *)v36 = RDNSSEntry;
      }
      else
      {
        v29 = *v15;
        if ( *(__int64 **)(*v15 + 8) != v15 )
          goto LABEL_55;
        *(_QWORD *)RDNSSEntry = v29;
        *(_QWORD *)(RDNSSEntry + 8) = v15;
        *(_QWORD *)(v29 + 8) = RDNSSEntry;
        *v15 = RDNSSEntry;
      }
      v36 = RDNSSEntry;
      *a5 = 1;
      goto LABEL_52;
    }
    if ( v33 >= 3u )
    {
LABEL_36:
      v18 = 8;
      goto LABEL_52;
    }
    if ( *(_BYTE *)(v14 + 320) < 3u )
    {
      RDNSSEntry = Ipv6pCreateRDNSSEntry(v17, (_OWORD *)a3, v10, a4);
      if ( !RDNSSEntry )
      {
        v18 = 9;
        goto LABEL_52;
      }
      ++*(_BYTE *)(v14 + 320);
      v18 = 1;
    }
    else
    {
      LeastLifetimeRDNSSEntryUnderLock = Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(v14, (_QWORD *)a3, v10, a4);
      RDNSSEntry = (__int64)LeastLifetimeRDNSSEntryUnderLock;
      if ( !LeastLifetimeRDNSSEntryUnderLock )
        goto LABEL_36;
      Ipv6pTraceRaDnsEvent(
        6,
        a1,
        a3,
        (__int64)(LeastLifetimeRDNSSEntryUnderLock + 9),
        0LL,
        *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 4),
        *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 5),
        a4);
      v26 = *(_QWORD *)RDNSSEntry;
      if ( *(_QWORD *)(*(_QWORD *)RDNSSEntry + 8LL) != RDNSSEntry
        || (v27 = *(__int64 **)(RDNSSEntry + 8), *v27 != RDNSSEntry) )
      {
LABEL_55:
        __fastfail(3u);
      }
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      v28 = v17;
      *(_DWORD *)(RDNSSEntry + 16) = v10;
      v18 = 1;
      *(_DWORD *)(RDNSSEntry + 20) = a4;
      *(_OWORD *)(RDNSSEntry + 72) = *(_OWORD *)v28;
    }
    Ipv6pRestartRouterDnsTimer(v14, RDNSSEntry, a4);
    goto LABEL_46;
  }
LABEL_54:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
