/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C0006834
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C009B370 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01AA130 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0002BA4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0003E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppCreateUnicastRoute @ 0x1C00A642C (IppCreateUnicastRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00A6C28 (IppCreateBroadcastAddressForRoute.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00AAD44 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteChangeEvents @ 0x1C0176A90 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        _DWORD *a9,
        char *Buf2,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r13
  __int64 v13; // r12
  char *Src; // r15
  __int64 v16; // rdi
  __int64 v17; // r14
  int v18; // ebx
  __int64 (__fastcall *v19)(__int64); // rax
  int v20; // eax
  __int64 v21; // rdx
  _DWORD *v22; // r9
  unsigned int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // r9d
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 MulticastAddressOnInterfaceUnderLock; // rdi
  __int64 v29; // rax
  _RTL_AVL_TABLE *v30; // r12
  _RTL_AVL_TABLE *Parent; // rdi
  __int64 v32; // rax
  char *v33; // rax
  size_t v34; // r13
  TABLE_SEARCH_RESULT v35; // eax
  __int64 v36; // rax
  _RTL_AVL_TABLE *v37; // r12
  __int64 v38; // rax
  char *v39; // rax
  size_t v40; // r13
  TABLE_SEARCH_RESULT v41; // eax
  __int64 v42; // rax
  _RTL_AVL_TABLE *v43; // r12
  __int64 v44; // rax
  char *v45; // rax
  size_t v46; // r13
  TABLE_SEARCH_RESULT v47; // eax
  __int64 v48; // rcx
  int v49; // r12d
  __int64 v50; // r13
  __int64 v51; // rax
  _RTL_DYNAMIC_HASH_TABLE *v52; // r12
  unsigned int v53; // eax
  unsigned int v54; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v56; // bx
  __int64 v57; // r13
  _LIST_ENTRY **p_Blink; // rdi
  char v59; // al
  __int64 v60; // rax
  __int64 v61; // rax
  int v62; // eax
  __int64 v63; // r12
  __int64 v64; // rdi
  int v65; // eax
  __int64 v66; // rax
  __int64 UnicastRoute; // rdi
  __int64 v68; // rdx
  _OWORD *ErrorLogEntry; // rax
  unsigned __int64 v70; // rcx
  int v71; // eax
  char v72; // al
  bool v73; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v74; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v75; // [rsp+48h] [rbp-B8h]
  __int64 v76; // [rsp+50h] [rbp-B0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+58h] [rbp-A8h] BYREF
  TABLE_SEARCH_RESULT v78; // [rsp+5Ch] [rbp-A4h] BYREF
  TABLE_SEARCH_RESULT v79; // [rsp+60h] [rbp-A0h] BYREF
  int v80; // [rsp+64h] [rbp-9Ch]
  int v81; // [rsp+68h] [rbp-98h]
  unsigned int v82; // [rsp+6Ch] [rbp-94h]
  int v83[2]; // [rsp+70h] [rbp-90h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-88h] BYREF
  PVOID v85; // [rsp+80h] [rbp-80h] BYREF
  PVOID v86; // [rsp+88h] [rbp-78h] BYREF
  __int64 v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h] BYREF
  __int64 v89; // [rsp+A0h] [rbp-60h]
  int v90[2]; // [rsp+A8h] [rbp-58h]
  __int64 *v91; // [rsp+B0h] [rbp-50h]
  __int64 v92; // [rsp+B8h] [rbp-48h]
  __int64 v93; // [rsp+C0h] [rbp-40h]
  __int64 v94; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v95; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  int v98[8]; // [rsp+118h] [rbp+18h] BYREF

  v12 = *(_QWORD *)a2;
  v13 = a4;
  Src = Buf2;
  v94 = a6;
  v16 = *(_QWORD *)(v12 + 40);
  v89 = a11;
  v91 = a12;
  *(_QWORD *)v90 = 0LL;
  v17 = 0LL;
  v74 = 0;
  v18 = 0;
  v88 = 0LL;
  v81 = 0;
  v19 = *(__int64 (__fastcall **)(__int64))(v16 + 176);
  v80 = a1;
  v93 = a4;
  v87 = a3;
  *(_QWORD *)v83 = v12;
  v76 = v16;
  v20 = v19(a4);
  if ( v20 != 1 )
  {
    if ( v20 != 3 || (*(_BYTE *)(a2 + 410) & 1) == 0 )
      goto LABEL_3;
    return 3221225659LL;
  }
  if ( (*(_BYTE *)(a2 + 410) & 2) != 0 )
    return 3221225659LL;
LABEL_3:
  v22 = a9;
  if ( a9 )
  {
    if ( a9[2] > a9[1] )
      return 3221225485LL;
    v23 = *(unsigned __int8 *)a9;
    if ( (_BYTE)v23 != 0xFF )
    {
      if ( (unsigned __int8)v23 > a5 )
        return 3221225485LL;
      v21 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
      if ( v23 > (unsigned int)v21 )
        return 3221225485LL;
    }
    if ( a9[3] + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v24 = a9[7];
    if ( v24 != -1 && v24 > 1 )
      return 3221225485LL;
  }
  if ( Buf2 )
  {
    v25 = (*(__int64 (__fastcall **)(char *))(v16 + 176))(Buf2);
    v75 = v25;
    if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v25 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock();
      if ( AddressOnInterfaceUnderLock )
      {
        v75 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(char *))(v16 + 176))(Buf2) <= 2
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 20LL) != 24
       || !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v16 + 28), Buf2)) )
    {
      if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 176LL))(Buf2) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf2);
      }
      else
      {
        v29 = *(_QWORD *)a2;
        v30 = (_RTL_AVL_TABLE *)(a2 + 608);
        Parent = *(_RTL_AVL_TABLE **)(a2 + 608);
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        v32 = *(_QWORD *)(*(_QWORD *)(v29 + 40) + 16LL);
        if ( *(_QWORD *)(a2 + 616) )
        {
          if ( Parent == v30 )
          {
LABEL_32:
            Parent = 0LL;
            v35 = TableInsertAsLeft;
          }
          else
          {
            v34 = *(unsigned __int16 *)(v32 + 6);
            while ( memcmp(&Parent[1].WhichOrderedElement, Buf2, v34) )
            {
              Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
              if ( Parent == v30 )
                goto LABEL_32;
            }
            v35 = TableFoundNode;
            v30 = Parent;
          }
          NodeOrParent = v30;
          SearchResult = v35;
        }
        else
        {
          v33 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2 - 112, &NodeOrParent, &SearchResult);
          if ( v33 )
            Parent = (_RTL_AVL_TABLE *)(v33 - 32);
          else
            Parent = 0LL;
        }
        if ( !Parent )
        {
          v36 = *(_QWORD *)a2;
          v37 = (_RTL_AVL_TABLE *)(a2 + 656);
          Parent = *(_RTL_AVL_TABLE **)(a2 + 656);
          v85 = 0LL;
          v78 = TableEmptyTree;
          v38 = *(_QWORD *)(*(_QWORD *)(v36 + 40) + 16LL);
          if ( *(_QWORD *)(a2 + 664) )
          {
            if ( Parent == v37 )
            {
LABEL_44:
              Parent = 0LL;
              v41 = TableInsertAsLeft;
            }
            else
            {
              v40 = *(unsigned __int16 *)(v38 + 6);
              while ( memcmp(&Parent->OrderedPointer, Buf2, v40) )
              {
                Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
                if ( Parent == v37 )
                  goto LABEL_44;
              }
              v41 = TableFoundNode;
              v37 = Parent;
            }
            v85 = v37;
            v78 = v41;
          }
          else
          {
            v39 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2, &v85, &v78);
            Parent = v39 ? (_RTL_AVL_TABLE *)(v39 - 32) : 0LL;
          }
          if ( !Parent )
          {
            v42 = *(_QWORD *)a2;
            v43 = (_RTL_AVL_TABLE *)(a2 + 632);
            Parent = *(_RTL_AVL_TABLE **)(a2 + 632);
            v86 = 0LL;
            v79 = TableEmptyTree;
            v44 = *(_QWORD *)(*(_QWORD *)(v42 + 40) + 16LL);
            if ( *(_QWORD *)(a2 + 640) )
            {
              if ( Parent == v43 )
              {
LABEL_56:
                Parent = 0LL;
                v47 = TableInsertAsLeft;
              }
              else
              {
                v46 = *(unsigned __int16 *)(v44 + 6);
                while ( memcmp(&Parent->OrderedPointer, Buf2, v46) )
                {
                  Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
                  if ( Parent == v43 )
                    goto LABEL_56;
                }
                v47 = TableFoundNode;
                v43 = Parent;
              }
              v86 = v43;
              v79 = v47;
            }
            else
            {
              v45 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2, &v86, &v79);
              Parent = v45 ? (_RTL_AVL_TABLE *)(v45 - 32) : 0LL;
            }
            if ( !Parent )
              goto LABEL_64;
          }
        }
        v48 = *(_QWORD *)&Parent[-1].DeleteCount;
        MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
        CarAcquireCacheAwareReference(v48, 1LL);
      }
      if ( MulticastAddressOnInterfaceUnderLock )
      {
        if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
          || *(int *)(MulticastAddressOnInterfaceUnderLock + 104) >= 3 )
        {
          Src = 0LL;
          IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
LABEL_66:
          v22 = a9;
          v16 = v76;
          v13 = v93;
          v73 = 0;
          v12 = *(_QWORD *)v83;
          goto LABEL_100;
        }
        IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      }
