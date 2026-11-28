/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0008B9C
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0007AF0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C008F6AC (Ipv6pHandleNeighborAdvertisement.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0002BA4 (IppCreateAndInitializeNeighbor.c)
 *     IppIsCachedNeighbor @ 0x1C0003DDC (IppIsCachedNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0007E6C (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppGetExternalScopeId @ 0x1C008DF20 (IppGetExternalScopeId.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInterfaceDadEnabled @ 0x1C009BCE0 (IppInterfaceDadEnabled.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C01733AC (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C01734D0 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173D1C (IppTraceNeighborDiscovery.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C017E6F8 (IppNotifyDad.c)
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
  __int64 v18; // rax
  TABLE_SEARCH_RESULT v19; // eax
  __int64 v20; // rax
  _RTL_AVL_TABLE *v21; // rdi
  __int64 v22; // rax
  TABLE_SEARCH_RESULT v23; // eax
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v27; // r12
  unsigned int v28; // eax
  unsigned int v29; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v31; // rax
  __int64 v32; // rdi
  unsigned int v33; // eax
  unsigned int v34; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v35; // rax
  __int64 updated; // r12
  bool v37; // r15
  __int64 v38; // rbx
  int v39; // eax
  __int64 v40; // rax
  const UCHAR *v41; // r15
  char v42; // al
  __int64 v43; // r13
  _LIST_ENTRY **p_Blink; // rdi
  int v45; // eax
  size_t v46; // r12
  char v47; // al
  __int64 v48; // rax
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  char *v50; // rax
  char *v51; // rax
  char *v52; // rax
  size_t v53; // r12
  __int64 v54; // rcx
  char v55; // al
  int v56; // edi
  int ExternalScopeId; // eax
  __int64 v58; // r12
  unsigned __int8 v59; // r9
  int v60; // r8d
  _LIST_ENTRY **v61; // r13
  __int64 v62; // rax
  unsigned int v63; // edi
  __int64 v64; // rcx
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v66; // [rsp+71h] [rbp-8Fh]
  unsigned __int16 v67; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v68; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v69; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v71; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v72; // [rsp+84h] [rbp-7Ch] BYREF
  int v73; // [rsp+88h] [rbp-78h]
  __int64 v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v77; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v78; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-48h]
  void *Buf2; // [rsp+C0h] [rbp-40h]
  __int64 v81; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+100h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v85; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v89[4]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v90[32]; // [rsp+198h] [rbp+98h] BYREF

  v5 = *(_QWORD **)(a1 + 8);
  v79 = a1;
  v6 = a4;
  Buf2 = a2;
  v7 = *v5;
  v73 = a4;
  v74 = 0LL;
  v10 = *(_QWORD *)(v7 + 40);
  v75 = v10;
  v69 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v66 = *(_BYTE *)(v5[6] + 10LL);
  *(_QWORD *)&v86.OldIrql = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a5 = 0;
  v86.LockQueue = 0LL;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(v10 + 176))(a3) - 1 > 1 )
    goto LABEL_98;
  if ( *(_WORD *)(v10 + 28) == 23 )
  {
    if ( !*a3 && !a3[1] && !a3[2] && !a3[3] && !a3[4] && !a3[5] && !a3[6] && a3[7] == 256 )
      goto LABEL_98;
  }
  else if ( *(_BYTE *)a3 == 127 )
  {
LABEL_98:
    *a5 = 983;
    return;
  }
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppTraceNeighborDiscovery(v5, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock(v5 + 49, &LockHandle);
  while ( *((_DWORD *)v5 + 100) )
    ;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(*(_QWORD *)(*v5 + 40LL) + 176LL))(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v5, a3);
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
      while ( memcmp(&Parent[1].WhichOrderedElement, a3, v14) )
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
    v50 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3 - 56, &NodeOrParent, &SearchResult);
    if ( v50 )
      Parent = (_RTL_AVL_TABLE *)(v50 - 32);
    else
      Parent = 0LL;
  }
  if ( Parent )
    goto LABEL_116;
  v16 = *v5;
  v17 = (_RTL_AVL_TABLE *)(v5 + 82);
  Parent = (_RTL_AVL_TABLE *)v5[82];
  v77 = 0LL;
  v71 = TableEmptyTree;
  v18 = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 16LL);
  if ( v5[83] )
  {
    if ( Parent == v17 )
    {
LABEL_19:
      Parent = 0LL;
      v19 = TableInsertAsLeft;
    }
    else
    {
      v46 = *(unsigned __int16 *)(v18 + 6);
      while ( memcmp(&Parent->OrderedPointer, a3, v46) )
      {
        Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
        if ( Parent == v17 )
          goto LABEL_19;
      }
      v19 = TableFoundNode;
      v17 = Parent;
    }
    v77 = v17;
    v71 = v19;
  }
  else
  {
    v51 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3, &v77, &v71);
    Parent = v51 ? (_RTL_AVL_TABLE *)(v51 - 32) : 0LL;
  }
  if ( Parent )
    goto LABEL_116;
  v20 = *v5;
  v21 = (_RTL_AVL_TABLE *)(v5 + 79);
  Parent = (_RTL_AVL_TABLE *)v5[79];
  v78 = 0LL;
  v72 = TableEmptyTree;
  v22 = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL);
  if ( v5[80] )
  {
    if ( Parent == v21 )
    {
LABEL_24:
      Parent = 0LL;
      v23 = TableInsertAsLeft;
    }
    else
    {
      v53 = *(unsigned __int16 *)(v22 + 6);
      while ( memcmp(&Parent->OrderedPointer, a3, v53) )
      {
        Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
        if ( Parent == v21 )
          goto LABEL_24;
      }
      v23 = TableFoundNode;
      v21 = Parent;
    }
    v78 = v21;
    v72 = v23;
  }
  else
  {
    v52 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3, &v78, &v72);
    Parent = v52 ? (_RTL_AVL_TABLE *)(v52 - 32) : 0LL;
  }
  if ( Parent )
  {
LABEL_116:
    v54 = *(_QWORD *)&Parent[-1].DeleteCount;
    MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v54, 1LL);
