/*
 * XREFs of IppValidateSetAllRouteParameters
 * Callers:
 *     IppUpdateUnicastRouteUnderLock
 *     Ipv4SetAllRouteParameters
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     Feature_3068855611__private_IsEnabledDeviceUsage
 *     INET_IS_ADDR_LOOPBACK
 *     IppCleanupNeighbor
 *     IppCreateAndInitializeNeighbor
 *     IppCreateBroadcastAddressForRoute
 *     IppCreateUnicastRoute
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppLogRouteChangeEvents
 *     memcmp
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
        char *a,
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
  RTL_AVL_TABLE *v23; // r10
  _DWORD *v24; // r9
  unsigned int v25; // r8d
  unsigned int v26; // eax
  int v27; // edi
  char *AddressOnInterfaceUnderLock; // rax
  char *MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v30; // r9
  bool v31; // zf
  __int64 v33; // rax
  RTL_AVL_TABLE *v34; // r12
  RTL_AVL_TABLE *Parent; // rdi
  __int64 v36; // rax
  void *v37; // rcx
  char *v38; // rax
  size_t v39; // rax
  int v40; // eax
  TABLE_SEARCH_RESULT v41; // eax
  __int64 v42; // rax
  RTL_AVL_TABLE *v43; // r12
  RTL_AVL_TABLE *v44; // rdi
  __int64 v45; // rax
  void *v46; // rcx
  char *v47; // rax
  size_t v48; // rax
  int v49; // eax
  TABLE_SEARCH_RESULT v50; // eax
  __int64 v51; // rax
  RTL_AVL_TABLE *v52; // r12
  RTL_AVL_TABLE *v53; // rdi
  __int64 v54; // rax
  size_t v55; // rcx
  char *v56; // rax
  size_t v57; // rax
  int v58; // eax
  TABLE_SEARCH_RESULT v59; // eax
  int v60; // r12d
  __int64 v61; // rax
  __int64 v62; // r12
  unsigned int v63; // eax
  unsigned int v64; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v66; // bx
  _LIST_ENTRY **p_Blink; // rdi
  char v68; // al
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rdi
  __int64 v73; // r12
  __int64 v74; // rdi
  int v75; // eax
  int v76; // r15d
  int v77; // r15d
  int v78; // r15d
  int v79; // r15d
  int v80; // r15d
  int v81; // r15d
  int v82; // eax
  __int64 v83; // rax
  __int64 UnicastRoute; // rax
  __int64 v85; // rdi
  __int64 v86; // rdx
  _OWORD *ErrorLogEntry; // rax
  __int64 v88; // rdx
  char v89; // al
  bool v90; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v91; // [rsp+44h] [rbp-BCh] BYREF
  int v92; // [rsp+48h] [rbp-B8h]
  __int64 v93; // [rsp+50h] [rbp-B0h]
  PVOID v94; // [rsp+58h] [rbp-A8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-A0h] BYREF
  TABLE_SEARCH_RESULT v96; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT v97; // [rsp+68h] [rbp-98h] BYREF
  int v98[2]; // [rsp+70h] [rbp-90h]
  size_t v99; // [rsp+78h] [rbp-88h]
  int v100; // [rsp+80h] [rbp-80h]
  PVOID NodeOrParent; // [rsp+88h] [rbp-78h] BYREF
  PVOID v102; // [rsp+90h] [rbp-70h] BYREF
  _LIST_ENTRY *v103; // [rsp+98h] [rbp-68h]
  __int64 v104; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v105; // [rsp+A8h] [rbp-58h]
  int v106[2]; // [rsp+B0h] [rbp-50h]
  __int64 *v107; // [rsp+B8h] [rbp-48h]
  __int64 v108; // [rsp+C0h] [rbp-40h]
  __int64 v109; // [rsp+C8h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE v110; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  int v113[8]; // [rsp+118h] [rbp+18h] BYREF

  Src = a;
  v108 = a6;
  v14 = 0LL;
  v15 = 0;
  v105 = a11;
  v107 = a12;
  *(_QWORD *)v98 = *(_QWORD *)a2;
  *(_QWORD *)v106 = 0LL;
  v100 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)v98 + 40LL);
  v91 = 0;
  v104 = 0LL;
  v18 = *(_QWORD *)(*(_QWORD *)v98 + 40LL);
  v109 = a4;
  v103 = (_LIST_ENTRY *)a3;
  v93 = v17;
  v19 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL);
  v20 = (*(__int64 (__fastcall **)(__int64))(v17 + 176))(a4);
  if ( v20 != 1 )
  {
    if ( v20 != 3 || (*(_BYTE *)(a2 + 410) & 1) == 0 )
    {
      goto LABEL_3;
    }
    return 3221225659LL;
  }
  if ( (*(_BYTE *)(a2 + 410) & 2) != 0 )
  {
    return 3221225659LL;
  }
LABEL_3:
  IsEnabledDeviceUsage = Feature_3068855611__private_IsEnabledDeviceUsage();
  LODWORD(v23) = 0;
  if ( IsEnabledDeviceUsage && (a5 > v19 || a7 > v19) )
  {
    return 3221225485LL;
  }
  v24 = a9;
  if ( a9 )
  {
    if ( a9[2] > a9[1] )
    {
      return 3221225485LL;
    }
    v25 = *(unsigned __int8 *)a9;
    if ( (_BYTE)v25 != 0xFF )
    {
      if ( (unsigned __int8)v25 > a5 )
      {
        return 3221225485LL;
      }
      v22 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v98 + 40LL) + 16LL) + 6LL);
      if ( v25 > (unsigned int)v22 )
      {
        return 3221225485LL;
      }
    }
    if ( a9[3] + 0x80000000 <= 0x7FFFFFFE )
    {
      return 3221225485LL;
    }
    v26 = a9[7];
    if ( v26 != -1 && v26 > 1 )
    {
      return 3221225485LL;
    }
  }
  if ( a )
  {
    v27 = (*(__int64 (__fastcall **)(char *))(v17 + 176))(a);
    v92 = v27;
    if ( *(int **)(*(_QWORD *)a2 + 40LL) == &Ipv4Global && v27 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, a);
      if ( AddressOnInterfaceUnderLock )
      {
        v92 = *((_DWORD *)AddressOnInterfaceUnderLock + 6);
        IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
      }
    }
    if ( (*(int (__fastcall **)(char *))(v17 + 176))(a) <= 2
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 20LL) != 24 || !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v17 + 28), a)) )
    {
      if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 176LL))(a) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a2, a);
        v23 = 0LL;
        v30 = (__int64)MulticastAddressOnInterfaceUnderLock;
        v31 = MulticastAddressOnInterfaceUnderLock == 0LL;
      }
      else
      {
        v33 = *(_QWORD *)a2;
        v34 = (RTL_AVL_TABLE *)(a2 + 608);
        Parent = *(RTL_AVL_TABLE **)(a2 + 608);
        v23 = 0LL;
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        v36 = *(_QWORD *)(*(_QWORD *)(v33 + 40) + 16LL);
        v37 = (void *)*(unsigned __int16 *)(v36 + 6);
        if ( *(_QWORD *)(a2 + 616) )
        {
          if ( Parent == v34 )
          {
LABEL_35:
            Parent = 0LL;
            v41 = TableInsertAsLeft;
          }
          else
          {
            v39 = *(unsigned __int16 *)(v36 + 6);
            v94 = v37;
            while ( 1 )
            {
              v40 = memcmp(&Parent[1].DeleteCount, a, v39);
              v23 = 0LL;
              if ( !v40 )
              {
                break;
              }
              Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
              v39 = (size_t)v94;
              if ( Parent == v34 )
              {
                goto LABEL_35;
              }
            }
            v41 = TableFoundNode;
            v34 = Parent;
          }
          NodeOrParent = v34;
          SearchResult = v41;
        }
        else
        {
          v38 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a - 136, &NodeOrParent, &SearchResult);
          v23 = 0LL;
          if ( v38 )
          {
            Parent = (RTL_AVL_TABLE *)(v38 - 32);
          }
          else
          {
            Parent = 0LL;
          }
        }
        if ( Parent )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1);
          if ( v30 )
          {
            goto LABEL_66;
          }
        }
        v42 = *(_QWORD *)a2;
        v43 = (RTL_AVL_TABLE *)(a2 + 656);
        v44 = *(RTL_AVL_TABLE **)(a2 + 656);
        v102 = v23;
        v96 = (int)v23;
        v45 = *(_QWORD *)(*(_QWORD *)(v42 + 40) + 16LL);
        v46 = (void *)*(unsigned __int16 *)(v45 + 6);
        if ( *(RTL_AVL_TABLE **)(a2 + 664) == v23 )
        {
          v47 = (char *)RtlLookupElementGenericTableFullAvl(v44, a, &v102, &v96);
          v23 = 0LL;
          v44 = v47 ? (RTL_AVL_TABLE *)(v47 - 32) : 0LL;
        }
        else
        {
          if ( v44 == v43 )
          {
LABEL_48:
            v44 = v23;
            v50 = TableInsertAsLeft;
          }
          else
          {
            v48 = *(unsigned __int16 *)(v45 + 6);
            v94 = v46;
            while ( 1 )
            {
              v49 = memcmp(&v44->OrderedPointer, a, v48);
              v23 = 0LL;
              if ( !v49 )
              {
                break;
              }
              v44 = (RTL_AVL_TABLE *)v44->BalancedRoot.Parent;
              v48 = (size_t)v94;
              if ( v44 == v43 )
              {
                goto LABEL_48;
              }
            }
            v50 = TableFoundNode;
            v43 = v44;
          }
          v102 = v43;
          v96 = v50;
        }
        if ( v44 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)&v44[-1].DeleteCount, 1);
          if ( v30 )
          {
LABEL_66:
            if ( *(_DWORD *)(v30 + 24) != 1 || *(int *)(v30 + 104) >= 3 )
            {
              Src = (char *)v23;
              IppDereferenceLocalAddress(v30);
              LODWORD(v23) = 0;
LABEL_71:
              v24 = a9;
              v17 = v93;
              v90 = (char)v23;
              goto LABEL_105;
            }
            IppDereferenceLocalAddress(v30);
            v23 = 0LL;
LABEL_69:
            v60 = v92;
            if ( v92 )
            {
              memset(&LockHandle, 0, sizeof(LockHandle));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 296), &LockHandle);
              while ( *(_DWORD *)(a2 + 304) )
              {
                ;
              }
              if ( v92 == 2 )
              {
                v60 = 1;
              }
              Context.Signature = 0LL;
              v61 = *(_QWORD *)a2;
              v92 = v60;
              v62 = *(_QWORD *)(a2 + 344);
              LODWORD(v99) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v61 + 40) + 16LL) + 6LL);
              v63 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)a, (unsigned int)v99);
              v64 = RtlCompute37Hash(v63, a2 + 8, 4LL) | 0x80000000;
              *(_OWORD *)&Context.ChainHead = 0LL;
              memset(&v110, 0, sizeof(v110));
              _InterlockedAdd((volatile signed __int32 *)(v62 + 8), 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v62) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v62 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v62, &v110);
                _InterlockedAdd((volatile signed __int32 *)(v62 + 8), 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
              }
              NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v62 + 16), v64, &Context);
              if ( NextEntryHashTable )
              {
                v66 = v99;
                do
                {
                  p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                  if ( NextEntryHashTable[-2].Signature == a2
                    && (!v103 || p_Blink[2] == v103)
                    && !memcmp(p_Blink + 17, a, v66)
                    && (!v14 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v14 + 64)) )
                  {
                    v14 = (__int64)p_Blink;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v62 + 16), &Context);
                }
                while ( NextEntryHashTable );
                v15 = v100;
                if ( v14 )
                {
                  if ( *(_DWORD *)(v14 + 4) == 1 )
                  {
                    v68 = *(_BYTE *)(v14 + 69);
                    if ( (v68 & 1) == 0 && (v68 & 8) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(a2 + 316));
                      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 344) + 56LL));
                      if ( *(_DWORD *)(a2 + 316) < v15 )
                      {
                        *(_DWORD *)(a2 + 316) &= v15;
                      }
                      v69 = *(_QWORD *)(a2 + 344);
                      if ( *(_DWORD *)(v69 + 56) < v15 )
                      {
                        *(_DWORD *)(v69 + 56) &= v15;
                      }
                    }
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v14 + 4), 1u);
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v62 + 8));
              if ( !v14 )
              {
                v14 = IppCreateAndInitializeNeighbor(a2, (__int64)v103, a, v92);
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              LODWORD(v23) = 0;
              if ( !v14 )
              {
                LODWORD(v70) = HIDWORD(KeGetPcr()[1].LockArray);
                ++*(_DWORD *)(192 * v70 + *(_QWORD *)(v93 + 20232) + 168);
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
        v51 = *(_QWORD *)a2;
        v52 = (RTL_AVL_TABLE *)(a2 + 632);
        v53 = *(RTL_AVL_TABLE **)(a2 + 632);
        v94 = v23;
        v97 = (int)v23;
        v54 = *(_QWORD *)(*(_QWORD *)(v51 + 40) + 16LL);
        v55 = *(unsigned __int16 *)(v54 + 6);
        if ( *(RTL_AVL_TABLE **)(a2 + 640) == v23 )
        {
          v56 = (char *)RtlLookupElementGenericTableFullAvl(v53, a, &v94, &v97);
          v23 = 0LL;
          if ( v56 )
          {
            v53 = (RTL_AVL_TABLE *)(v56 - 32);
          }
          else
          {
            v53 = 0LL;
          }
        }
        else
        {
          if ( v53 == v52 )
          {
LABEL_61:
            v53 = v23;
            v59 = TableInsertAsLeft;
          }
          else
          {
            v57 = *(unsigned __int16 *)(v54 + 6);
            v99 = v55;
            while ( 1 )
            {
              v58 = memcmp(&v53->OrderedPointer, a, v57);
              v23 = 0LL;
              if ( !v58 )
              {
                break;
              }
              v53 = (RTL_AVL_TABLE *)v53->BalancedRoot.Parent;
              v57 = v99;
              if ( v53 == v52 )
              {
                goto LABEL_61;
              }
            }
            v59 = TableFoundNode;
            v52 = v53;
          }
          v94 = v52;
          v97 = v59;
        }
        if ( !v53 )
        {
          goto LABEL_69;
        }
        CarAcquireCacheAwareReference(*(_QWORD *)&v53[-1].DeleteCount, 1);
        v31 = v30 == 0;
      }
      if ( v31 )
      {
        goto LABEL_69;
      }
      goto LABEL_66;
    }
    return 3221225485LL;
  }
  v90 = v105 != 0;
LABEL_105:
  if ( !v24 )
  {
    goto LABEL_112;
  }
  if ( !Src )
  {
    v71 = v24[7];
    if ( v71 != -1 && v71 )
    {
      goto LABEL_111;
    }
LABEL_112:
    LOBYTE(v24) = a7;
    LOBYTE(v22) = a5;
    (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *, int *, unsigned __int16 *))(v17 + 184))(
      v109,
      v22,
      v108,
      v24,
      v113,
      &v91);
    v72 = *(_QWORD *)v98;
    PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v98 + 512LL), (__int64)v113, v91, 0LL, (__int64)&v104);
    v73 = v104;
    LODWORD(v23) = 0;
    if ( v104 )
    {
      *(_QWORD *)v106 = v104;
      v74 = v104;
      while ( 1 )
      {
        if ( a2 == -16 || *(_QWORD *)(a2 + 16) == *(_QWORD *)(*(_QWORD *)(v74 + 48) + 16LL) )
        {
          if ( !Src )
          {
            break;
          }
          v75 = memcmp(Src, (const void *)(v74 + 160), *(unsigned __int16 *)(*(_QWORD *)(v93 + 16) + 6LL));
          LODWORD(v23) = 0;
          if ( !v75 )
          {
            break;
          }
        }
        v74 = *(_QWORD *)(v74 + 8) - 8LL;
        if ( v74 == v73 )
        {
          goto LABEL_119;
        }
      }
      if ( !v74 )
      {
LABEL_119:
        v72 = *(_QWORD *)v98;
        goto LABEL_120;
      }
      if ( !a1 )
      {
        goto LABEL_136;
      }
      v79 = a1 - 1;
      if ( !v79 )
      {
        v15 = -1073741270;
        goto LABEL_157;
      }
      v80 = v79 - 1;
      if ( !v80 )
      {
        goto LABEL_136;
      }
      v81 = v80 - 1;
      if ( !v81 )
      {
        goto LABEL_136;
      }
      if ( v81 == 3 )
      {
        v82 = *(_DWORD *)(v74 + 36);
        if ( v82 )
        {
          *(_DWORD *)(v74 + 36) = v82 + 1;
LABEL_136:
          if ( *(_BYTE *)(v74 + 141) )
          {
            v15 = -1073741790;
            goto LABEL_157;
          }
          if ( a8 != 3 || *(_DWORD *)(v74 + 40) == 3 || (int *)v93 != &Ipv4Global && (!a9 || !a9[1]) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v74 + 32), 1u);
            *v107 = v74;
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
      v76 = a1 - 1;
      if ( !v76 )
      {
        goto LABEL_125;
      }
      v77 = v76 - 1;
      if ( !v77 )
      {
        goto LABEL_125;
      }
      v78 = v77 - 1;
      if ( v78 )
      {
        if ( v78 != 3 )
        {
          goto LABEL_111;
        }
LABEL_125:
        if ( a8 == 3 && *(_DWORD *)(a2 + 524) >= 0x64u )
        {
          v15 = -1073741670;
        }
        else
        {
          v83 = v14;
          if ( v90 )
          {
            v83 = v105;
          }
          UnicastRoute = IppCreateUnicastRoute(v72, (__int64)v113, v91, *(_QWORD **)v106, a2, v90, v83, Src);
          LODWORD(v23) = 0;
          v85 = UnicastRoute;
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(v93 + 19722) )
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
            *(_DWORD *)(v85 + 40) = a8;
            *(_BYTE *)(v85 + 64) = 0;
            *(_BYTE *)(v85 + 29) |= 3u;
            *(_DWORD *)(v85 + 108) = 256;
            *(_DWORD *)(v85 + 112) = 3;
            v88 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            *(_DWORD *)(v85 + 100) = -1;
            *(_DWORD *)(v85 + 104) = -1;
            *(_DWORD *)(v85 + 96) = (v88 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v88) >> 1)) >> 8;
            *(_BYTE *)(v85 + 28) = (Src == 0LL ? 0x10 : 0) | v90 & 0xEF | *(_BYTE *)(v85 + 28) & 0xEE | 0x28;
            IppCreateBroadcastAddressForRoute((__int64)v113, v91, v85);
            ++*(_DWORD *)(v85 + 36);
            _InterlockedAdd((volatile signed __int32 *)(v85 + 32), 1u);
            *v107 = v85;
            if ( (unk_1C0222705 & 4) != 0 )
            {
              IppLogRouteChangeEvents(0, *(__int64 *)v98, v85);
            }
            LODWORD(v23) = 0;
          }
          else
          {
            v15 = -1073741670;
            v86 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(v86 + *(_QWORD *)(v93 + 20232) + 168);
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
  {
    goto LABEL_112;
  }
  v15 = -1073741811;
LABEL_157:
  if ( v14 )
  {
    if ( *(_DWORD *)(v14 + 4) == 2 )
    {
      v89 = *(_BYTE *)(v14 + 69);
      if ( (v89 & 1) == 0 && (v89 & 8) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v14 + 8) + 316LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 344LL) + 56LL), 1u);
      }
    }
    if ( *(_DWORD *)(v14 + 4) <= (int)v23 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 4), 0xFFFFFFFF) == 1 )
    {
      IppCleanupNeighbor((_QWORD *)v14);
    }
  }
  return (unsigned int)v15;
}
