/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine
 * Callers:
 *     TcpTlProviderCancelCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpCreateAndConnectTcbCancelRoutine(__int64 a1, __int64 a2)
{
  char *v4; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  __int64 v7; // rbp
  KIRQL v8; // al
  _QWORD *v9; // rcx
  KIRQL v10; // r12
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 *v16; // r14
  int v17; // r8d
  ADDRESS_FAMILY v18; // r15
  ADDRESS_FAMILY v19; // di
  char v20; // bl
  char *v21; // rax
  __int64 v22; // rsi
  int v23; // edi
  UCHAR v24; // al
  __int64 v25; // rdx
  KIRQL v26; // dl
  KSPIN_LOCK *v27; // rcx
  int v28; // eax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-58h] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-50h] BYREF
  __int64 Buffer; // [rsp+70h] [rbp-48h] BYREF
  GUID v33; // [rsp+78h] [rbp-40h] BYREF

  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  Buffer = a2;
  v4 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * (unsigned int)a2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v6 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v4 + 16), &Buffer, &NodeOrParent, &SearchResult);
  NodeOrParent = v6;
  if ( !v6 || *v6 != a2 || (v7 = v6[1], *(_QWORD *)(v7 + 8) != a1) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    return 0LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
  if ( (*(_DWORD *)(v7 + 120) & 1) == 0 )
  {
    goto LABEL_23;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
  if ( *(_BYTE *)(v7 + 684) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
LABEL_23:
    v28 = *(_DWORD *)(v7 + 116);
    if ( (v28 & 4) != 0 )
    {
      *(_DWORD *)(v7 + 116) = v28 | 0x400;
      TcpAbortTcbDelivery((_DWORD *)v7, 0xC0000120);
    }
    v26 = v5;
    v27 = (KSPIN_LOCK *)v7;
    goto LABEL_26;
  }
  *(_BYTE *)(v7 + 685) = 1;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeReleaseSpinLock((PKSPIN_LOCK)v7, v5);
  v8 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v9 = (_QWORD *)(v7 + 88);
  v10 = v8;
  v11 = *(_QWORD *)(v7 + 88);
  if ( v11 != v7 + 88 )
  {
    if ( *(_QWORD **)(v11 + 8) != v9 )
    {
      goto LABEL_21;
    }
    v12 = *(_QWORD **)(v7 + 96);
    if ( (_QWORD *)*v12 != v9
      || (*v12 = v11,
          *(_QWORD *)(v11 + 8) = v12,
          v13 = (_QWORD *)(v7 + 184),
          *(_QWORD *)(v7 + 96) = v7 + 88,
          *v9 = v9,
          v14 = *(_QWORD *)(v7 + 184),
          *(_QWORD *)(v14 + 8) != v7 + 184)
      || (v15 = *(_QWORD **)(v7 + 192), (_QWORD *)*v15 != v13) )
    {
LABEL_21:
      __fastfail(3u);
    }
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    *(_QWORD *)(v7 + 192) = v7 + 184;
    *v13 = v13;
    --DWORD2(SecurityRod);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v7 + 814) < 0) && (unk_1C0222701 & 4) != 0 )
    {
      v16 = (__int64 *)(v7 + 16);
      v17 = *(_DWORD *)(v7 + 116) & 0x10;
      if ( v17 )
      {
        v18 = 23;
        v19 = 23;
      }
      else
      {
        v19 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        v18 = v19;
      }
      v20 = v17 != 0;
      v21 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v16 + 24),
              v17 != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(v7 + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(v7 + 24) + 8LL),
              *(_WORD *)(v7 + 114));
      *(_QWORD *)v33.Data4 = 0LL;
      v22 = (__int64)v21;
      *(_QWORD *)&v33.Data1 = v7;
      v23 = SOCKADDR_SIZE(v19);
      InetFormatLocalSockAddrAtDispatchLevel(*v16, v20, **(_QWORD **)(v7 + 24), *(_WORD *)(v7 + 112));
      v24 = SOCKADDR_SIZE(v18);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_RATE_LIMIT_CANCEL_V1,
        &v33,
        v24,
        v25,
        v23,
        v22,
        0,
        0,
        0,
        v7,
        0);
    }
    NetioInsertWorkQueue((__int64)&TcpCreateAndConnectTcbRateLimitWorkQueue, v7 + 704);
  }
  v26 = v10;
  v27 = &TcpCreateAndConnectTcbRateLimitSpinLock;
LABEL_26:
  KeReleaseSpinLock(v27, v26);
  TcpDereferenceTcb(v7);
  return 0LL;
}
