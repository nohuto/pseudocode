/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C001CC94
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C001C820 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C00883BC (Ipv6pHandleNeighborAdvertisement.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppGetExternalScopeId @ 0x1C0017980 (IppGetExternalScopeId.c)
 *     IppUpdateNeighbor @ 0x1C001C9AC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C003FE70 (IppFragmentPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091410 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00933F8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppInterfaceDadEnabled @ 0x1C0093884 (IppInterfaceDadEnabled.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A31B4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C0180F5C (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0181080 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0181A78 (IppTraceNeighborDiscovery.c)
 *     IppDadFailed @ 0x1C018B284 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C018BF44 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(__int64 a1, void *a2, _WORD *a3, int a4, _DWORD *a5)
{
  _QWORD *v5; // r14
  char v6; // bl
  __int64 v7; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  _RTL_AVL_TABLE *v12; // rdi
  _RTL_AVL_TABLE *Parent; // rsi
  size_t v14; // r12
  TABLE_SEARCH_RESULT v15; // eax
  __int64 v16; // rax
  _RTL_AVL_TABLE *v17; // rdi
  _RTL_AVL_TABLE *v18; // rsi
  __int64 v19; // rax
  TABLE_SEARCH_RESULT v20; // eax
  __int64 v21; // rax
  _RTL_AVL_TABLE *v22; // rdi
  _RTL_AVL_TABLE *v23; // rsi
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
  __int64 updated; // r12
  bool v39; // r15
  int v40; // ebx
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
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v52; // rcx
  bool v53; // zf
  char *v54; // rax
  char *v55; // rax
  char *v56; // rax
  size_t v57; // r12
  __int64 v58; // rcx
  int v59; // edi
  int ExternalScopeId; // eax
  __int64 v61; // r12
  unsigned __int8 v62; // r9
  int v63; // r8d
  _LIST_ENTRY **v64; // r13
  char v65; // al
  __int64 v66; // rax
  unsigned int v67; // edi
  __int64 v68; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v70; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v71; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v72; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v73; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v75; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v76; // [rsp+84h] [rbp-7Ch] BYREF
  int v77; // [rsp+88h] [rbp-78h]
  __int64 v78; // [rsp+90h] [rbp-70h]
  __int64 v79; // [rsp+98h] [rbp-68h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v81; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v82; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-48h]
  void *Buf2; // [rsp+C0h] [rbp-40h]
  __int64 v85; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+100h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v89; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v93[4]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v94[32]; // [rsp+198h] [rbp+98h] BYREF

  v5 = *(_QWORD **)(a1 + 8);
  v83 = a1;
  v6 = a4;
  Buf2 = a2;
  v7 = *v5;
  v77 = a4;
  v78 = 0LL;
  v10 = *(_QWORD *)(v7 + 40);
  v79 = v10;
  v73 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v70 = *(_BYTE *)(v5[6] + 10LL);
  *(_QWORD *)&v90.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a5 = 0;
  v90.LockQueue = 0LL;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(v10 + 176))(a3) - 1 > 1 )
    goto LABEL_102;
  if ( *(_WORD *)(v10 + 28) == 23 )
  {
    if ( !*a3 && !a3[1] && !a3[2] && !a3[3] && !a3[4] && !a3[5] && !a3[6] && a3[7] == 256 )
      goto LABEL_102;
  }
  else if ( *(_BYTE *)a3 == 127 )
  {
LABEL_102:
    *a5 = 983;
    return;
  }
  if ( (byte_1C0221745 & 0x20) != 0 )
    IppTraceNeighborDiscovery(v5, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock(v5 + 49, &LockHandle);
  while ( *((_DWORD *)v5 + 100) )
    ;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(*(_QWORD *)(*v5 + 40LL) + 176LL))(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v5, a3);
    v53 = MulticastAddressOnInterfaceUnderLock == 0;
    goto LABEL_89;
  }
  v11 = *v5;
  v12 = (_RTL_AVL_TABLE *)(v5 + 76);
  Parent = (_RTL_AVL_TABLE *)v5[76];
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  if ( v5[77] )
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
        Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
        if ( Parent == v12 )
          goto LABEL_14;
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
      Parent = (_RTL_AVL_TABLE *)(v54 - 32);
    else
      Parent = 0LL;
  }
  if ( Parent )
  {
    v50 = *(_QWORD *)&Parent[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v50, 1LL);
    if ( MulticastAddressOnInterfaceUnderLock )
      goto LABEL_121;
  }
  v16 = *v5;
  v17 = (_RTL_AVL_TABLE *)(v5 + 82);
  v18 = (_RTL_AVL_TABLE *)v5[82];
  v81 = 0LL;
  v75 = TableEmptyTree;
  v19 = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 16LL);
  if ( v5[83] )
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
        v18 = (_RTL_AVL_TABLE *)v18->BalancedRoot.Parent;
        if ( v18 == v17 )
          goto LABEL_19;
      }
      v20 = TableFoundNode;
      v17 = v18;
    }
    v81 = v17;
    v75 = v20;
  }
  else
  {
    v55 = (char *)RtlLookupElementGenericTableFullAvl(v18, a3, &v81, &v75);
    v18 = v55 ? (_RTL_AVL_TABLE *)(v55 - 32) : 0LL;
  }
  if ( v18 )
  {
    v52 = *(_QWORD *)&v18[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (__int64)&v18[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v52, 1LL);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
LABEL_121:
      if ( !(unsigned __int8)IppInterfaceDadEnabled(v5)
        || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
        || a2 && !memcmp((const void *)(v5[6] + 324LL), a2, v70)
        || ((v6 & 0x20) == 0 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136))
        && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) != 1 )
      {
        goto LABEL_145;
      }
      if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
      {
        v61 = v79;
      }
      else
      {
        v59 = *(unsigned __int8 *)(v5[6] + 10LL);
        ExternalScopeId = IppGetExternalScopeId((__int64)v5, (__int64)a3);
        v61 = v79;
        LODWORD(Size) = v59;
        IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v79 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
      }
      if ( (byte_1C0221744 & 0x10) != 0 )
      {
        v62 = 0;
        if ( a2 )
          v62 = *(_BYTE *)(v5[6] + 10LL);
        if ( (int *)v61 == &Ipv4Global )
        {
          if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*((_BYTE *)v5 + 412) & 2) == 0 )
            goto LABEL_144;
          v63 = v62;
        }
        else
        {
          if ( !dword_1C021A774 || TcpipTraceFiltersExist && (*((_BYTE *)v5 + 412) & 2) == 0 )
            goto LABEL_144;
          v63 = *(unsigned __int16 *)(*(_QWORD *)(v61 + 16) + 6LL);
        }
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_DAD_FAILED_V1,
          v63,
          *((_DWORD *)v5 + 2),
          *(_QWORD *)(v61 + 8));
      }
