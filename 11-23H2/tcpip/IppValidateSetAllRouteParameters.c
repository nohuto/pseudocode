/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C001B9B4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C009382C (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096A10 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01B7400 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0099F34 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C009E098 (IppCreateUnicastRoute.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A3934 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB978 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00AC510 (IppFindAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Feature_3068855611__private_IsEnabledDeviceUsage @ 0x1C00D3C2C (Feature_3068855611__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteChangeEvents @ 0x1C018529C (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        _DWORD *a9,
        char *Buf2,
        __int64 a11,
        __int64 *a12)
{
  char *Src; // r14
  __int64 v14; // r13
  int v15; // ebx
  __int64 v17; // r12
  __int64 v18; // rax
  unsigned int v19; // edi
  int v20; // eax
  int IsEnabledDeviceUsage; // eax
  __int64 v22; // rdx
  _RTL_AVL_TABLE *v23; // r10
  _DWORD *v24; // r9
  unsigned int v25; // r8d
  unsigned int v26; // eax
  unsigned int v27; // edi
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 v29; // r8
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v31; // r9
  bool v32; // zf
  __int64 v34; // rax
  _RTL_AVL_TABLE *v35; // r12
  _RTL_AVL_TABLE *Parent; // rdi
  __int64 v37; // rax
  void *v38; // rcx
  char *v39; // rax
  size_t v40; // rax
  int v41; // eax
  TABLE_SEARCH_RESULT v42; // eax
  __int64 v43; // rax
  _RTL_AVL_TABLE *v44; // r12
  _RTL_AVL_TABLE *v45; // rdi
  __int64 v46; // rax
  void *v47; // rcx
  char *v48; // rax
  size_t v49; // rax
  int v50; // eax
  TABLE_SEARCH_RESULT v51; // eax
  __int64 v52; // rax
  _RTL_AVL_TABLE *v53; // r12
  _RTL_AVL_TABLE *v54; // rdi
  __int64 v55; // rax
  size_t v56; // rcx
  char *v57; // rax
  size_t v58; // rax
  int v59; // eax
  TABLE_SEARCH_RESULT v60; // eax
  int v61; // r12d
  __int64 v62; // rax
  __int64 v63; // r12
  unsigned int v64; // eax
  unsigned int v65; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v67; // bx
  _LIST_ENTRY **p_Blink; // rdi
  char v69; // al
  __int64 v70; // rax
  __int64 v71; // rax
  int v72; // eax
  int v73; // edi
  __int64 v74; // r12
  __int64 v75; // rdi
  int v76; // eax
  int v77; // r15d
  int v78; // r15d
  int v79; // r15d
  int v80; // r15d
  int v81; // r15d
  int v82; // r15d
  int v83; // eax
  __int64 v84; // rax
  __int64 UnicastRoute; // rax
  __int64 v86; // rdi
  __int64 v87; // rdx
  _OWORD *ErrorLogEntry; // rax
  unsigned __int64 v89; // rcx
  char v90; // al
  bool v91; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v92; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v93; // [rsp+48h] [rbp-B8h]
  __int64 v94; // [rsp+50h] [rbp-B0h]
  PVOID v95; // [rsp+58h] [rbp-A8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-A0h] BYREF
  TABLE_SEARCH_RESULT v97; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT v98; // [rsp+68h] [rbp-98h] BYREF
  int v99[2]; // [rsp+70h] [rbp-90h]
  size_t v100; // [rsp+78h] [rbp-88h]
  int v101; // [rsp+80h] [rbp-80h]
  PVOID NodeOrParent; // [rsp+88h] [rbp-78h] BYREF
  PVOID v103; // [rsp+90h] [rbp-70h] BYREF
  _LIST_ENTRY *v104; // [rsp+98h] [rbp-68h]
  __int64 v105; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v106; // [rsp+A8h] [rbp-58h]
  int v107[2]; // [rsp+B0h] [rbp-50h]
  __int64 *v108; // [rsp+B8h] [rbp-48h]
  __int64 v109; // [rsp+C0h] [rbp-40h]
  __int64 v110; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v111; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  int v114[8]; // [rsp+118h] [rbp+18h] BYREF

  Src = Buf2;
  v109 = a6;
  v14 = 0LL;
  v15 = 0;
  v106 = a11;
  v108 = a12;
  *(_QWORD *)v99 = *(_QWORD *)a2;
  *(_QWORD *)v107 = 0LL;
  v101 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)v99 + 40LL);
  v92 = 0;
  v105 = 0LL;
  v18 = *(_QWORD *)(*(_QWORD *)v99 + 40LL);
  v110 = a4;
  v104 = (_LIST_ENTRY *)a3;
  v94 = v17;
  v19 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL);
  v20 = (*(__int64 (__fastcall **)(__int64))(v17 + 176))(a4);
  if ( v20 != 1 )
  {
    if ( v20 != 3 || (*(_BYTE *)(a2 + 410) & 1) == 0 )
      goto LABEL_3;
    return 3221225659LL;
  }
  if ( (*(_BYTE *)(a2 + 410) & 2) != 0 )
    return 3221225659LL;
LABEL_3:
  IsEnabledDeviceUsage = Feature_3068855611__private_IsEnabledDeviceUsage();
  LODWORD(v23) = 0;
  if ( IsEnabledDeviceUsage && (a5 > v19 || a7 > v19) )
    return 3221225485LL;
  v24 = a9;
  if ( a9 )
  {
    if ( a9[2] > a9[1] )
      return 3221225485LL;
    v25 = *(unsigned __int8 *)a9;
    if ( (_BYTE)v25 != 0xFF )
    {
      if ( (unsigned __int8)v25 > a5 )
        return 3221225485LL;
      v22 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v99 + 40LL) + 16LL) + 6LL);
      if ( v25 > (unsigned int)v22 )
        return 3221225485LL;
    }
    if ( a9[3] + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v26 = a9[7];
    if ( v26 != -1 && v26 > 1 )
      return 3221225485LL;
  }
  if ( Buf2 )
  {
    v27 = (*(__int64 (__fastcall **)(char *))(v17 + 176))(Buf2);
    v93 = v27;
    if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v27 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, Buf2);
      if ( AddressOnInterfaceUnderLock )
      {
        v93 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(char *))(v17 + 176))(Buf2) <= 2
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 20LL) != 24
       || !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v17 + 28), Buf2, v29)) )
    {
      if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 176LL))(Buf2) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, Buf2);
        v23 = 0LL;
        v31 = MulticastAddressOnInterfaceUnderLock;
        v32 = MulticastAddressOnInterfaceUnderLock == 0;
      }
      else
      {
        v34 = *(_QWORD *)a2;
        v35 = (_RTL_AVL_TABLE *)(a2 + 608);
        Parent = *(_RTL_AVL_TABLE **)(a2 + 608);
        v23 = 0LL;
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        v37 = *(_QWORD *)(*(_QWORD *)(v34 + 40) + 16LL);
        v38 = (void *)*(unsigned __int16 *)(v37 + 6);
        if ( *(_QWORD *)(a2 + 616) )
        {
          if ( Parent == v35 )
          {
LABEL_35:
            Parent = 0LL;
            v42 = TableInsertAsLeft;
          }
          else
          {
            v40 = *(unsigned __int16 *)(v37 + 6);
            v95 = v38;
            while ( 1 )
            {
              v41 = memcmp(&Parent[1].DeleteCount, Buf2, v40);
              v23 = 0LL;
              if ( !v41 )
                break;
              Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
              v40 = (size_t)v95;
              if ( Parent == v35 )
                goto LABEL_35;
            }
            v42 = TableFoundNode;
            v35 = Parent;
          }
          NodeOrParent = v35;
          SearchResult = v42;
        }
        else
        {
          v39 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2 - 136, &NodeOrParent, &SearchResult);
          v23 = 0LL;
          if ( v39 )
            Parent = (_RTL_AVL_TABLE *)(v39 - 32);
          else
            Parent = 0LL;
        }
        if ( Parent )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
          if ( v31 )
            goto LABEL_66;
        }
        v43 = *(_QWORD *)a2;
        v44 = (_RTL_AVL_TABLE *)(a2 + 656);
        v45 = *(_RTL_AVL_TABLE **)(a2 + 656);
        v103 = v23;
        v97 = (int)v23;
        v46 = *(_QWORD *)(*(_QWORD *)(v43 + 40) + 16LL);
        v47 = (void *)*(unsigned __int16 *)(v46 + 6);
        if ( *(_RTL_AVL_TABLE **)(a2 + 664) == v23 )
        {
          v48 = (char *)RtlLookupElementGenericTableFullAvl(v45, Buf2, &v103, &v97);
          v23 = 0LL;
          v45 = v48 ? (_RTL_AVL_TABLE *)(v48 - 32) : 0LL;
        }
        else
        {
          if ( v45 == v44 )
          {
LABEL_48:
            v45 = v23;
            v51 = TableInsertAsLeft;
          }
          else
          {
            v49 = *(unsigned __int16 *)(v46 + 6);
            v95 = v47;
            while ( 1 )
            {
              v50 = memcmp(&v45->OrderedPointer, Buf2, v49);
              v23 = 0LL;
              if ( !v50 )
                break;
              v45 = (_RTL_AVL_TABLE *)v45->BalancedRoot.Parent;
              v49 = (size_t)v95;
              if ( v45 == v44 )
                goto LABEL_48;
            }
            v51 = TableFoundNode;
            v44 = v45;
          }
          v103 = v44;
          v97 = v51;
        }
        if ( v45 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)&v45[-1].DeleteCount, 1LL);
          if ( v31 )
          {
LABEL_66:
            if ( *(_DWORD *)(v31 + 24) != 1 || *(int *)(v31 + 104) >= 3 )
            {
              Src = (char *)v23;
              IppDereferenceLocalAddress(v31);
              LODWORD(v23) = 0;
LABEL_71:
              v24 = a9;
              v17 = v94;
              v91 = (char)v23;
              goto LABEL_105;
            }
            IppDereferenceLocalAddress(v31);
            v23 = 0LL;
LABEL_69:
            v61 = v93;
            if ( v93 )
            {
              memset(&LockHandle, 0, sizeof(LockHandle));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 296), &LockHandle);
              while ( *(_DWORD *)(a2 + 304) )
                ;
              if ( v93 == 2 )
                v61 = 1;
              Context.Signature = 0LL;
              v62 = *(_QWORD *)a2;
              v93 = v61;
              v63 = *(_QWORD *)(a2 + 344);
              LODWORD(v100) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v62 + 40) + 16LL) + 6LL);
              v64 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, (unsigned int)v100);
              v65 = RtlCompute37Hash(v64, a2 + 8, 4LL) | 0x80000000;
              *(_OWORD *)&Context.ChainHead = 0LL;
              memset(&v111, 0, sizeof(v111));
              _InterlockedAdd((volatile signed __int32 *)(v63 + 8), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v63) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &v111);
                _InterlockedAdd((volatile signed __int32 *)(v63 + 8), 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111);
              }
              NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v63 + 16), v65, &Context);
              if ( NextEntryHashTable )
              {
                v67 = v100;
                do
                {
                  p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                  if ( NextEntryHashTable[-2].Signature == a2
                    && (!v104 || p_Blink[2] == v104)
                    && !memcmp(p_Blink + 17, Buf2, v67)
                    && (!v14 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v14 + 64)) )
                  {
                    v14 = (__int64)p_Blink;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v63 + 16), &Context);
                }
                while ( NextEntryHashTable );
                v15 = v101;
                if ( v14 )
                {
                  if ( *(_DWORD *)(v14 + 4) == 1 )
                  {
                    v69 = *(_BYTE *)(v14 + 69);
                    if ( (v69 & 1) == 0 && (v69 & 8) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(a2 + 316));
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 344) + 56LL));
                      if ( *(_DWORD *)(a2 + 316) < v15 )
                        *(_DWORD *)(a2 + 316) &= v15;
                      v70 = *(_QWORD *)(a2 + 344);
                      if ( *(_DWORD *)(v70 + 56) < v15 )
                        *(_DWORD *)(v70 + 56) &= v15;
                    }
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v14 + 4), 1u);
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
              if ( !v14 )
                v14 = IppCreateAndInitializeNeighbor(a2, (__int64)v104, (__int64)Buf2, v93);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LODWORD(v23) = 0;
              if ( !v14 )
              {
                LODWORD(v71) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v71 + *(_QWORD *)(v94 + 20232) + 168);
                return 3221225626LL;
              }
            }
            else
            {
              Src = (char *)v23;
            }
            goto LABEL_71;
          }
        }
        v52 = *(_QWORD *)a2;
        v53 = (_RTL_AVL_TABLE *)(a2 + 632);
        v54 = *(_RTL_AVL_TABLE **)(a2 + 632);
        v95 = v23;
        v98 = (int)v23;
        v55 = *(_QWORD *)(*(_QWORD *)(v52 + 40) + 16LL);
        v56 = *(unsigned __int16 *)(v55 + 6);
        if ( *(_RTL_AVL_TABLE **)(a2 + 640) == v23 )
        {
          v57 = (char *)RtlLookupElementGenericTableFullAvl(v54, Buf2, &v95, &v98);
          v23 = 0LL;
          if ( v57 )
            v54 = (_RTL_AVL_TABLE *)(v57 - 32);
          else
            v54 = 0LL;
        }
        else
        {
          if ( v54 == v53 )
          {
LABEL_61:
            v54 = v23;
            v60 = TableInsertAsLeft;
          }
          else
          {
            v58 = *(unsigned __int16 *)(v55 + 6);
            v100 = v56;
            while ( 1 )
            {
              v59 = memcmp(&v54->OrderedPointer, Buf2, v58);
              v23 = 0LL;
              if ( !v59 )
                break;
              v54 = (_RTL_AVL_TABLE *)v54->BalancedRoot.Parent;
              v58 = v100;
              if ( v54 == v53 )
                goto LABEL_61;
            }
            v60 = TableFoundNode;
            v53 = v54;
          }
          v95 = v53;
          v98 = v60;
        }
        if ( !v54 )
          goto LABEL_69;
        CarAcquireCacheAwareReference(*(_QWORD *)&v54[-1].DeleteCount, 1LL);
        v32 = v31 == 0;
      }
      if ( v32 )
        goto LABEL_69;
      goto LABEL_66;
    }
    return 3221225485LL;
  }
  v91 = v106 != 0;