LABEL_89:
    if ( !MulticastAddressOnInterfaceUnderLock )
      goto LABEL_27;
    v55 = IppInterfaceDadEnabled(v5);
    if ( !v55
      || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
      || a2 && !memcmp((const void *)(v5[6] + 324LL), a2, v66)
      || ((v6 & 0x20) == 0 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136))
      && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) != 1 )
    {
LABEL_141:
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      goto LABEL_27;
    }
    if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
    {
      v58 = v75;
    }
    else
    {
      v56 = *(unsigned __int8 *)(v5[6] + 10LL);
      ExternalScopeId = IppGetExternalScopeId(v5, a3);
      v58 = v75;
      LODWORD(Size) = v56;
      IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v75 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
    }
    if ( (byte_1C0219084 & 0x10) != 0 )
    {
      v59 = 0;
      if ( a2 )
        v59 = *(_BYTE *)(v5[6] + 10LL);
      if ( (int *)v58 == &Ipv4Global )
      {
        if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*((_BYTE *)v5 + 412) & 2) == 0 )
          goto LABEL_140;
        v60 = v59;
      }
      else
      {
        if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*((_BYTE *)v5 + 412) & 2) == 0 )
          goto LABEL_140;
        v60 = *(unsigned __int16 *)(*(_QWORD *)(v58 + 16) + 6LL);
      }
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_DAD_FAILED,
        v60,
        *((_DWORD *)v5 + 2),
        *(_QWORD *)(v58 + 8));
    }
LABEL_140:
    IppDadFailed(MulticastAddressOnInterfaceUnderLock, 5LL);
    goto LABEL_141;
  }
