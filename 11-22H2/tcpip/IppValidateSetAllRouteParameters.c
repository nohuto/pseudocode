/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C001B9B4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C00930AC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096290 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01B6550 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00997B4 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C009D918 (IppCreateUnicastRoute.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A31B4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB0F8 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00ABC90 (IppFindAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteChangeEvents @ 0x1C0184548 (IppLogRouteChangeEvents.c)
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
  __int64 v12; // r12
  char *Src; // r14
  __int64 v16; // rdi
  __int64 v17; // r13
  int v18; // ebx
  __int64 (__fastcall *v19)(__int64); // rax
  int v20; // eax
  __int64 v21; // rdx
  _DWORD *v22; // r9
  _RTL_AVL_TABLE *v23; // r10
  unsigned int v24; // r8d
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v31; // r8
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v33; // r9
  bool v34; // zf
  __int64 v36; // rax
  _RTL_AVL_TABLE *v37; // r12
  _RTL_AVL_TABLE *Parent; // rdi
  __int64 v39; // rax
  void *v40; // rcx
  char *v41; // rax
  size_t v42; // rax
  int v43; // eax
  TABLE_SEARCH_RESULT v44; // eax
  __int64 v45; // rax
  _RTL_AVL_TABLE *v46; // r12
  _RTL_AVL_TABLE *v47; // rdi
  __int64 v48; // rax
  void *v49; // rcx
  char *v50; // rax
  size_t v51; // rax
  int v52; // eax
  TABLE_SEARCH_RESULT v53; // eax
  __int64 v54; // rax
  _RTL_AVL_TABLE *v55; // r12
  _RTL_AVL_TABLE *v56; // rdi
  __int64 v57; // rax
  size_t v58; // rcx
  char *v59; // rax
  size_t v60; // rax
  int v61; // eax
  TABLE_SEARCH_RESULT v62; // eax
  int v63; // r12d
  __int64 v64; // rax
  __int64 v65; // r12
  unsigned int v66; // eax
  unsigned int v67; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v69; // bx
  _LIST_ENTRY **p_Blink; // rdi
  char v71; // al
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // r12
  __int64 v76; // rdi
  int v77; // eax
  int v78; // r15d
  int v79; // r15d
  int v80; // r15d
  int v81; // r15d
  int v82; // r15d
  int v83; // r15d
  int v84; // eax
  __int64 v85; // rax
  __int64 UnicastRoute; // rax
  __int64 v87; // rdi
  __int64 v88; // rdx
  _OWORD *ErrorLogEntry; // rax
  unsigned __int64 v90; // rcx
  char v91; // al
  bool v92; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v93; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v94; // [rsp+48h] [rbp-B8h]
  __int64 v95; // [rsp+50h] [rbp-B0h]
  PVOID v96; // [rsp+58h] [rbp-A8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-A0h] BYREF
  TABLE_SEARCH_RESULT v98; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT v99; // [rsp+68h] [rbp-98h] BYREF
  size_t v100; // [rsp+70h] [rbp-90h]
  int v101; // [rsp+78h] [rbp-88h]
  int v102[2]; // [rsp+80h] [rbp-80h]
  PVOID NodeOrParent; // [rsp+88h] [rbp-78h] BYREF
  PVOID v104; // [rsp+90h] [rbp-70h] BYREF
  _LIST_ENTRY *v105; // [rsp+98h] [rbp-68h]
  __int64 v106; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v107; // [rsp+A8h] [rbp-58h]
  int v108[2]; // [rsp+B0h] [rbp-50h]
  __int64 *v109; // [rsp+B8h] [rbp-48h]
  __int64 v110; // [rsp+C0h] [rbp-40h]
  __int64 v111; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v112; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  int v115[8]; // [rsp+118h] [rbp+18h] BYREF

  v12 = *(_QWORD *)a2;
  Src = Buf2;
  v110 = a6;
  v16 = *(_QWORD *)(v12 + 40);
  v107 = a11;
  v109 = a12;
  *(_QWORD *)v108 = 0LL;
  v17 = 0LL;
  v93 = 0;
  v18 = 0;
  v106 = 0LL;
  v101 = 0;
  v19 = *(__int64 (__fastcall **)(__int64))(v16 + 176);
  v111 = a4;
  v105 = (_LIST_ENTRY *)a3;
  *(_QWORD *)v102 = v12;
  v95 = v16;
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
  LODWORD(v23) = 0;
  if ( a9 )
  {
    if ( a9[2] > a9[1] )
      return 3221225485LL;
    v24 = *(unsigned __int8 *)a9;
    if ( (_BYTE)v24 != 0xFF )
    {
      if ( (unsigned __int8)v24 > a5 )
        return 3221225485LL;
      v21 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
      if ( v24 > (unsigned int)v21 )
        return 3221225485LL;
    }
    if ( a9[3] + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v25 = a9[7];
    if ( v25 != -1 && v25 > 1 )
      return 3221225485LL;
  }
  if ( Buf2 )
  {
    v26 = (*(__int64 (__fastcall **)(char *))(v16 + 176))(Buf2);
    v29 = v26;
    v94 = v26;
    if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v26 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, Buf2);
      if ( AddressOnInterfaceUnderLock )
      {
        v94 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(char *, __int64, __int64, __int64))(v16 + 176))(Buf2, v27, v28, v29) <= 2
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 20LL) != 24
       || !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v16 + 28), Buf2, v31)) )
    {
      if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 176LL))(Buf2) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf2);
        v23 = 0LL;
        v33 = MulticastAddressOnInterfaceUnderLock;
        v34 = MulticastAddressOnInterfaceUnderLock == 0;
      }
      else
      {
        v36 = *(_QWORD *)a2;
        v37 = (_RTL_AVL_TABLE *)(a2 + 608);
        Parent = *(_RTL_AVL_TABLE **)(a2 + 608);
        v23 = 0LL;
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        v39 = *(_QWORD *)(*(_QWORD *)(v36 + 40) + 16LL);
        v40 = (void *)*(unsigned __int16 *)(v39 + 6);
        if ( *(_QWORD *)(a2 + 616) )
        {
          if ( Parent == v37 )
          {
LABEL_32:
            Parent = 0LL;
            v44 = TableInsertAsLeft;
          }
          else
          {
            v42 = *(unsigned __int16 *)(v39 + 6);
            v96 = v40;
            while ( 1 )
            {
              v43 = memcmp(&Parent[1].DeleteCount, Buf2, v42);
              v23 = 0LL;
              if ( !v43 )
                break;
              Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
              v42 = (size_t)v96;
              if ( Parent == v37 )
                goto LABEL_32;
            }
            v44 = TableFoundNode;
            v37 = Parent;
          }
          NodeOrParent = v37;
          SearchResult = v44;
        }
        else
        {
          v41 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2 - 136, &NodeOrParent, &SearchResult);
          v23 = 0LL;
          if ( v41 )
            Parent = (_RTL_AVL_TABLE *)(v41 - 32);
          else
            Parent = 0LL;
        }
        if ( Parent )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
          if ( v33 )
            goto LABEL_63;
        }
        v45 = *(_QWORD *)a2;
        v46 = (_RTL_AVL_TABLE *)(a2 + 656);
        v47 = *(_RTL_AVL_TABLE **)(a2 + 656);
        v104 = v23;
        v98 = (int)v23;
        v48 = *(_QWORD *)(*(_QWORD *)(v45 + 40) + 16LL);
        v49 = (void *)*(unsigned __int16 *)(v48 + 6);
        if ( *(_RTL_AVL_TABLE **)(a2 + 664) == v23 )
        {
          v50 = (char *)RtlLookupElementGenericTableFullAvl(v47, Buf2, &v104, &v98);
          v23 = 0LL;
          v47 = v50 ? (_RTL_AVL_TABLE *)(v50 - 32) : 0LL;
        }
        else
        {
          if ( v47 == v46 )
          {
LABEL_45:
            v47 = v23;
            v53 = TableInsertAsLeft;
          }
          else
          {
            v51 = *(unsigned __int16 *)(v48 + 6);
            v96 = v49;
            while ( 1 )
            {
              v52 = memcmp(&v47->OrderedPointer, Buf2, v51);
              v23 = 0LL;
              if ( !v52 )
                break;
              v47 = (_RTL_AVL_TABLE *)v47->BalancedRoot.Parent;
              v51 = (size_t)v96;
              if ( v47 == v46 )
                goto LABEL_45;
            }
            v53 = TableFoundNode;
            v46 = v47;
          }
          v104 = v46;
          v98 = v53;
        }
        if ( v47 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)&v47[-1].DeleteCount, 1LL);
          if ( v33 )
          {
LABEL_63:
            if ( *(_DWORD *)(v33 + 24) != 1 || *(int *)(v33 + 104) >= 3 )
            {
              Src = (char *)v23;
              IppDereferenceLocalAddress(v33);
              LODWORD(v23) = 0;
LABEL_68:
              v22 = a9;
              v16 = v95;
              v12 = *(_QWORD *)v102;
              v92 = (char)v23;
              goto LABEL_102;
            }
            IppDereferenceLocalAddress(v33);
            v23 = 0LL;
LABEL_66:
            v63 = v94;
            if ( v94 )
            {
              memset(&LockHandle, 0, sizeof(LockHandle));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 296), &LockHandle);
              while ( *(_DWORD *)(a2 + 304) )
                ;
              if ( v94 == 2 )
                v63 = 1;
              Context.Signature = 0LL;
              v64 = *(_QWORD *)a2;
              v94 = v63;
              v65 = *(_QWORD *)(a2 + 344);
              LODWORD(v100) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v64 + 40) + 16LL) + 6LL);
              v66 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, (unsigned int)v100);
              v67 = RtlCompute37Hash(v66, a2 + 8, 4LL) | 0x80000000;
              *(_OWORD *)&Context.ChainHead = 0LL;
              memset(&v112, 0, sizeof(v112));
              _InterlockedAdd((volatile signed __int32 *)(v65 + 8), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v65) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v65 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v65, &v112);
                _InterlockedAdd((volatile signed __int32 *)(v65 + 8), 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v112);
              }
              NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v65 + 16), v67, &Context);
              if ( NextEntryHashTable )
              {
                v69 = v100;
                do
                {
                  p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                  if ( NextEntryHashTable[-2].Signature == a2
                    && (!v105 || p_Blink[2] == v105)
                    && !memcmp(p_Blink + 17, Buf2, v69)
                    && (!v17 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v17 + 64)) )
                  {
                    v17 = (__int64)p_Blink;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v65 + 16), &Context);
                }
                while ( NextEntryHashTable );
                v18 = v101;
                if ( v17 )
                {
                  if ( *(_DWORD *)(v17 + 4) == 1 )
                  {
                    v71 = *(_BYTE *)(v17 + 69);
                    if ( (v71 & 1) == 0 && (v71 & 8) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(a2 + 316));
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 344) + 56LL));
                      if ( *(_DWORD *)(a2 + 316) < v18 )
                        *(_DWORD *)(a2 + 316) &= v18;
                      v72 = *(_QWORD *)(a2 + 344);
                      if ( *(_DWORD *)(v72 + 56) < v18 )
                        *(_DWORD *)(v72 + 56) &= v18;
                    }
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v17 + 4), 1u);
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v65 + 8));
              if ( !v17 )
                v17 = IppCreateAndInitializeNeighbor(a2, (__int64)v105, (__int64)Buf2, v94);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LODWORD(v23) = 0;
              if ( !v17 )
              {
                LODWORD(v73) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v73 + *(_QWORD *)(v95 + 20232) + 168);
                return 3221225626LL;
              }
            }
            else
            {
              Src = (char *)v23;
            }
            goto LABEL_68;
          }
        }
        v54 = *(_QWORD *)a2;
        v55 = (_RTL_AVL_TABLE *)(a2 + 632);
        v56 = *(_RTL_AVL_TABLE **)(a2 + 632);
        v96 = v23;
        v99 = (int)v23;
        v57 = *(_QWORD *)(*(_QWORD *)(v54 + 40) + 16LL);
        v58 = *(unsigned __int16 *)(v57 + 6);
        if ( *(_RTL_AVL_TABLE **)(a2 + 640) == v23 )
        {
          v59 = (char *)RtlLookupElementGenericTableFullAvl(v56, Buf2, &v96, &v99);
          v23 = 0LL;
          if ( v59 )
            v56 = (_RTL_AVL_TABLE *)(v59 - 32);
          else
            v56 = 0LL;
        }
        else
        {
          if ( v56 == v55 )
          {
LABEL_58:
            v56 = v23;
            v62 = TableInsertAsLeft;
          }
          else
          {
            v60 = *(unsigned __int16 *)(v57 + 6);
            v100 = v58;
            while ( 1 )
            {
              v61 = memcmp(&v56->OrderedPointer, Buf2, v60);
              v23 = 0LL;
              if ( !v61 )
                break;
              v56 = (_RTL_AVL_TABLE *)v56->BalancedRoot.Parent;
              v60 = v100;
              if ( v56 == v55 )
                goto LABEL_58;
            }
            v62 = TableFoundNode;
            v55 = v56;
          }
          v96 = v55;
          v99 = v62;
        }
        if ( !v56 )
          goto LABEL_66;
        CarAcquireCacheAwareReference(*(_QWORD *)&v56[-1].DeleteCount, 1LL);
        v34 = v33 == 0;
      }
      if ( v34 )
        goto LABEL_66;
      goto LABEL_63;
    }
    return 3221225485LL;
  }
  v92 = v107 != 0;