LABEL_105:
  if ( !v24 )
    goto LABEL_112;
  if ( !Src )
  {
    v72 = v24[7];
    if ( v72 != -1 && v72 )
      goto LABEL_111;
LABEL_112:
    LOBYTE(v24) = a7;
    LOBYTE(v22) = a5;
    (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *, int *, unsigned __int16 *))(v17 + 184))(
      v110,
      v22,
      v109,
      v24,
      v114,
      &v92);
    v73 = v99[0];
    PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v99 + 512LL), v114, v92, 0LL, &v105);
    v74 = v105;
    LODWORD(v23) = 0;
    if ( v105 )
    {
      *(_QWORD *)v107 = v105;
      v75 = v105;
      while ( 1 )
      {
        if ( a2 == -16 || *(_QWORD *)(a2 + 16) == *(_QWORD *)(*(_QWORD *)(v75 + 48) + 16LL) )
        {
          if ( !Src )
            break;
          v76 = memcmp(Src, (const void *)(v75 + 160), *(unsigned __int16 *)(*(_QWORD *)(v94 + 16) + 6LL));
          LODWORD(v23) = 0;
          if ( !v76 )
            break;
        }
        v75 = *(_QWORD *)(v75 + 8) - 8LL;
        if ( v75 == v74 )
          goto LABEL_119;
      }
      if ( !v75 )
      {
LABEL_119:
        v73 = v99[0];
        goto LABEL_120;
      }
      if ( !a1 )
        goto LABEL_136;
      v80 = a1 - 1;
      if ( !v80 )
      {
        v15 = -1073741270;
        goto LABEL_157;
      }
      v81 = v80 - 1;
      if ( !v81 )
        goto LABEL_136;
      v82 = v81 - 1;
      if ( !v82 )
        goto LABEL_136;
      if ( v82 == 3 )
      {
        v83 = *(_DWORD *)(v75 + 36);
        if ( v83 )
        {
          *(_DWORD *)(v75 + 36) = v83 + 1;
LABEL_136:
          if ( *(_BYTE *)(v75 + 141) )
          {
            v15 = -1073741790;
            goto LABEL_157;
          }
          if ( a8 != 3 || *(_DWORD *)(v75 + 40) == 3 || (int *)v94 != &Ipv4Global && (!a9 || !a9[1]) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v75 + 32), 1u);
            *v108 = v75;
            goto LABEL_157;
          }
        }
      }
