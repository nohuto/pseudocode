/*
 * XREFs of IppHandleNeighborSolicitation
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     CreateBroadcastAddress
 *     HasPrefix
 *     IN6_IS_ADDR_LOOPBACK
 *     IppCleanupNeighbor
 *     IppCreateAndInitializeNeighbor
 *     IppCreateLocalAddress
 *     IppDadFailed
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppFindNeighborUnderNSLock
 *     IppFragmentPackets
 *     IppGetExternalScopeId
 *     IppInterfaceDadEnabled
 *     IppNotifyDad
 *     IppTraceNeighborDiscovery
 *     IppUpdateNeighbor
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     memcmp
 */

char *__fastcall IppHandleNeighborSolicitation(
        _LIST_ENTRY *a1,
        const UCHAR *a2,
        const IN6_ADDR *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 Blink; // rdi
  _QWORD *v6; // r15
  __int64 v8; // rax
  __int64 v10; // rbx
  int v11; // r13d
  char *p_OrderedPointer; // rsi
  __int64 v14; // rax
  RTL_AVL_TABLE *v15; // rbx
  TABLE_SEARCH_RESULT v16; // r13d
  RTL_AVL_TABLE *Parent; // rsi
  __int64 v18; // rax
  char *v19; // rax
  size_t v20; // r12
  TABLE_SEARCH_RESULT v21; // eax
  __int64 v22; // r8
  __int64 v23; // rax
  RTL_AVL_TABLE *v24; // rbx
  RTL_AVL_TABLE *v25; // rsi
  __int64 v26; // rax
  char *v27; // rax
  size_t v28; // r12
  TABLE_SEARCH_RESULT v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  RTL_AVL_TABLE *v32; // rbx
  RTL_AVL_TABLE *v33; // rsi
  __int64 v34; // rax
  char *v35; // rax
  size_t v36; // r12
  __int64 v37; // rcx
  __int64 v38; // r11
  __int64 v39; // r13
  unsigned int v40; // esi
  const void *v41; // r12
  __int64 *v42; // r11
  __int64 v43; // rax
  __int64 v44; // r13
  __int64 v45; // rbx
  unsigned int v46; // eax
  unsigned int v47; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  _QWORD *v50; // r15
  char v51; // al
  __int64 v52; // rax
  __int64 updated; // rax
  __int64 v54; // rdi
  char v55; // r9
  char *LocalAddress; // rax
  int v57; // ebx
  const IN_ADDR *v58; // r10
  __int64 v59; // r8
  int v60; // eax
  int v61; // ebx
  int ExternalScopeId; // eax
  __int64 v63; // r14
  __int64 v64; // rbx
  unsigned __int8 v65; // r9
  char *AddressOnInterfaceUnderLock; // rax
  __int64 NeighborUnderNSLock; // rbx
  char v68; // al
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v71; // [rsp+70h] [rbp-90h]
  unsigned int v72; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v73; // [rsp+78h] [rbp-88h]
  unsigned __int16 v74; // [rsp+7Ch] [rbp-84h]
  int v75; // [rsp+7Ch] [rbp-84h]
  __int64 v76; // [rsp+80h] [rbp-80h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp-78h] BYREF
  TABLE_SEARCH_RESULT v78; // [rsp+8Ch] [rbp-74h] BYREF
  TABLE_SEARCH_RESULT v79; // [rsp+90h] [rbp-70h] BYREF
  int Buf2; // [rsp+94h] [rbp-6Ch] BYREF
  int v81[2]; // [rsp+98h] [rbp-68h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v83; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v84; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v86; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v87; // [rsp+E8h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+100h] [rbp+0h] BYREF
  const UCHAR *Buf1; // [rsp+168h] [rbp+68h]
  IN_ADDR *v91; // [rsp+170h] [rbp+70h]

  v91 = (IN_ADDR *)a3;
  Buf1 = a2;
  Blink = (__int64)a1->Blink;
  v6 = 0LL;
  *(_QWORD *)v81 = a2;
  v8 = *(_QWORD *)Blink;
  *a5 = 0;
  v10 = *(_QWORD *)(v8 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v86, 0, sizeof(v86));
  v76 = v10;
  v72 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v10 + 176))(a3);
  v11 = v72;
  if ( v72 > 1 )
  {
    goto LABEL_4;
  }
  if ( *(_WORD *)(v10 + 28) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK(a3) )
    {
LABEL_4:
      *a5 = 961;
      return 0LL;
    }
  }
  else if ( a3->u.Byte[0] == 127 )
  {
    goto LABEL_4;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 392), &LockHandle);
  while ( *(_DWORD *)(Blink + 400) )
  {
    ;
  }
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 176LL))(a4) != 3 )
  {
    v14 = *(_QWORD *)Blink;
    v15 = (RTL_AVL_TABLE *)(Blink + 608);
    v16 = TableInsertAsLeft;
    Parent = *(RTL_AVL_TABLE **)(Blink + 608);
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    v18 = *(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL);
    if ( *(_QWORD *)(Blink + 616) )
    {
      if ( Parent == v15 )
      {
LABEL_19:
        Parent = 0LL;
        v21 = TableInsertAsLeft;
      }
      else
      {
        v20 = *(unsigned __int16 *)(v18 + 6);
        while ( memcmp(&Parent[1].DeleteCount, a4, v20) )
        {
          Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v15 )
          {
            goto LABEL_19;
          }
        }
        v21 = TableFoundNode;
        v15 = Parent;
      }
      NodeOrParent = v15;
      SearchResult = v21;
    }
    else
    {
      v19 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4 - 34, &NodeOrParent, &SearchResult);
      if ( !v19 )
      {
        goto LABEL_25;
      }
      Parent = (RTL_AVL_TABLE *)(v19 - 32);
    }
    if ( Parent )
    {
      v22 = *(_QWORD *)&Parent[-1].DeleteCount;
      p_OrderedPointer = (char *)&Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v22
                                        + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
      }
      if ( p_OrderedPointer )
      {
        goto LABEL_82;
      }
    }
