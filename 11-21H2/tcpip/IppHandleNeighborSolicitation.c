/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C0003F9C
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002460 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0003E70 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     IppFindOrCreateNeighborUnderLock @ 0x1C000350C (IppFindOrCreateNeighborUnderLock.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0003E00 (IppUpdateAddressTypeUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     HasPrefix @ 0x1C007156C (HasPrefix.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetExternalScopeId @ 0x1C008DF20 (IppGetExternalScopeId.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInterfaceDadEnabled @ 0x1C009BCE0 (IppInterfaceDadEnabled.c)
 *     CreateBroadcastAddress @ 0x1C00A6E18 (CreateBroadcastAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173D1C (IppTraceNeighborDiscovery.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C017E6F8 (IppNotifyDad.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(__int64 a1, void *a2, const IN_ADDR *a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  const IN_ADDR *v8; // r12
  __int64 v9; // r13
  __int64 (__fastcall *v10)(const IN_ADDR *); // rax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v13; // rax
  _RTL_AVL_TABLE *v14; // rbx
  _RTL_AVL_TABLE *Parent; // rsi
  __int64 v16; // rax
  char *v17; // rax
  size_t v18; // r15
  TABLE_SEARCH_RESULT v19; // eax
  __int64 v20; // rax
  _RTL_AVL_TABLE *v21; // rbx
  __int64 v22; // rax
  char *v23; // rax
  size_t v24; // r15
  TABLE_SEARCH_RESULT v25; // eax
  __int64 v26; // rax
  _RTL_AVL_TABLE *v27; // rbx
  __int64 v28; // rax
  char *v29; // rax
  size_t v30; // r15
  TABLE_SEARCH_RESULT v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r11
  __int64 v34; // rbx
  __int64 v35; // rax
  size_t v36; // r12
  char v37; // si
  int v38; // r9d
  __int64 *v39; // r11
  __int64 v40; // rax
  char *v41; // r15
  _LIST_ENTRY **v42; // rbx
  unsigned int v43; // eax
  unsigned int v44; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v46; // r13
  _LIST_ENTRY **p_Blink; // rsi
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // r9
  void *v51; // rdx
  int v52; // r15d
  int v53; // eax
  __int64 LocalAddress; // rax
  int v55; // ebx
  int v56; // eax
  int v57; // ebx
  int ExternalScopeId; // eax
  __int64 v59; // rbx
  unsigned __int8 v60; // r9
  unsigned int v61; // r14d
  __int64 NeighborUnderLock; // rax
  __int64 v63; // r9
  __int64 v64; // rbx
  int v65; // eax
  char v66; // al
  size_t Size; // [rsp+28h] [rbp-E0h]
  int v68; // [rsp+30h] [rbp-D8h]
  unsigned int v69; // [rsp+78h] [rbp-90h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-8Ch] BYREF
  TABLE_SEARCH_RESULT v71; // [rsp+80h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v72; // [rsp+84h] [rbp-84h] BYREF
  int Buf2; // [rsp+88h] [rbp-80h] BYREF
  __int64 updated; // [rsp+90h] [rbp-78h]
  int v75[2]; // [rsp+98h] [rbp-70h]
  void *v76; // [rsp+A0h] [rbp-68h]
  PVOID NodeOrParent; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v78; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v79; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v81; // [rsp+D8h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+F8h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+110h] [rbp+8h] BYREF
  void *Buf1; // [rsp+170h] [rbp+68h]

  Buf1 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)v75 = a2;
  updated = 0LL;
  v6 = *(_QWORD *)v5;
  v8 = a3;
  *a5 = 0;
  v9 = *(_QWORD *)(v6 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v82, 0, sizeof(v82));
  v10 = *(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176);
  v81 = v9;
  v69 = v10(a3);
  if ( v69 > 1 )
    goto LABEL_4;
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v8) )
    {
LABEL_4:
      *a5 = 961;
      return 0LL;
    }
  }
  else if ( v8->S_un.S_un_b.s_b1 == 127 )
  {
    goto LABEL_4;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 392), &LockHandle);
  while ( *(_DWORD *)(v5 + 400) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 176LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v5, a4);
  }
  else
  {
    v13 = *(_QWORD *)v5;
    v14 = (_RTL_AVL_TABLE *)(v5 + 608);
    Parent = *(_RTL_AVL_TABLE **)(v5 + 608);
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    v16 = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL);
    if ( *(_QWORD *)(v5 + 616) )
    {
      if ( Parent == v14 )
      {
LABEL_19:
        Parent = 0LL;
        v19 = TableInsertAsLeft;
      }
      else
      {
        v18 = *(unsigned __int16 *)(v16 + 6);
        while ( memcmp(&Parent[1].WhichOrderedElement, a4, v18) )
        {
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v14 )
            goto LABEL_19;
        }
        v19 = TableFoundNode;
        v14 = Parent;
      }
      NodeOrParent = v14;
      SearchResult = v19;
    }
    else
    {
      v17 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4 - 28, &NodeOrParent, &SearchResult);
      if ( v17 )
        Parent = (_RTL_AVL_TABLE *)(v17 - 32);
      else
        Parent = 0LL;
    }
    if ( !Parent )
    {
      v20 = *(_QWORD *)v5;
      v21 = (_RTL_AVL_TABLE *)(v5 + 656);
      Parent = *(_RTL_AVL_TABLE **)(v5 + 656);
      v78 = 0LL;
      v71 = TableEmptyTree;
      v22 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL);
      if ( *(_QWORD *)(v5 + 664) )
      {
        if ( Parent == v21 )
        {
LABEL_31:
          Parent = 0LL;
          v25 = TableInsertAsLeft;
        }
        else
        {
          v24 = *(unsigned __int16 *)(v22 + 6);
          while ( memcmp(&Parent->OrderedPointer, a4, v24) )
          {
            Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
            if ( Parent == v21 )
              goto LABEL_31;
          }
          v25 = TableFoundNode;
          v21 = Parent;
        }
        v78 = v21;
        v71 = v25;
      }
      else
      {
        v23 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v78, &v71);
        Parent = v23 ? (_RTL_AVL_TABLE *)(v23 - 32) : 0LL;
      }
      if ( !Parent )
      {
        v26 = *(_QWORD *)v5;
        v27 = (_RTL_AVL_TABLE *)(v5 + 632);
        Parent = *(_RTL_AVL_TABLE **)(v5 + 632);
        v79 = 0LL;
        v72 = TableEmptyTree;
        v28 = *(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL);
        if ( *(_QWORD *)(v5 + 640) )
        {
          if ( Parent == v27 )
          {
LABEL_43:
            Parent = 0LL;
            v31 = TableInsertAsLeft;
          }
          else
          {
            v30 = *(unsigned __int16 *)(v28 + 6);
            while ( memcmp(&Parent->OrderedPointer, a4, v30) )
            {
              Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
              if ( Parent == v27 )
                goto LABEL_43;
            }
            v31 = TableFoundNode;
            v27 = Parent;
          }
          v79 = v27;
          v72 = v31;
        }
        else
        {
          v29 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a4, &v79, &v72);
          Parent = v29 ? (_RTL_AVL_TABLE *)(v29 - 32) : 0LL;
        }
        if ( !Parent )
        {
LABEL_48:
          v33 = *(_QWORD *)(v5 + 584);
          v34 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
          v35 = *(_QWORD *)(v34 + 16);
          v36 = *(unsigned __int16 *)(v35 + 6);
          v37 = 8 * *(_WORD *)(v35 + 6);
          while ( 1 )
          {
            if ( v33 == v5 + 584 )
              goto LABEL_53;
            if ( (unsigned __int8)HasPrefix(a4, v33 + 24, *(unsigned __int8 *)(v33 + 16)) )
              break;
            v33 = *v39;
          }
          if ( v39 )
          {
            v52 = *(_DWORD *)(v34 + 24);
            if ( v52
              || (v53 = *((unsigned __int8 *)v39 + 16), (_BYTE)v53 == v37)
              || (LOBYTE(v38) = *(_BYTE *)(v5 + 409),
                  Buf2 = 0,
                  LOBYTE(v38) = (unsigned __int8)v38 >> 7,
                  v76 = v39 + 3,
                  CreateBroadcastAddress((_DWORD)v39 + 24, v53, v36, v38, (__int64)&Buf2),
                  memcmp(a4, &Buf2, v36))
              && memcmp(a4, v76, v36) )
            {
              v68 = -1;
              LOBYTE(Size) = 17;
              LocalAddress = IppCreateLocalAddress(v34, a4, (unsigned int)(v52 != 0) + 1, v5, Size);
              MulticastAddressOnInterfaceUnderLock = LocalAddress;
              if ( LocalAddress )
              {
                if ( !*(_DWORD *)(v34 + 24) )
                  *(_DWORD *)(LocalAddress + 104) = 4;
                v8 = a3;
                goto LABEL_87;
              }
            }
          }
LABEL_53:
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v82);
          while ( *(_DWORD *)(v5 + 304) )
            ;
          v40 = *(_QWORD *)v5;
          v41 = *(char **)(v5 + 344);
          v42 = 0LL;
          Context.Signature = 0LL;
          v76 = v41;
          v75[0] = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v40 + 40) + 16LL) + 6LL);
          v43 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, (unsigned int)v75[0]);
          v44 = RtlCompute37Hash(v43, v5 + 8, 4LL) | 0x80000000;
          *(_OWORD *)&Context.ChainHead = 0LL;
          memset(&v83, 0, sizeof(v83));
          _InterlockedIncrement((volatile signed __int32 *)v41 + 2);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v41 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v83);
            _InterlockedIncrement((volatile signed __int32 *)v41 + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
          }
          NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v41 + 16), v44, &Context);
          if ( NextEntryHashTable )
          {
            v46 = v75[0];
            do
            {
              p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
              if ( NextEntryHashTable[-2].Signature == v5
                && p_Blink[2] == (_LIST_ENTRY *)a1
                && !memcmp(p_Blink + 17, a4, v46)
                && (!v42 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v42 + 16)) )
              {
                v42 = p_Blink;
              }
              NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v41 + 16), &Context);
            }
            while ( NextEntryHashTable );
            v41 = (char *)v76;
            v9 = v81;
            if ( v42 )
            {
              if ( *((_DWORD *)v42 + 1) == 1 )
              {
                v48 = *((_BYTE *)v42 + 69);
                if ( (v48 & 1) == 0 && (v48 & 8) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v5 + 316));
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 344) + 56LL));
                  if ( *(int *)(v5 + 316) < 0 )
                    *(_DWORD *)(v5 + 316) = 0;
                  v49 = *(_QWORD *)(v5 + 344);
                  if ( *(int *)(v49 + 56) < 0 )
                    *(_DWORD *)(v49 + 56) = 0;
                }
              }
              _InterlockedIncrement((volatile signed __int32 *)v42 + 1);
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)v41 + 2);
          if ( !v42 )
          {
LABEL_146:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( updated )
              IppFragmentPackets(v9, updated);
            *a5 = 991;
            return 0LL;
          }
          if ( v69 )
          {
            if ( (int *)v9 != &Ipv4Global
              || !a3
              || !a4
              || memcmp(a3, a4, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL)) )
            {
LABEL_138:
              v65 = *((_DWORD *)v42 + 1);
              if ( v65 == 2 )
              {
                v66 = *((_BYTE *)v42 + 69);
                if ( (v66 & 1) != 0 || (v66 & 8) == 0 )
                {
LABEL_144:
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v42 + 1, 0xFFFFFFFF) == 1 )
                    IppCleanupNeighbor(v42);
                  goto LABEL_146;
                }
                _InterlockedIncrement((volatile signed __int32 *)&v42[1][19].Blink + 1);
                _InterlockedIncrement((volatile signed __int32 *)&v42[1][21].Blink[3].Blink);
                v65 = *((_DWORD *)v42 + 1);
              }
              if ( v65 <= 0 )
                KeBugCheck(0x1Cu);
              goto LABEL_144;
            }
            v51 = Buf1;
            LOBYTE(v50) = 1;
            LOBYTE(Size) = 0;
          }
          else
          {
            v50 = 0LL;
            LOBYTE(Size) = 1;
            v51 = 0LL;
          }
          updated = IppUpdateNeighbor(v42, v51, 0LL, v50, Size);
          goto LABEL_138;
        }
      }
    }
    v32 = *(_QWORD *)&Parent[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v32, 1LL);
  }
  if ( !MulticastAddressOnInterfaceUnderLock )
    goto LABEL_48;