LABEL_111:
      v15 = -1073741811;
      goto LABEL_157;
    }
LABEL_120:
    if ( a1 )
    {
      v77 = a1 - 1;
      if ( !v77 )
        goto LABEL_125;
      v78 = v77 - 1;
      if ( !v78 )
        goto LABEL_125;
      v79 = v78 - 1;
      if ( v79 )
      {
        if ( v79 != 3 )
          goto LABEL_111;
LABEL_125:
        if ( a8 == 3 && *(_DWORD *)(a2 + 524) >= 0x64u )
        {
          v15 = -1073741670;
        }
        else
        {
          v84 = v14;
          if ( v91 )
            v84 = v106;
          UnicastRoute = IppCreateUnicastRoute(v73, (int)v114, v92, v107[0], a2, v91, v84, Src);
          LODWORD(v23) = 0;
          v86 = UnicastRoute;
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(v94 + 19722) )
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
            *(_DWORD *)(v86 + 40) = a8;
            *(_BYTE *)(v86 + 64) = 0;
            v89 = MEMORY[0xFFFFF78000000008];
            *(_BYTE *)(v86 + 29) |= 3u;
            *(_DWORD *)(v86 + 108) = 256;
            *(_DWORD *)(v86 + 112) = 3;
            *(_DWORD *)(v86 + 100) = -1;
            *(_DWORD *)(v86 + 104) = -1;
            *(_DWORD *)(v86 + 96) = v89 / 0x2710 / 0x1F4;
            *(_BYTE *)(v86 + 28) = (Src == 0LL ? 0x10 : 0) | v91 & 0xEF | *(_BYTE *)(v86 + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute(v114, v92, v86);
            ++*(_DWORD *)(v86 + 36);
            _InterlockedAdd((volatile signed __int32 *)(v86 + 32), 1u);
            *v108 = v86;
            if ( (byte_1C0222705 & 4) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v99, v86);
            LODWORD(v23) = 0;
          }
          else
          {
            v15 = -1073741670;
            v87 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(v87 + *(_QWORD *)(v94 + 20232) + 168);
          }
        }
        goto LABEL_157;
      }
    }
    v15 = -1073741275;
    goto LABEL_157;
  }
  v22 = 1LL;
  if ( (unsigned __int8)(*((_BYTE *)v24 + 26) - 1) > 0xFDu )
    goto LABEL_112;
  v15 = -1073741811;
LABEL_157:
  if ( v14 )
  {
    if ( *(_DWORD *)(v14 + 4) == 2 )
    {
      v90 = *(_BYTE *)(v14 + 69);
      if ( (v90 & 1) == 0 && (v90 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v14 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 344LL) + 56LL), 1u);
      }
    }
    if ( *(_DWORD *)(v14 + 4) <= (int)v23 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v14);
  }
  return (unsigned int)v15;
}