LABEL_27:
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5 + 37, &v86);
  while ( *((_DWORD *)v5 + 76) )
    ;
  v24 = *v5;
  v25 = v5[43];
  v26 = 0LL;
  Context.Signature = 0LL;
  v81 = v25;
  v27 = (_RTL_DYNAMIC_HASH_TABLE *)(v25 + 16);
  v67 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6LL);
  v28 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v67);
  v29 = RtlCompute37Hash(v28, v5 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v82, 0, sizeof(v82));
  _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v82);
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 16), v29, &Context);
  if ( NextEntryHashTable )
  {
    v43 = v79;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (_QWORD *)NextEntryHashTable[-2].Signature == v5
        && p_Blink[2] == (_LIST_ENTRY *)v43
        && !memcmp(p_Blink + 17, a3, v67)
        && (!v26 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v26 + 64)) )
      {
        v26 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v27, &Context);
    }
    while ( NextEntryHashTable );
    v6 = v73;
    v25 = v81;
    if ( v26 )
    {
      if ( *(_DWORD *)(v26 + 4) == 1 )
      {
        v47 = *(_BYTE *)(v26 + 69);
        if ( (v47 & 1) == 0 && (v47 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v5 + 79);
          _InterlockedDecrement((volatile signed __int32 *)(v5[43] + 56LL));
          if ( *((int *)v5 + 79) < 0 )
            *((_DWORD *)v5 + 79) = 0;
          v48 = v5[43];
          if ( *(int *)(v48 + 56) < 0 )
            *(_DWORD *)(v48 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
  if ( !v26 )
  {
    v31 = *v5;
    v32 = v5[43];
    v26 = 0LL;
    v85.Signature = 0LL;
    v68 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 40) + 16LL) + 6LL);
    v33 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v68);
    v34 = RtlCompute37Hash(v33, v5 + 1, 4LL) | 0x80000000;
    *(_OWORD *)&v85.ChainHead = 0LL;
    memset(&v84, 0, sizeof(v84));
    _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v32 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v84);
      _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
    }
    v35 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v32 + 16), v34, &v85);
    if ( v35 )
    {
      do
      {
        v61 = &v35[-2].Linkage.Blink;
        if ( (_QWORD *)v35[-2].Signature == v5
          && !memcmp(v61 + 17, a3, v68)
          && (!v26 || *((_DWORD *)v61 + 16) > *(_DWORD *)(v26 + 64)) )
        {
          v26 = (__int64)v61;
        }
        v35 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v32 + 16), &v85);
      }
      while ( v35 );
      v6 = v73;
      if ( v26 )
      {
        if ( IppIsCachedNeighbor(v26) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v5 + 79);
          _InterlockedDecrement((volatile signed __int32 *)(v5[43] + 56LL));
          if ( *((int *)v5 + 79) < 0 )
            *((_DWORD *)v5 + 79) = 0;
          v62 = v5[43];
          if ( *(int *)(v62 + 56) < 0 )
            *(_DWORD *)(v62 + 56) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v26 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 8));
    if ( !v26 )
      goto LABEL_37;
    if ( *(int *)(v26 + 64) <= 1 )
    {
      v63 = *(_DWORD *)(v26 + 36);
      IppDereferenceNeighbor(v26);
      v26 = IppCreateAndInitializeNeighbor((__int64)v5, v79, (__int64)a3, v63);
      _InterlockedIncrement((volatile signed __int32 *)(*v5 + 20LL));
      if ( !v26 )
        goto LABEL_37;
    }
  }
  v39 = *(_DWORD *)(v26 + 64);
  if ( v39 == 6 || !v39 )
  {
LABEL_37:
    updated = v74;
LABEL_38:
    v37 = 0;
    goto LABEL_39;
  }
  if ( (*(_BYTE *)(v26 + 69) & 0x10) != 0 )
    IppNotifyNeighborResolution(v26);
  if ( (*(_DWORD *)(v5[6] + 36LL) & 0x210) == 0x10 )
  {
    v41 = (const UCHAR *)Buf2;
  }
  else
  {
    v89[0] = v5[14];
    v89[2] = v90;
    v40 = v5[15];
    v89[3] = 0LL;
    v89[1] = a3;
    v41 = v90;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v40 + 24) + 48LL))(v89) )
      v41 = (const UCHAR *)Buf2;
  }
  updated = IppUpdateNeighbor(v26, v41, (v6 & 0x40) != 0, (v6 & 0x20) != 0, 0);
  if ( *(_DWORD *)(v26 + 64) <= 1u || v41 && memcmp((const void *)(v26 + v69 + 136LL), v41, v66) )
    goto LABEL_38;
  v42 = *(_BYTE *)(v26 + 69);
  v37 = (v42 & 2) != 0 && v6 >= 0;
  *(_BYTE *)(v26 + 69) = v42 ^ (v42 ^ ((unsigned __int8)v6 >> 6)) & 2;
LABEL_39:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
  v38 = v75;
  if ( v37 && (int *)v75 == &Ipv6Global )
  {
    v64 = *v5 + 192LL;
    memset(&v87, 0, sizeof(v87));
    RtlAcquireScalableWriteLockAtDpcLevel(v64, &v87);
    IppInvalidateRouter(v26);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v38, updated);
  if ( !v26 )
    goto LABEL_43;
  v45 = *(_DWORD *)(v26 + 4);
  if ( v45 != 2 )
    goto LABEL_70;
  if ( (*(_BYTE *)(v26 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 344LL) + 56LL));
    v45 = *(_DWORD *)(v26 + 4);
LABEL_70:
    if ( v45 <= 0 )
      KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 4), 0xFFFFFFFF) == 1 )
    IppCleanupNeighbor(v26);
LABEL_43:
  if ( v37 )
    _InterlockedIncrement((volatile signed __int32 *)(*v5 + 20LL));
}
