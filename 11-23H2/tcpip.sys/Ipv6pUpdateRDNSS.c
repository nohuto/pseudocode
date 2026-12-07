/*
 * XREFs of Ipv6pUpdateRDNSS
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 * Callees:
 *     __security_check_cookie
 *     Ipv6AddressType
 *     Ipv6pCreateRDNSSEntry
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock
 *     Ipv6pInitializeRouterContext
 *     Ipv6pRemoveRDNSSEntryUnderLock
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pTraceRaDnsEvent
 *     NetioAdvanceNetBuffer
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, _NET_BUFFER *a2, __int64 a3, unsigned int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edx
  unsigned __int32 v12; // edx
  int v13; // ecx
  __int64 v14; // rsi
  _BYTE *v15; // r14
  _NET_BUFFER *v16; // rbx
  UCHAR *v17; // rdi
  int v18; // edi
  _BYTE *RDNSSEntry; // rbx
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // dl
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 *LeastLifetimeRDNSSEntryUnderLock; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  UCHAR *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int8 v31; // [rsp+40h] [rbp-B8h]
  unsigned __int16 v32; // [rsp+42h] [rbp-B6h]
  unsigned __int16 v33; // [rsp+44h] [rbp-B4h]
  int v35; // [rsp+50h] [rbp-A8h]
  _BYTE *v36; // [rsp+58h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-90h]
  __int64 Storage; // [rsp+70h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-80h] BYREF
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
    {
      v13 = -1;
    }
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
  v15 = (_BYTE *)(v14 + 328);
  v33 = 0;
  if ( (_WORD)v35 )
  {
    v16 = a2;
    while ( 1 )
    {
      v17 = (UCHAR *)NdisGetDataBuffer(v16, 0x10u, &v40, 1u, 0);
      v37 = (__int64)v17;
      NetioAdvanceNetBuffer(v16, 0x10u);
      if ( Ipv6AddressType(v17) == NlatUnicast )
      {
        break;
      }
      ++v32;
      v18 = 13;
LABEL_53:
      Ipv6pTraceRaDnsEvent(v18, a1, a3, v37, 0LL, v10, a4, a4);
      if ( ++v33 >= (unsigned __int16)v35 )
      {
        goto LABEL_54;
      }
    }
    RDNSSEntry = *(_BYTE **)v15;
    v20 = 0;
    while ( RDNSSEntry != v15 )
    {
      if ( !a3 || *((_QWORD *)RDNSSEntry + 6) == *(_QWORD *)a3 && *((_QWORD *)RDNSSEntry + 7) == *(_QWORD *)(a3 + 8) )
      {
        if ( *((_QWORD *)RDNSSEntry + 9) == *(_QWORD *)v17 && *((_QWORD *)RDNSSEntry + 10) == *((_QWORD *)v17 + 1) )
        {
          v21 = v20;
          v31 = v20;
          goto LABEL_23;
        }
        ++v20;
      }
      RDNSSEntry = *(_BYTE **)RDNSSEntry;
    }
    v21 = v31;
    RDNSSEntry = 0LL;
LABEL_23:
    if ( !v10 )
    {
      if ( RDNSSEntry )
      {
        v18 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v14, RDNSSEntry);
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
      v22 = *((_DWORD *)RDNSSEntry + 5);
      *((_DWORD *)RDNSSEntry + 4) = v10;
      *((_DWORD *)RDNSSEntry + 5) = a4;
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
        Ipv6pRestartRouterDnsTimer(v14, (__int64)RDNSSEntry, a4);
        v18 = 7;
        goto LABEL_52;
      }
      v23 = *(_QWORD *)RDNSSEntry;
      v18 = 5;
      if ( *(_BYTE **)(*(_QWORD *)RDNSSEntry + 8LL) != RDNSSEntry )
      {
        goto LABEL_55;
      }
      v24 = (_QWORD *)*((_QWORD *)RDNSSEntry + 1);
      if ( (_BYTE *)*v24 != RDNSSEntry )
      {
        goto LABEL_55;
      }
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
LABEL_46:
      if ( v36 )
      {
        v30 = *(_QWORD *)v36;
        if ( *(_BYTE **)(*(_QWORD *)v36 + 8LL) != v36 )
        {
          goto LABEL_55;
        }
        *(_QWORD *)RDNSSEntry = v30;
        *((_QWORD *)RDNSSEntry + 1) = v36;
        *(_QWORD *)(v30 + 8) = RDNSSEntry;
        *(_QWORD *)v36 = RDNSSEntry;
      }
      else
      {
        v29 = *(_QWORD *)v15;
        if ( *(_BYTE **)(*(_QWORD *)v15 + 8LL) != v15 )
        {
          goto LABEL_55;
        }
        *(_QWORD *)RDNSSEntry = v29;
        *((_QWORD *)RDNSSEntry + 1) = v15;
        *(_QWORD *)(v29 + 8) = RDNSSEntry;
        *(_QWORD *)v15 = RDNSSEntry;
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
      RDNSSEntry = LeastLifetimeRDNSSEntryUnderLock;
      if ( !LeastLifetimeRDNSSEntryUnderLock )
      {
        goto LABEL_36;
      }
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
      if ( *(_BYTE **)(*(_QWORD *)RDNSSEntry + 8LL) != RDNSSEntry
        || (v27 = (_QWORD *)*((_QWORD *)RDNSSEntry + 1), (_BYTE *)*v27 != RDNSSEntry) )
      {
LABEL_55:
        __fastfail(3u);
      }
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      v28 = v17;
      *((_DWORD *)RDNSSEntry + 4) = v10;
      v18 = 1;
      *((_DWORD *)RDNSSEntry + 5) = a4;
      *(_OWORD *)(RDNSSEntry + 72) = *(_OWORD *)v28;
    }
    Ipv6pRestartRouterDnsTimer(v14, (__int64)RDNSSEntry, a4);
    goto LABEL_46;
  }
LABEL_54:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