LABEL_87:
  v55 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v55 - 1) > 1 )
    goto LABEL_131;
  if ( Buf1
    && !memcmp(Buf1, (const void *)(*(_QWORD *)(v5 + 48) + 324LL), *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 10LL)) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    *a5 = 985;
    return 0LL;
  }
  if ( (int *)v9 == &Ipv4Global && v8->S_un.S_addr == *a4 )
  {
    v8 = &in4addr_any;
    Buf1 = 0LL;
    v69 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176))(&in4addr_any);
  }
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppTraceNeighborDiscovery(v5, v8, a4, 12LL);
  if ( v55 == 1 )
  {
    if ( !v69 )
    {
      if ( (unsigned __int8)IppInterfaceDadEnabled(v5) )
      {
        v56 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
        if ( v56 == 1 || v56 == 4 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136) )
        {
          if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
          {
            v59 = *(_QWORD *)v75;
          }
          else
          {
            v57 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 10LL);
            ExternalScopeId = IppGetExternalScopeId(v5, **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16));
            LODWORD(Size) = v57;
            v59 = *(_QWORD *)v75;
            IppNotifyDad(
              **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
              *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
              ExternalScopeId,
              v75[0],
              Size);
          }
          if ( (byte_1C0219084 & 0x10) != 0 )
          {
            v60 = 0;
            if ( v59 )
              v60 = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 10LL);
            if ( (int *)v9 == &Ipv4Global )
            {
              if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v5 + 412) & 2) != 0) )
                McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&IP_DAD_FAILED,
                  v60,
                  *(_DWORD *)(v5 + 8),
                  *(_QWORD *)(v9 + 8),
                  v68,
                  v60,
                  v59,
                  0,
                  ***(_DWORD ***)(MulticastAddressOnInterfaceUnderLock + 16),
                  0LL,
                  4,
                  **(_DWORD **)v5);
            }
            else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v5 + 412) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&IP_DAD_FAILED,
                *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
                *(_DWORD *)(v5 + 8),
                *(_QWORD *)(v9 + 8),
                v68,
                v60,
                v59,
                *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
                0,
                **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
                6,
                **(_DWORD **)v5);
            }
          }
          IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
        }
      }
    }
    if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
    {
LABEL_131:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      *a5 = 983;
      return 0LL;
    }
  }
  if ( v69 && Buf1 )
  {
    v61 = IppUpdateAddressTypeUnderLock(v5, (__int64)v8, v69);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v82);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v5, a1, (__int64)v8, v61);
    v64 = NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      LOBYTE(v63) = 1;
      LOBYTE(Size) = 0;
      updated = IppUpdateNeighbor(NeighborUnderLock, Buf1, 0LL, v63, Size);
      IppDereferenceNeighbor(v64);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v9, updated);
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppTraceNeighborDiscovery(
      v5,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