LABEL_64:
      v49 = v75;
      if ( v75 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 296), &LockHandle);
        while ( *(_DWORD *)(a2 + 304) )
          ;
        v50 = *(_QWORD *)(a2 + 344);
        v92 = v50;
        if ( v75 == 2 )
          v49 = 1;
        Context.Signature = 0LL;
        v51 = *(_QWORD *)a2;
        v75 = v49;
        v52 = (_RTL_DYNAMIC_HASH_TABLE *)(v50 + 16);
        v82 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v51 + 40) + 16LL) + 6LL);
        v53 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v82);
        v54 = RtlCompute37Hash(v53, a2 + 8, 4LL) | 0x80000000;
        *(_OWORD *)&Context.ChainHead = 0LL;
        memset(&v95, 0, sizeof(v95));
        _InterlockedAdd((volatile signed __int32 *)(v50 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v50) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v50 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v50, &v95);
          _InterlockedAdd((volatile signed __int32 *)(v50 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v95);
        }
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v50 + 16), v54, &Context);
        if ( NextEntryHashTable )
        {
          v56 = v82;
          v57 = v87;
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( NextEntryHashTable[-2].Signature == a2
              && (!v57 || p_Blink[2] == (_LIST_ENTRY *)v57)
              && !memcmp(p_Blink + 17, Buf2, v56)
              && (!v17 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v17 + 64)) )
            {
              v17 = (__int64)p_Blink;
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v52, &Context);
          }
          while ( NextEntryHashTable );
          v18 = v81;
          v50 = v92;
          if ( v17 )
          {
            if ( *(_DWORD *)(v17 + 4) == 1 )
            {
              v59 = *(_BYTE *)(v17 + 69);
              if ( (v59 & 1) == 0 && (v59 & 8) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(a2 + 316));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 344) + 56LL));
                if ( *(_DWORD *)(a2 + 316) < v18 )
                  *(_DWORD *)(a2 + 316) &= v18;
                v60 = *(_QWORD *)(a2 + 344);
                if ( *(_DWORD *)(v60 + 56) < v18 )
                  *(_DWORD *)(v60 + 56) &= v18;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v17 + 4), 1u);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v50 + 8));
        if ( !v17 )
          v17 = IppCreateAndInitializeNeighbor(a2, v87, (__int64)Buf2, v75);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( !v17 )
        {
          LODWORD(v61) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v61 + *(_QWORD *)(v76 + 20232) + 168);
          return 3221225626LL;
        }
      }
      else
      {
        Src = 0LL;
      }
      goto LABEL_66;
    }
    return 3221225485LL;
  }
  v73 = v89 != 0;