LABEL_144:
      IppDadFailed(MulticastAddressOnInterfaceUnderLock, 5LL);
LABEL_145:
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      goto LABEL_27;
    }
  }
  v21 = *v5;
  v22 = (_RTL_AVL_TABLE *)(v5 + 79);
  v23 = (_RTL_AVL_TABLE *)v5[79];
  v82 = 0LL;
  v76 = TableEmptyTree;
  v24 = *(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL);
  if ( v5[80] )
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
        v23 = (_RTL_AVL_TABLE *)v23->BalancedRoot.Parent;
        if ( v23 == v22 )
          goto LABEL_24;
      }
      v25 = TableFoundNode;
      v22 = v23;
    }
    v82 = v22;
    v76 = v25;
  }
  else
  {
    v56 = (char *)RtlLookupElementGenericTableFullAvl(v23, a3, &v82, &v76);
    if ( v56 )
      v23 = (_RTL_AVL_TABLE *)(v56 - 32);
    else
      v23 = 0LL;
  }
  if ( v23 )
  {
    v58 = *(_QWORD *)&v23[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (__int64)&v23[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v58, 1LL);
    v53 = MulticastAddressOnInterfaceUnderLock == 0;
LABEL_89:
    if ( !v53 )
      goto LABEL_121;
  }
LABEL_27:
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5 + 37, &v90);
  while ( *((_DWORD *)v5 + 76) )
    ;
  v26 = *v5;
  v27 = v5[43];
  v28 = 0LL;
  Context.Signature = 0LL;
  v85 = v27;
  v29 = (_RTL_DYNAMIC_HASH_TABLE *)(v27 + 16);
  v71 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 16LL) + 6LL);
  v30 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v71);
  v31 = RtlCompute37Hash(v30, v5 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v86, 0, sizeof(v86));
  _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &v86);
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + 16), v31, &Context);
  if ( NextEntryHashTable )
  {
    v45 = v83;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (_QWORD *)NextEntryHashTable[-2].Signature == v5
        && p_Blink[2] == (_LIST_ENTRY *)v45
        && !memcmp(p_Blink + 17, a3, v71)
        && (!v28 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v28 + 64)) )
      {
        v28 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v29, &Context);
    }
    while ( NextEntryHashTable );
    v6 = v77;
    v27 = v85;
    if ( v28 )
    {
      if ( *(_DWORD *)(v28 + 4) == 1 )
      {
        v48 = *(_BYTE *)(v28 + 69);
        if ( (v48 & 1) == 0 && (v48 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v5 + 79);
          _InterlockedDecrement((volatile signed __int32 *)(v5[43] + 56LL));
          if ( *((int *)v5 + 79) < 0 )
            *((_DWORD *)v5 + 79) = 0;
          v49 = v5[43];
          if ( *(int *)(v49 + 56) < 0 )
            *(_DWORD *)(v49 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
  if ( !v28 )
  {
    v33 = *v5;
    v34 = v5[43];
    v28 = 0LL;
    v89.Signature = 0LL;
    v72 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 40) + 16LL) + 6LL);
    v35 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v72);
    v36 = RtlCompute37Hash(v35, v5 + 1, 4LL) | 0x80000000;
    *(_OWORD *)&v89.ChainHead = 0LL;
    memset(&v88, 0, sizeof(v88));
    _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v34 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v88);
      _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
    }
    v37 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v34 + 16), v36, &v89);
    if ( v37 )
    {
      do
      {
        v64 = &v37[-2].Linkage.Blink;
        if ( (_QWORD *)v37[-2].Signature == v5
          && !memcmp(v64 + 17, a3, v72)
          && (!v28 || *((_DWORD *)v64 + 16) > *(_DWORD *)(v28 + 64)) )
        {
          v28 = (__int64)v64;
        }
        v37 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v34 + 16), &v89);
      }
      while ( v37 );
      v6 = v77;
      if ( v28 )
      {
        if ( *(_DWORD *)(v28 + 4) == 1 )
        {
          v65 = *(_BYTE *)(v28 + 69);
          if ( (v65 & 1) == 0 && (v65 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v5 + 79);
            _InterlockedDecrement((volatile signed __int32 *)(v5[43] + 56LL));
            if ( *((int *)v5 + 79) < 0 )
              *((_DWORD *)v5 + 79) = 0;
            v66 = v5[43];
            if ( *(int *)(v66 + 56) < 0 )
              *(_DWORD *)(v66 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v34 + 8));
    if ( !v28 )
      goto LABEL_37;
    if ( *(int *)(v28 + 64) <= 1 )
    {
      v67 = *(_DWORD *)(v28 + 36);
      IppDereferenceNeighbor(v28);
      v28 = IppCreateAndInitializeNeighbor((__int64)v5, v83, (__int64)a3, v67);
      _InterlockedIncrement((volatile signed __int32 *)(*v5 + 20LL));
      if ( !v28 )
        goto LABEL_37;
    }
  }
  v41 = *(_DWORD *)(v28 + 64);
  if ( v41 != 6 && v41 )
  {
    if ( (*(_BYTE *)(v28 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v28);
    if ( (*(_DWORD *)(v5[6] + 36LL) & 0x210) == 0x10 )
    {
      v43 = (const UCHAR *)Buf2;
    }
    else
    {
      v93[0] = v5[14];
      v93[2] = v94;
      v42 = v5[15];
      v93[3] = 0LL;
      v93[1] = a3;
      v43 = v94;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v42 + 24) + 48LL))(v93) )
        v43 = (const UCHAR *)Buf2;
    }
    updated = IppUpdateNeighbor(v28, v43, (v6 & 0x40) != 0, (v6 & 0x20) != 0, 0);
    if ( *(_DWORD *)(v28 + 64) > 1u && (!v43 || !memcmp((const void *)(v28 + v73 + 136LL), v43, v70)) )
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
    updated = v78;
  }
  v39 = 0;
LABEL_39:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
  v40 = v79;
  if ( v39 && (int *)v79 == &Ipv6Global )
  {
    v68 = *v5 + 192LL;
    memset(&v91, 0, sizeof(v91));
    RtlAcquireScalableWriteLockAtDpcLevel(v68, &v91);
    IppInvalidateRouter(v28);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v40);
  if ( v28 )
  {
    if ( *(_DWORD *)(v28 + 4) == 2 && (*(_BYTE *)(v28 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 344LL) + 56LL));
    }
    if ( *(int *)(v28 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v28);
  }
  if ( v39 )
    _InterlockedIncrement((volatile signed __int32 *)(*v5 + 20LL));
}
