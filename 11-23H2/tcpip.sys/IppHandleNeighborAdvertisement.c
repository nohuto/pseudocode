/*
 * XREFs of IppHandleNeighborAdvertisement
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement
 *     Ipv6pHandleNeighborAdvertisement
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppCleanupNeighbor
 *     IppCreateAndInitializeNeighbor
 *     IppDadFailed
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppFragmentPackets
 *     IppGetExternalScopeId
 *     IppInterfaceDadEnabled
 *     IppInvalidateRouter
 *     IppNotifyDad
 *     IppNotifyNeighborResolution
 *     IppTraceNeighborDiscovery
 *     IppUpdateNeighbor
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

void __fastcall IppHandleNeighborAdvertisement(__int64 a1, _BYTE *a2, _WORD *a3, int a4, _DWORD *a5)
{
  __int64 v5; // r14
  char v6; // bl
  __int64 v7; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  RTL_AVL_TABLE *v12; // rdi
  RTL_AVL_TABLE *Parent; // rsi
  size_t v14; // r12
  TABLE_SEARCH_RESULT v15; // eax
  __int64 v16; // rax
  RTL_AVL_TABLE *v17; // rdi
  RTL_AVL_TABLE *v18; // rsi
  __int64 v19; // rax
  TABLE_SEARCH_RESULT v20; // eax
  __int64 v21; // rax
  RTL_AVL_TABLE *v22; // rdi
  RTL_AVL_TABLE *v23; // rsi
  __int64 v24; // rax
  TABLE_SEARCH_RESULT v25; // eax
  __int64 v26; // rax
  __int64 v27; // r13
  __int64 v28; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v29; // r12
  unsigned int v30; // eax
  unsigned int v31; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v33; // rax
  __int64 v34; // rdi
  unsigned int v35; // eax
  unsigned int v36; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v37; // rax
  _QWORD *updated; // r12
  bool v39; // r15
  __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // rax
  const UCHAR *v43; // r15
  char v44; // al
  __int64 v45; // r13
  _LIST_ENTRY **p_Blink; // rdi
  size_t v47; // r12
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rcx
  char *MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v52; // rcx
  bool v53; // zf
  char *v54; // rax
  char *v55; // rax
  char *v56; // rax
  size_t v57; // r12
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // edi
  int ExternalScopeId; // eax
  __int64 v62; // r12
  unsigned __int8 v63; // r9
  _LIST_ENTRY **v64; // r13
  char v65; // al
  __int64 v66; // rax
  int v67; // edi
  __int64 v68; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v71; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v72; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v73; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v74; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v76; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v77; // [rsp+84h] [rbp-7Ch] BYREF
  int v78; // [rsp+88h] [rbp-78h]
  _QWORD *v79; // [rsp+90h] [rbp-70h]
  __int64 v80; // [rsp+98h] [rbp-68h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v82; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v83; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v84; // [rsp+B8h] [rbp-48h]
  void *Buf2; // [rsp+C0h] [rbp-40h]
  __int64 v86; // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE v87; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  _KLOCK_QUEUE_HANDLE v89; // [rsp+100h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v90; // [rsp+118h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE v91; // [rsp+130h] [rbp+30h] BYREF
  _KLOCK_QUEUE_HANDLE v92; // [rsp+148h] [rbp+48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v94[4]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v95[32]; // [rsp+198h] [rbp+98h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v84 = a1;
  v6 = a4;
  Buf2 = a2;
  v7 = *(_QWORD *)v5;
  v78 = a4;
  v79 = 0LL;
  v10 = *(_QWORD *)(v7 + 40);
  v80 = v10;
  v74 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v71 = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 10LL);
  *(_QWORD *)&v91.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a5 = 0;
  v91.LockQueue = 0LL;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(v10 + 176))(a3) - 1 > 1 )
  {
    goto LABEL_102;
  }
  if ( *(_WORD *)(v10 + 28) == 23 )
  {
    if ( !*a3 && !a3[1] && !a3[2] && !a3[3] && !a3[4] && !a3[5] && !a3[6] && a3[7] == 256 )
    {
      goto LABEL_102;
    }
  }
  else if ( *(_BYTE *)a3 == 127 )
  {
LABEL_102:
    *a5 = 983;
    return;
  }
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    IppTraceNeighborDiscovery(v5, a3, a3, 14);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 392), &LockHandle);
  while ( *(_DWORD *)(v5 + 400) )
  {
    ;
  }
  if ( (*(unsigned int (__fastcall **)(_WORD *))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 176LL))(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v5, (char *)a3);
    v53 = MulticastAddressOnInterfaceUnderLock == 0LL;
    goto LABEL_89;
  }
  v11 = *(_QWORD *)v5;
  v12 = (RTL_AVL_TABLE *)(v5 + 608);
  Parent = *(RTL_AVL_TABLE **)(v5 + 608);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  if ( *(_QWORD *)(v5 + 616) )
  {
    if ( Parent == v12 )
    {
LABEL_14:
      Parent = 0LL;
      v15 = TableInsertAsLeft;
    }
    else
    {
      v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 16LL) + 6LL);
      while ( memcmp(&Parent[1].DeleteCount, a3, v14) )
      {
        Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
        if ( Parent == v12 )
        {
          goto LABEL_14;
        }
      }
      v15 = TableFoundNode;
      v12 = Parent;
    }
    NodeOrParent = v12;
    SearchResult = v15;
  }
  else
  {
    v54 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3 - 68, &NodeOrParent, &SearchResult);
    if ( v54 )
    {
      Parent = (RTL_AVL_TABLE *)(v54 - 32);
    }
    else
    {
      Parent = 0LL;
    }
  }
  if ( Parent )
  {
    v50 = *(_QWORD *)&Parent[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (char *)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v50, 1);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      goto LABEL_121;
    }
  }
  v16 = *(_QWORD *)v5;
  v17 = (RTL_AVL_TABLE *)(v5 + 656);
  v18 = *(RTL_AVL_TABLE **)(v5 + 656);
  v82 = 0LL;
  v76 = TableEmptyTree;
  v19 = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 16LL);
  if ( *(_QWORD *)(v5 + 664) )
  {
    if ( v18 == v17 )
    {
LABEL_19:
      v18 = 0LL;
      v20 = TableInsertAsLeft;
    }
    else
    {
      v47 = *(unsigned __int16 *)(v19 + 6);
      while ( memcmp(&v18->OrderedPointer, a3, v47) )
      {
        v18 = (RTL_AVL_TABLE *)v18->BalancedRoot.Parent;
        if ( v18 == v17 )
        {
          goto LABEL_19;
        }
      }
      v20 = TableFoundNode;
      v17 = v18;
    }
    v82 = v17;
    v76 = v20;
  }
  else
  {
    v55 = (char *)RtlLookupElementGenericTableFullAvl(v18, a3, &v82, &v76);
    v18 = v55 ? (RTL_AVL_TABLE *)(v55 - 32) : 0LL;
  }
  if ( v18 )
  {
    v52 = *(_QWORD *)&v18[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (char *)&v18[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v52, 1);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
LABEL_121:
      if ( IppInterfaceDadEnabled(v5)
        && *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 6) == 1
        && (!a2 || memcmp((const void *)(*(_QWORD *)(v5 + 48) + 324LL), a2, v71))
        && ((v6 & 0x20) != 0 && *((_WORD *)MulticastAddressOnInterfaceUnderLock + 68)
         || *((_DWORD *)MulticastAddressOnInterfaceUnderLock + 26) == 1) )
      {
        if ( MulticastAddressOnInterfaceUnderLock[60] == 36 )
        {
          v62 = v80;
        }
        else
        {
          v60 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 10LL);
          ExternalScopeId = IppGetExternalScopeId((unsigned int *)v5, a3);
          v62 = v80;
          LODWORD(Size) = v60;
          IppNotifyDad(a3, *(unsigned __int16 *)(*(_QWORD *)(v80 + 16) + 6LL), ExternalScopeId, a2, Size);
        }
        if ( (unk_1C0222704 & 0x10) != 0 )
        {
          v63 = 0;
          if ( a2 )
          {
            v63 = *(_BYTE *)(*(_QWORD *)(v5 + 48) + 10LL);
          }
          if ( (int *)v62 == &Ipv4Global )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v5 + 412) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &IP_DAD_FAILED_V1,
                v63,
                *(_DWORD *)(v5 + 8),
                *(const char **)(v62 + 8),
                v70,
                v63,
                (__int64)a2,
                0,
                ***((_DWORD ***)MulticastAddressOnInterfaceUnderLock + 2),
                0LL,
                4,
                **(_DWORD **)v5);
            }
          }
          else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v5 + 412) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_DAD_FAILED_V1,
              *(unsigned __int16 *)(*(_QWORD *)(v62 + 16) + 6LL),
              *(_DWORD *)(v5 + 8),
              *(const char **)(v62 + 8),
              v70,
              v63,
              (__int64)a2,
              *(unsigned __int16 *)(*(_QWORD *)(v62 + 16) + 6LL),
              0,
              **((_QWORD **)MulticastAddressOnInterfaceUnderLock + 2),
              6,
              **(_DWORD **)v5);
          }
        }
        IppDadFailed((__int64)MulticastAddressOnInterfaceUnderLock, 5, v59);
      }
      IppDereferenceLocalAddress((__int64)MulticastAddressOnInterfaceUnderLock);
      goto LABEL_27;
    }
  }
  v21 = *(_QWORD *)v5;
  v22 = (RTL_AVL_TABLE *)(v5 + 632);
  v23 = *(RTL_AVL_TABLE **)(v5 + 632);
  v83 = 0LL;
  v77 = TableEmptyTree;
  v24 = *(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL);
  if ( *(_QWORD *)(v5 + 640) )
  {
    if ( v23 == v22 )
    {
LABEL_24:
      v23 = 0LL;
      v25 = TableInsertAsLeft;
    }
    else
    {
      v57 = *(unsigned __int16 *)(v24 + 6);
      while ( memcmp(&v23->OrderedPointer, a3, v57) )
      {
        v23 = (RTL_AVL_TABLE *)v23->BalancedRoot.Parent;
        if ( v23 == v22 )
        {
          goto LABEL_24;
        }
      }
      v25 = TableFoundNode;
      v22 = v23;
    }
    v83 = v22;
    v77 = v25;
  }
  else
  {
    v56 = (char *)RtlLookupElementGenericTableFullAvl(v23, a3, &v83, &v77);
    if ( v56 )
    {
      v23 = (RTL_AVL_TABLE *)(v56 - 32);
    }
    else
    {
      v23 = 0LL;
    }
  }
  if ( v23 )
  {
    v58 = *(_QWORD *)&v23[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (char *)&v23[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v58, 1);
    v53 = MulticastAddressOnInterfaceUnderLock == 0LL;
LABEL_89:
    if ( v53 )
    {
      goto LABEL_27;
    }
    goto LABEL_121;
  }
LABEL_27:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v91);
  while ( *(_DWORD *)(v5 + 304) )
  {
    ;
  }
  v26 = *(_QWORD *)v5;
  v27 = *(_QWORD *)(v5 + 344);
  v28 = 0LL;
  Context.Signature = 0LL;
  v86 = v27;
  v29 = (_RTL_DYNAMIC_HASH_TABLE *)(v27 + 16);
  v72 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6LL);
  v30 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)a3, v72);
  v31 = RtlCompute37Hash(v30, v5 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v87, 0, sizeof(v87));
  _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &v87);
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + 16), v31, &Context);
  if ( NextEntryHashTable )
  {
    v45 = v84;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v5
        && p_Blink[2] == (_LIST_ENTRY *)v45
        && !memcmp(p_Blink + 17, a3, v72)
        && (!v28 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v28 + 64)) )
      {
        v28 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v29, &Context);
    }
    while ( NextEntryHashTable );
    v6 = v78;
    v27 = v86;
    if ( v28 )
    {
      if ( *(_DWORD *)(v28 + 4) == 1 )
      {
        v48 = *(_BYTE *)(v28 + 69);
        if ( (v48 & 1) == 0 && (v48 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v5 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 344) + 56LL));
          if ( *(int *)(v5 + 316) < 0 )
          {
            *(_DWORD *)(v5 + 316) = 0;
          }
          v49 = *(_QWORD *)(v5 + 344);
          if ( *(int *)(v49 + 56) < 0 )
          {
            *(_DWORD *)(v49 + 56) = 0;
          }
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
  if ( !v28 )
  {
    v33 = *(_QWORD *)v5;
    v34 = *(_QWORD *)(v5 + 344);
    v28 = 0LL;
    v90.Signature = 0LL;
    v73 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 40) + 16LL) + 6LL);
    v35 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)a3, v73);
    v36 = RtlCompute37Hash(v35, v5 + 8, 4LL) | 0x80000000;
    *(_OWORD *)&v90.ChainHead = 0LL;
    memset(&v89, 0, sizeof(v89));
    _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v34 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v89);
      _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
    }
    v37 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v34 + 16), v36, &v90);
    if ( v37 )
    {
      do
      {
        v64 = &v37[-2].Linkage.Blink;
        if ( v37[-2].Signature == v5
          && !memcmp(v64 + 17, a3, v73)
          && (!v28 || *((_DWORD *)v64 + 16) > *(_DWORD *)(v28 + 64)) )
        {
          v28 = (__int64)v64;
        }
        v37 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v34 + 16), &v90);
      }
      while ( v37 );
      v6 = v78;
      if ( v28 )
      {
        if ( *(_DWORD *)(v28 + 4) == 1 )
        {
          v65 = *(_BYTE *)(v28 + 69);
          if ( (v65 & 1) == 0 && (v65 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v5 + 316));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 344) + 56LL));
            if ( *(int *)(v5 + 316) < 0 )
            {
              *(_DWORD *)(v5 + 316) = 0;
            }
            v66 = *(_QWORD *)(v5 + 344);
            if ( *(int *)(v66 + 56) < 0 )
            {
              *(_DWORD *)(v66 + 56) = 0;
            }
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 8));
    if ( !v28 )
    {
      goto LABEL_37;
    }
    if ( *(int *)(v28 + 64) <= 1 )
    {
      v67 = *(_DWORD *)(v28 + 36);
      IppDereferenceNeighbor(v28);
      v28 = IppCreateAndInitializeNeighbor(v5, v84, a3, v67);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v5 + 20LL));
      if ( !v28 )
      {
        goto LABEL_37;
      }
    }
  }
  v41 = *(_DWORD *)(v28 + 64);
  if ( v41 != 6 && v41 )
  {
    if ( (*(_BYTE *)(v28 + 69) & 0x10) != 0 )
    {
      IppNotifyNeighborResolution(v28);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 36LL) & 0x210) == 0x10 )
    {
      v43 = (const UCHAR *)Buf2;
    }
    else
    {
      v94[0] = *(_QWORD *)(v5 + 112);
      v94[2] = v95;
      v42 = *(_QWORD *)(v5 + 120);
      v94[3] = 0LL;
      v94[1] = a3;
      v43 = v95;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v42 + 24) + 48LL))(v94) )
      {
        v43 = (const UCHAR *)Buf2;
      }
    }
    updated = (_QWORD *)IppUpdateNeighbor(v28, v43, (v6 & 0x40) != 0, (v6 & 0x20) != 0, 0);
    if ( *(_DWORD *)(v28 + 64) > 1u && (!v43 || !memcmp((const void *)(v28 + v74 + 136LL), v43, v71)) )
    {
      v44 = *(_BYTE *)(v28 + 69);
      v39 = (v44 & 2) != 0 && v6 >= 0;
      *(_BYTE *)(v28 + 69) = v44 ^ (v44 ^ ((unsigned __int8)v6 >> 6)) & 2;
      goto LABEL_39;
    }
  }
  else
  {
LABEL_37:
    updated = v79;
  }
  v39 = 0;
LABEL_39:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
  v40 = v80;
  if ( v39 && (int *)v80 == &Ipv6Global )
  {
    v68 = *(_QWORD *)v5 + 192LL;
    memset(&v92, 0, sizeof(v92));
    RtlAcquireScalableWriteLockAtDpcLevel(v68, &v92);
    IppInvalidateRouter(v28);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
  {
    IppFragmentPackets(v40, updated);
  }
  if ( v28 )
  {
    if ( *(_DWORD *)(v28 + 4) == 2 && (*(_BYTE *)(v28 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 344LL) + 56LL));
    }
    if ( *(int *)(v28 + 4) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 4), 0xFFFFFFFF) == 1 )
    {
      IppCleanupNeighbor((_QWORD *)v28);
    }
  }
  if ( v39 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v5 + 20LL));
  }
}