LABEL_25:
    v23 = *(_QWORD *)Blink;
    v24 = (RTL_AVL_TABLE *)(Blink + 656);
    v25 = *(RTL_AVL_TABLE **)(Blink + 656);
    v83 = 0LL;
    v78 = TableEmptyTree;
    v26 = *(_QWORD *)(*(_QWORD *)(v23 + 40) + 16LL);
    if ( *(_QWORD *)(Blink + 664) )
    {
      if ( v25 == v24 )
      {
LABEL_33:
        v25 = 0LL;
        v29 = TableInsertAsLeft;
      }
      else
      {
        v28 = *(unsigned __int16 *)(v26 + 6);
        while ( memcmp(&v25->OrderedPointer, a4, v28) )
        {
          v25 = (RTL_AVL_TABLE *)v25->BalancedRoot.Parent;
          if ( v25 == v24 )
          {
            goto LABEL_33;
          }
        }
        v29 = TableFoundNode;
        v24 = v25;
      }
      v83 = v24;
      v78 = v29;
    }
    else
    {
      v27 = (char *)RtlLookupElementGenericTableFullAvl(v25, a4, &v83, &v78);
      if ( !v27 )
      {
LABEL_37:
        v31 = *(_QWORD *)Blink;
        v32 = (RTL_AVL_TABLE *)(Blink + 632);
        v33 = *(RTL_AVL_TABLE **)(Blink + 632);
        v84 = 0LL;
        v79 = TableEmptyTree;
        v34 = *(_QWORD *)(*(_QWORD *)(v31 + 40) + 16LL);
        if ( *(_QWORD *)(Blink + 640) )
        {
          if ( v33 == v32 )
          {
LABEL_45:
            v33 = 0LL;
          }
          else
          {
            v36 = *(unsigned __int16 *)(v34 + 6);
            while ( memcmp(&v33->OrderedPointer, a4, v36) )
            {
              v33 = (RTL_AVL_TABLE *)v33->BalancedRoot.Parent;
              if ( v33 == v32 )
              {
                goto LABEL_45;
              }
            }
            v16 = TableFoundNode;
            v32 = v33;
          }
          v84 = v32;
          v79 = v16;
        }
        else
        {
          v35 = (char *)RtlLookupElementGenericTableFullAvl(v33, a4, &v84, &v79);
          if ( !v35 )
          {
LABEL_49:
            v38 = *(_QWORD *)(Blink + 584);
            v39 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
            v73 = *(_WORD *)(*(_QWORD *)(v39 + 16) + 6LL);
            v71 = 8 * v73;
            if ( v38 != Blink + 584 )
            {
              while ( 1 )
              {
                v40 = *(unsigned __int8 *)(v38 + 16);
                v41 = (const void *)(v38 + 24);
                if ( HasPrefix((char *)a4, (char *)(v38 + 24), v40) )
                {
                  break;
                }
                v38 = *v42;
                if ( v38 == Blink + 584 )
                {
                  goto LABEL_52;
                }
              }
              v75 = *(_DWORD *)(v39 + 24);
              if ( v75
                || (_BYTE)v40 == v71
                || (v55 = *(_BYTE *)(Blink + 409) >> 7,
                    Buf2 = 0,
                    CreateBroadcastAddress((__int64)v41, v40, v73, v55, &Buf2),
                    memcmp(a4, &Buf2, v73))
                && memcmp(a4, v41, v73) )
              {
                LocalAddress = (char *)IppCreateLocalAddress(
                                         v39,
                                         a4,
                                         (unsigned int)(v75 != 0) + 1,
                                         (unsigned int *)Blink,
                                         17,
                                         -1,
                                         -1,
                                         v71,
                                         0LL,
                                         0,
                                         0);
                p_OrderedPointer = LocalAddress;
                if ( LocalAddress )
                {
                  if ( !*(_DWORD *)(v39 + 24) )
                  {
                    *((_DWORD *)LocalAddress + 26) = 4;
                  }
                  goto LABEL_82;
                }
              }
            }
LABEL_52:
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v86);
            while ( *(_DWORD *)(Blink + 304) )
            {
              ;
            }
            v43 = *(_QWORD *)Blink;
            v44 = *(_QWORD *)(Blink + 344);
            v45 = 0LL;
            Context.Signature = 0LL;
            *(_QWORD *)v81 = v44;
            v74 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 40) + 16LL) + 6LL);
            v46 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)a4, v74);
            v47 = RtlCompute37Hash(v46, Blink + 8, 4LL) | 0x80000000;
            *(_OWORD *)&Context.ChainHead = 0LL;
            memset(&v87, 0, sizeof(v87));
            _InterlockedIncrement((volatile signed __int32 *)(v44 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v44) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44, &v87);
              _InterlockedIncrement((volatile signed __int32 *)(v44 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
            }
            NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), v47, &Context);
            if ( !NextEntryHashTable )
            {
              goto LABEL_152;
            }
            do
            {
              p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
              if ( NextEntryHashTable[-2].Signature == Blink
                && p_Blink[2] == a1
                && !memcmp(p_Blink + 17, a4, v74)
                && (!v45 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v45 + 64)) )
              {
                v45 = (__int64)p_Blink;
              }
              NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v44 + 16), &Context);
            }
            while ( NextEntryHashTable );
            v44 = *(_QWORD *)v81;
            v50 = 0LL;
            if ( !v45 )
            {
LABEL_152:
              _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              goto LABEL_153;
            }
            if ( *(_DWORD *)(v45 + 4) == 1 )
            {
              v51 = *(_BYTE *)(v45 + 69);
              if ( (v51 & 1) == 0 && (v51 & 8) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(Blink + 316));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(Blink + 344) + 56LL));
                if ( *(int *)(Blink + 316) < 0 )
                {
                  *(_DWORD *)(Blink + 316) = 0;
                }
                v52 = *(_QWORD *)(Blink + 344);
                if ( *(int *)(v52 + 56) < 0 )
                {
                  *(_DWORD *)(v52 + 56) = 0;
                }
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v45 + 4));
            _InterlockedDecrement((volatile signed __int32 *)(v44 + 8));
            if ( v72 )
            {
              v54 = v76;
              if ( (int *)v76 != &Ipv4Global
                || !v91
                || !a4
                || memcmp(v91, a4, *(unsigned __int16 *)(*(_QWORD *)(v76 + 16) + 6LL)) )
              {
LABEL_142:
                if ( *(_DWORD *)(v45 + 4) == 2 )
                {
                  v68 = *(_BYTE *)(v45 + 69);
                  if ( (v68 & 1) == 0 && (v68 & 8) != 0 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 8) + 316LL));
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 344LL) + 56LL));
                  }
                }
                if ( *(int *)(v45 + 4) <= 0 )
                {
                  KeBugCheck(0x1Cu);
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v45 + 4), 0xFFFFFFFF) == 1 )
                {
                  IppCleanupNeighbor((_QWORD *)v45);
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                if ( v50 )
                {
                  IppFragmentPackets(v54, v50);
                  *a5 = 991;
                  return 0LL;
                }
LABEL_153:
                *a5 = 991;
                return 0LL;
              }
              updated = IppUpdateNeighbor(v45, Buf1, 0, 1, 0);
            }
            else
            {
              updated = IppUpdateNeighbor(v45, 0LL, 0, 0, 1);
              v54 = v76;
            }
            v50 = (_QWORD *)updated;
            goto LABEL_142;
          }
          v33 = (RTL_AVL_TABLE *)(v35 - 32);
        }
        if ( !v33 )
        {
          goto LABEL_49;
        }
        v37 = *(_QWORD *)&v33[-1].DeleteCount;
        p_OrderedPointer = (char *)&v33[-1].OrderedPointer;
        CarAcquireCacheAwareReference(v37, 1);
        if ( !p_OrderedPointer )
        {
          goto LABEL_49;
        }