LABEL_102:
  if ( v22 )
  {
    if ( Src )
    {
      if ( (unsigned __int8)(*((_BYTE *)v22 + 26) - 1) <= 0xFDu )
        goto LABEL_105;
    }
    else
    {
      v74 = v22[7];
      if ( v74 != -1 && v74 )
        goto LABEL_105;
    }
  }
  LOBYTE(v22) = a7;
  LOBYTE(v21) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *, int *, unsigned __int16 *))(v16 + 184))(
    v111,
    v21,
    v110,
    v22,
    v115,
    &v93);
  PtGetExactMatch(*(_QWORD *)(v12 + 512), v115, v93, 0LL, &v106);
  v75 = v106;
  LODWORD(v23) = 0;
  if ( !v106 )
    goto LABEL_115;
  *(_QWORD *)v108 = v106;
  v76 = v106;
  while ( 1 )
  {
    if ( a2 == -16 || *(_QWORD *)(a2 + 16) == *(_QWORD *)(*(_QWORD *)(v76 + 48) + 16LL) )
    {
      if ( !Src )
        break;
      v77 = memcmp(Src, (const void *)(v76 + 160), *(unsigned __int16 *)(*(_QWORD *)(v95 + 16) + 6LL));
      LODWORD(v23) = 0;
      if ( !v77 )
        break;
    }
    v76 = *(_QWORD *)(v76 + 8) - 8LL;
    if ( v76 == v75 )
      goto LABEL_115;
  }
  if ( !v76 )
  {
LABEL_115:
    if ( a1 )
    {
      v78 = a1 - 1;
      if ( !v78 )
        goto LABEL_120;
      v79 = v78 - 1;
      if ( !v79 )
        goto LABEL_120;
      v80 = v79 - 1;
      if ( v80 )
      {
        if ( v80 != 3 )
          goto LABEL_105;
LABEL_120:
        if ( a8 == 3 && *(_DWORD *)(a2 + 524) >= 0x64u )
        {
          v18 = -1073741670;
        }
        else
        {
          v85 = v17;
          if ( v92 )
            v85 = v107;
          UnicastRoute = IppCreateUnicastRoute(v102[0], (int)v115, v93, v108[0], a2, v92, v85, Src);
          LODWORD(v23) = 0;
          v87 = UnicastRoute;
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(v95 + 19722) )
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
            *(_DWORD *)(v87 + 40) = a8;
            *(_BYTE *)(v87 + 64) = 0;
            v90 = MEMORY[0xFFFFF78000000008];
            *(_BYTE *)(v87 + 29) |= 3u;
            *(_DWORD *)(v87 + 108) = 256;
            *(_DWORD *)(v87 + 112) = 3;
            *(_DWORD *)(v87 + 100) = -1;
            *(_DWORD *)(v87 + 104) = -1;
            *(_DWORD *)(v87 + 96) = v90 / 0x2710 / 0x1F4;
            *(_BYTE *)(v87 + 28) = (Src == 0LL ? 0x10 : 0) | v92 & 0xEF | *(_BYTE *)(v87 + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute(v115, v93, v87);
            ++*(_DWORD *)(v87 + 36);
            _InterlockedAdd((volatile signed __int32 *)(v87 + 32), 1u);
            *v109 = v87;
            if ( (byte_1C0221745 & 4) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v102, v87);
            LODWORD(v23) = 0;
          }
          else
          {
            v18 = -1073741670;
            v88 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(v88 + *(_QWORD *)(v95 + 20232) + 168);
          }
        }
        goto LABEL_152;
      }
    }
    v18 = -1073741275;
    goto LABEL_152;
  }
  if ( a1 )
  {
    v81 = a1 - 1;
    if ( !v81 )
    {
      v18 = -1073741270;
      goto LABEL_152;
    }
    v82 = v81 - 1;
    if ( v82 )
    {
      v83 = v82 - 1;
      if ( v83 )
      {
        if ( v83 != 3 )
          goto LABEL_105;
        v84 = *(_DWORD *)(v76 + 36);
        if ( !v84 )
          goto LABEL_105;
        *(_DWORD *)(v76 + 36) = v84 + 1;
      }
    }
  }
  if ( *(_BYTE *)(v76 + 141) )
  {
    v18 = -1073741790;
    goto LABEL_152;
  }
  if ( a8 != 3 || *(_DWORD *)(v76 + 40) == 3 || (int *)v95 != &Ipv4Global && (!a9 || !a9[1]) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v76 + 32), 1u);
    *v109 = v76;
    goto LABEL_152;
  }
LABEL_105:
  v18 = -1073741811;
LABEL_152:
  if ( v17 )
  {
    if ( *(_DWORD *)(v17 + 4) == 2 )
    {
      v91 = *(_BYTE *)(v17 + 69);
      if ( (v91 & 1) == 0 && (v91 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v17 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 344LL) + 56LL), 1u);
      }
    }
    if ( *(_DWORD *)(v17 + 4) <= (int)v23 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v17);
  }
  return (unsigned int)v18;
}