LABEL_100:
  if ( v22 )
  {
    if ( Src )
    {
      v21 = 1LL;
      if ( (unsigned __int8)(*((_BYTE *)v22 + 26) - 1) <= 0xFDu )
      {
LABEL_103:
        v18 = -1073741811;
        goto LABEL_151;
      }
    }
    else
    {
      v62 = v22[7];
      if ( v62 != -1 && v62 )
        goto LABEL_106;
    }
  }
  LOBYTE(v22) = a7;
  LOBYTE(v21) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *, int *, unsigned __int16 *))(v16 + 184))(
    v13,
    v21,
    v94,
    v22,
    v98,
    &v74);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v98, v74, 0LL, &v88);
  v63 = v88;
  if ( !v88 )
    goto LABEL_114;
  *(_QWORD *)v90 = v88;
  v64 = v88;
  while ( a2 != -16 && *(_QWORD *)(a2 + 16) != *(_QWORD *)(*(_QWORD *)(v64 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v64 + 160), *(unsigned __int16 *)(*(_QWORD *)(v76 + 16) + 6LL)) )
  {
    v64 = *(_QWORD *)(v64 + 8) - 8LL;
    if ( v64 == v63 )
      goto LABEL_114;
  }
  if ( !v64 )
  {
LABEL_114:
    if ( v80 )
    {
      if ( v80 <= 0 )
        goto LABEL_106;
      if ( v80 <= 2 )
      {
LABEL_119:
        if ( a8 != 3 || *(_DWORD *)(a2 + 524) < 0x64u )
        {
          v66 = v17;
          if ( v73 )
            v66 = v89;
          UnicastRoute = IppCreateUnicastRoute(v83[0], (int)v98, v74, v90[0], a2, v73, v66, Src);
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(v76 + 19722) )
            {
              if ( a8 == 3 && ++*(_DWORD *)(a2 + 524) == 100 )
              {
                ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
                if ( ErrorLogEntry )
                {
                  *ErrorLogEntry = 0LL;
                  ErrorLogEntry[1] = 0LL;
                  ErrorLogEntry[2] = 0LL;
                  *((_DWORD *)ErrorLogEntry + 3) = -2147479443;
                  IoWriteErrorLogEntry(ErrorLogEntry);
                }
              }
            }
            *(_DWORD *)(UnicastRoute + 40) = a8;
            *(_BYTE *)(UnicastRoute + 64) = 0;
            v70 = MEMORY[0xFFFFF78000000008];
            *(_BYTE *)(UnicastRoute + 29) |= 3u;
            *(_DWORD *)(UnicastRoute + 108) = 256;
            *(_DWORD *)(UnicastRoute + 112) = 3;
            *(_DWORD *)(UnicastRoute + 100) = -1;
            *(_DWORD *)(UnicastRoute + 104) = -1;
            *(_DWORD *)(UnicastRoute + 96) = v70 / 0x2710 / 0x1F4;
            *(_BYTE *)(UnicastRoute + 28) = (Src == 0LL ? 0x10 : 0) | v73 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute(v98, v74, UnicastRoute);
            ++*(_DWORD *)(UnicastRoute + 36);
            _InterlockedAdd((volatile signed __int32 *)(UnicastRoute + 32), 1u);
            *v91 = UnicastRoute;
            if ( (byte_1C0219085 & 4) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v83, UnicastRoute);
            goto LABEL_151;
          }
          v68 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(v68 + *(_QWORD *)(v76 + 20232) + 168);
        }
        v18 = -1073741670;
        goto LABEL_151;
      }
      if ( v80 != 3 )
      {
        if ( v80 == 6 )
          goto LABEL_119;
LABEL_106:
        v18 = -1073741811;
        goto LABEL_151;
      }
    }
    v18 = -1073741275;
    goto LABEL_151;
  }
  if ( v80 )
  {
    if ( v80 == 1 )
    {
      v18 = -1073741270;
      goto LABEL_151;
    }
    if ( v80 <= 1 )
      goto LABEL_103;
    if ( v80 > 3 )
    {
      if ( v80 != 6 )
        goto LABEL_103;
      v65 = *(_DWORD *)(v64 + 36);
      if ( !v65 )
        goto LABEL_103;
      *(_DWORD *)(v64 + 36) = v65 + 1;
    }
  }
  if ( *(_BYTE *)(v64 + 141) )
  {
    v18 = -1073741790;
  }
  else
  {
    if ( a8 == 3 && *(_DWORD *)(v64 + 40) != 3 && ((int *)v76 == &Ipv4Global || a9 && a9[1]) )
      goto LABEL_103;
    _InterlockedAdd((volatile signed __int32 *)(v64 + 32), 1u);
    *v91 = v64;
  }
LABEL_151:
  if ( v17 )
  {
    v71 = *(_DWORD *)(v17 + 4);
    if ( v71 == 2 )
    {
      v72 = *(_BYTE *)(v17 + 69);
      if ( (v72 & 1) != 0 || (v72 & 8) == 0 )
      {
LABEL_158:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v17);
        return (unsigned int)v18;
      }
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v17 + 8) + 316LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 344LL) + 56LL), 1u);
      v71 = *(_DWORD *)(v17 + 4);
    }
    if ( v71 <= 0 )
      KeBugCheck(0x1Cu);
    goto LABEL_158;
  }
  return (unsigned int)v18;
}