LABEL_82:
        v11 = v72;
        goto LABEL_83;
      }
      v25 = (RTL_AVL_TABLE *)(v27 - 32);
    }
    if ( v25 )
    {
      v30 = *(_QWORD *)&v25[-1].DeleteCount;
      p_OrderedPointer = (char *)&v25[-1].OrderedPointer;
      CarAcquireCacheAwareReference(v30, 1);
      if ( p_OrderedPointer )
      {
        goto LABEL_82;
      }
    }
    goto LABEL_37;
  }
  p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(Blink, (char *)a4);
  if ( !p_OrderedPointer )
  {
    goto LABEL_49;
  }
LABEL_83:
  v57 = *((_DWORD *)p_OrderedPointer + 6);
  if ( (unsigned int)(v57 - 1) > 1 )
  {
    goto LABEL_135;
  }
  if ( Buf1
    && !memcmp(
          Buf1,
          (const void *)(*(_QWORD *)(Blink + 48) + 324LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 10LL)) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress((__int64)p_OrderedPointer);
    *a5 = 985;
    return 0LL;
  }
  v58 = v91;
  if ( (int *)v76 == &Ipv4Global && v91->S_un.S_addr == *a4 )
  {
    Buf1 = 0LL;
    v91 = (IN_ADDR *)&in4addr_any;
    v11 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v76 + 176))(&in4addr_any);
    v58 = &in4addr_any;
  }
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v58, a4, 12);
  }
  if ( v57 == 1 )
  {
    if ( !v11 && IppInterfaceDadEnabled(Blink) )
    {
      v60 = *((_DWORD *)p_OrderedPointer + 26);
      if ( v60 == 1 || v60 == 4 && *((_WORD *)p_OrderedPointer + 68) )
      {
        if ( p_OrderedPointer[60] == 36 )
        {
          v63 = v76;
          v64 = *(_QWORD *)v81;
        }
        else
        {
          v61 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 48) + 10LL);
          ExternalScopeId = IppGetExternalScopeId((unsigned int *)Blink, **((const void ***)p_OrderedPointer + 2));
          v63 = v76;
          LODWORD(Size) = v61;
          v64 = *(_QWORD *)v81;
          IppNotifyDad(
            **((_BYTE ***)p_OrderedPointer + 2),
            *(unsigned __int16 *)(*(_QWORD *)(v76 + 16) + 6LL),
            ExternalScopeId,
            *(_BYTE **)v81,
            Size);
        }
        if ( (unk_1C0222704 & 0x10) != 0 )
        {
          v65 = 0;
          if ( v64 )
          {
            v65 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 10LL);
          }
          if ( (int *)v63 == &Ipv4Global )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 412) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &IP_DAD_FAILED_V1,
                v65,
                *(_DWORD *)(Blink + 8),
                *(const char **)(v63 + 8),
                v70,
                v65,
                v64,
                0,
                ***((_DWORD ***)p_OrderedPointer + 2),
                0LL,
                4,
                **(_DWORD **)Blink);
            }
          }
          else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 412) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_DAD_FAILED_V1,
              *(unsigned __int16 *)(*(_QWORD *)(v63 + 16) + 6LL),
              *(_DWORD *)(Blink + 8),
              *(const char **)(v63 + 8),
              v70,
              v65,
              v64,
              *(unsigned __int16 *)(*(_QWORD *)(v63 + 16) + 6LL),
              0,
              **((_QWORD **)p_OrderedPointer + 2),
              6,
              **(_DWORD **)Blink);
          }
        }
        IppDadFailed((__int64)p_OrderedPointer, 4, v59);
      }
    }
    if ( *((int *)p_OrderedPointer + 26) < 3 )
    {
LABEL_135:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress((__int64)p_OrderedPointer);
      *a5 = 983;
      return 0LL;
    }
  }
  if ( v11 && Buf1 )
  {
    if ( *(int **)(*(_QWORD *)Blink + 40LL) == &Ipv4Global && v11 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(Blink, (char *)v91);
      if ( AddressOnInterfaceUnderLock )
      {
        v11 = *((_DWORD *)AddressOnInterfaceUnderLock + 6);
        IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 296), &v86);
    while ( *(_DWORD *)(Blink + 304) )
    {
      ;
    }
    if ( v11 == 2 )
    {
      v11 = 1;
    }
    NeighborUnderNSLock = (__int64)IppFindNeighborUnderNSLock(Blink, a1, v91);
    if ( !NeighborUnderNSLock )
    {
      NeighborUnderNSLock = IppCreateAndInitializeNeighbor(Blink, (__int64)a1, v91, v11);
    }
    if ( NeighborUnderNSLock )
    {
      v6 = (_QWORD *)IppUpdateNeighbor(NeighborUnderNSLock, Buf1, 0, 1, 0);
      IppDereferenceNeighbor(NeighborUnderNSLock);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
  {
    IppFragmentPackets(v76, v6);
  }
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    IppTraceNeighborDiscovery(
      Blink,
      **((const void ***)p_OrderedPointer + 2),
      **((const void ***)p_OrderedPointer + 2),
      13);
  }
  return p_OrderedPointer;
}
