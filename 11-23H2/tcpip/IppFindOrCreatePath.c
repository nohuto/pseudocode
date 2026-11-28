/*
 * XREFs of IppFindOrCreatePath @ 0x1C00732D0
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004A668 (IppProcessPhysicalInterfaceRequest.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0072BC0 (IppJoinPath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppRouteToDestination @ 0x1C00BF1C4 (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B0F80 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B7160 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppAllocatePathUnderLock @ 0x1C002B974 (IppAllocatePathUnderLock.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C0049D0C (IppFindBestSourceAddressOnHost.c)
 *     IppGetNextHopFromPath @ 0x1C004AB7C (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppFindPathUnderLock @ 0x1C0074144 (IppFindPathUnderLock.c)
 *     IppUpdateBestSourceAddress @ 0x1C0075530 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076A68 (IppFindNextHopAtDpcHelper.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0079B84 (IppFindBestSourceAddressOnInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086A24 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0099DCC (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     IppLogRouteLookupEvent @ 0x1C0185650 (IppLogRouteLookupEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0185C64 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindOrCreatePath(__int64 a1, void *a2, unsigned int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  unsigned int v7; // edi
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  KIRQL v14; // r12
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rbx
  __int64 PathUnderLock; // r14
  _DWORD *NextHopFromPath; // rbx
  __int64 v20; // r9
  _QWORD *v21; // r13
  __int64 v22; // r12
  unsigned int v23; // r14d
  IN6_ADDR *v24; // r15
  KIRQL v25; // al
  __int64 v26; // r13
  __int64 v27; // rbx
  __int64 *v28; // r14
  __int64 v29; // r10
  __int64 BestSourceAddressOnHost; // rax
  __int64 v31; // r10
  __int64 v32; // rdx
  int InterfaceScopeZoneInline; // eax
  int v34; // r8d
  __int64 v35; // r13
  __int64 v36; // rcx
  int v37; // esi
  __int64 (__fastcall *v38)(IN6_ADDR *); // rax
  IN6_ADDR *v39; // r14
  char *v40; // rbx
  int v41; // ecx
  int v42; // eax
  int v43; // edx
  KIRQL v44; // r15
  char *v45; // r10
  __int64 v46; // rsi
  unsigned int v47; // edx
  char *v48; // r9
  unsigned int v49; // r11d
  IN6_ADDR *v50; // r8
  UCHAR v51; // cl
  char v52; // al
  unsigned __int64 v53; // rbx
  _QWORD *v54; // rax
  _QWORD *v55; // rbx
  __int64 v56; // r13
  __int64 v57; // rax
  __int64 v58; // rdx
  IN6_ADDR *v59; // r15
  int v60; // eax
  __int64 v61; // r8
  int v62; // edx
  int v63; // eax
  int *v64; // rax
  __int64 v65; // rcx
  int v66; // esi
  __int64 (__fastcall *v67)(IN6_ADDR *); // rax
  IN6_ADDR *v68; // r14
  char *v69; // rbx
  int v70; // ecx
  int v71; // eax
  int v72; // edx
  KIRQL v73; // r15
  char *v74; // r10
  __int64 v75; // rsi
  unsigned int v76; // eax
  char *v77; // r9
  unsigned int v78; // r11d
  IN6_ADDR *v79; // r8
  UCHAR v80; // dl
  char v81; // cl
  unsigned __int64 v82; // r12
  int v83; // edi
  PRTL_AVL_TABLE *v84; // rbx
  PVOID v85; // r13
  unsigned __int64 v86; // r12
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v89; // rax
  char *v90; // rsi
  PVOID *v91; // rax
  PVOID *v92; // rcx
  __int64 v93; // rsi
  void *v94; // r15
  __int64 v95; // r8
  __int64 v96; // rbx
  __int64 v97; // rsi
  int updated; // r14d
  __int64 v99; // rcx
  int v100; // ebx
  __int64 v101; // r9
  __int64 v102; // r8
  __int64 v103; // r14
  int v104; // edx
  _DWORD *v105; // rcx
  __int64 v106; // rax
  __int64 v107; // r9
  __int64 v108; // rdi
  char *v109; // r14
  __int64 v110; // r9
  char v111; // al
  __int64 v112; // r8
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v117; // [rsp+50h] [rbp-B0h]
  KIRQL v118; // [rsp+51h] [rbp-AFh]
  int v119; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v121; // [rsp+60h] [rbp-A0h]
  void *Buf1; // [rsp+68h] [rbp-98h]
  __int64 v123; // [rsp+70h] [rbp-90h]
  unsigned int v124; // [rsp+78h] [rbp-88h]
  int NextHopAtDpcHelper; // [rsp+7Ch] [rbp-84h]
  __int64 *v126; // [rsp+80h] [rbp-80h]
  __int64 v127; // [rsp+88h] [rbp-78h]
  int v128; // [rsp+90h] [rbp-70h]
  __int64 BestSourceAddressOnInterface; // [rsp+98h] [rbp-68h]
  __int64 v130; // [rsp+A0h] [rbp-60h] BYREF
  int v131[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v132; // [rsp+B0h] [rbp-50h] BYREF
  int v133; // [rsp+B4h] [rbp-4Ch]
  int v134; // [rsp+B8h] [rbp-48h]
  int v135; // [rsp+BCh] [rbp-44h] BYREF
  int v136; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v137; // [rsp+C4h] [rbp-3Ch]
  int v138; // [rsp+C8h] [rbp-38h]
  int v139; // [rsp+CCh] [rbp-34h]
  int v140; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v141; // [rsp+D8h] [rbp-28h]
  int v142[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v143; // [rsp+E8h] [rbp-18h]
  _QWORD *v144; // [rsp+F0h] [rbp-10h]
  __int64 v145; // [rsp+F8h] [rbp-8h]
  __int64 v146; // [rsp+100h] [rbp+0h]
  __int64 v147; // [rsp+108h] [rbp+8h]
  int v148[2]; // [rsp+110h] [rbp+10h]
  __int64 v149; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v152; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v154; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+198h] [rbp+98h] BYREF
  IN6_ADDR v156; // [rsp+1B0h] [rbp+B0h] BYREF
  IN6_ADDR v157; // [rsp+1C0h] [rbp+C0h] BYREF
  PVOID RestartKey[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v159; // [rsp+1E0h] [rbp+E0h] BYREF

  v123 = a5;
  v126 = a6;
  v7 = a3;
  v121 = a1;
  v117 = 0;
  v137 = a3;
  v9 = 0LL;
  v10 = *(_DWORD *)(a1 + 20);
  memset(&v150, 0, sizeof(v150));
  v128 = v10;
  v11 = *(_QWORD *)(a1 + 40);
  v127 = a4;
  Buf1 = a2;
  NextHopAtDpcHelper = 0;
  v12 = *(_QWORD *)(v11 + 16);
  v118 = -1;
  P = 0LL;
  v130 = 0LL;
  v13 = *(unsigned __int16 *)(v12 + 6);
  v119 = 0;
  v124 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v13) | 0x80000000;
  v14 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = (volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(a1 + 776)) + 1LL) << 6) + a1 + 768);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v16);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v121 + 768)) )
  {
    _InterlockedDecrement(v16);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v121 + 768), &LockHandle);
    _InterlockedIncrement(v16);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v17 = v123;
  PathUnderLock = IppFindPathUnderLock(v121, v124, a2, v7, v127, v123, 0);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v121 + 776)) + 1LL) << 6)
                                                  + v121
                                                  + 768));
  KeLowerIrql(v14);
  if ( PathUnderLock )
  {
    *v126 = PathUnderLock;
    if ( (byte_1C0222705 & 0x20) != 0 )
    {
      NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(PathUnderLock);
      if ( v123 )
        v20 = **(_QWORD **)(v123 + 16);
      else
        LODWORD(v20) = 0;
      IppLogRouteLookupEvent(
        v121,
        (unsigned int)"IppFindPath",
        (_DWORD)Buf1,
        v20,
        v127,
        -1,
        (__int64)NextHopFromPath,
        0,
        *(_DWORD *)(PathUnderLock + 40) & 7,
        0);
      if ( NextHopFromPath )
      {
        if ( *NextHopFromPath == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)NextHopFromPath);
          v21 = P;
          v22 = PathUnderLock;
          v23 = NextHopAtDpcHelper;
          goto LABEL_147;
        }
        if ( *NextHopFromPath == 1701736521 )
          IppDereferenceNeighbor((__int64)NextHopFromPath);
      }
    }
    v21 = P;
    v22 = PathUnderLock;
    v23 = NextHopAtDpcHelper;
    goto LABEL_147;
  }
  v24 = (IN6_ADDR *)Buf1;
  v22 = 0LL;
  while ( 2 )
  {
    v25 = KfRaiseIrql(2u);
    v26 = v127;
    v118 = v25;
    LOBYTE(DeleteCount) = v117 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           v121,
                           v127,
                           (_DWORD)v24,
                           v7,
                           v17,
                           DeleteCount,
                           (__int64)Buffer,
                           (__int64)&P,
                           (__int64)&v130,
                           (__int64)&v119);
    v23 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
    {
      v21 = P;
      if ( (byte_1C0222705 & 0x20) != 0 )
      {
        if ( v17 )
          v110 = **(_QWORD **)(v17 + 16);
        else
          LODWORD(v110) = 0;
        IppLogRouteLookupEvent(
          v121,
          (unsigned int)"IppFindOrCreatePath",
          (_DWORD)v24,
          v110,
          v127,
          -1,
          (__int64)P,
          0,
          v119,
          NextHopAtDpcHelper);
      }
      goto LABEL_147;
    }
    BestSourceAddressOnInterface = v17;
    v9 = 0LL;
    v27 = v26;
    v117 = 0;
    v21 = P;
    v147 = v27;
    v143 = P;
    if ( *(_DWORD *)P == 1634496585 && *((_DWORD *)P + 6) == 4 )
    {
      v27 = *((_QWORD *)P + 1);
      v147 = v27;
    }
    v28 = (__int64 *)*((_QWORD *)P + 1);
    v146 = (__int64)v28;
    if ( v123 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v123 + 32), 1);
LABEL_23:
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v28, v24, (__int64)v21);
      v31 = BestSourceAddressOnInterface;
      if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
      {
        if ( (__int64 *)v27 != v28 )
          LOBYTE(v119) = v119 | 2;
      }
      else
      {
        LOBYTE(v119) = v119 | 1;
      }
      if ( BestSourceAddressOnHost )
      {
        IppDereferenceLocalAddress(BestSourceAddressOnHost);
        v31 = BestSourceAddressOnInterface;
      }
      v9 = v31;
      IppGetInterfaceScopeZoneInline(v28, *(_DWORD *)(*(_QWORD *)(v31 + 16) + 8LL) >> 28);
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v27, v32);
      if ( v34 != InterfaceScopeZoneInline )
      {
        IppDereferenceLocalAddress(v29);
        v117 = 1;
        v9 = 0LL;
        goto LABEL_111;
      }
      goto LABEL_112;
    }
    if ( v27 )
    {
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v27, v24);
      v29 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
        goto LABEL_112;
      goto LABEL_23;
    }
    v35 = *v28;
    v145 = v35;
    *(_QWORD *)v131 = 0LL;
    v136 = 0;
    v36 = *(_QWORD *)(v35 + 40);
    v135 = 0;
    v37 = *(unsigned __int16 *)(*(_QWORD *)(v36 + 16) + 6LL);
    v38 = *(__int64 (__fastcall **)(IN6_ADDR *))(v36 + 168);
    v133 = v37;
    v134 = v38(v24);
    v39 = v24;
    v40 = 0LL;
    v156 = 0LL;
    if ( v37 != 16 )
    {
      v41 = *(_DWORD *)v24->u.Byte;
      v39 = &v156;
      v42 = *(_DWORD *)v24->u.Byte;
      v43 = *(_DWORD *)v24->u.Byte >> 8;
      v156 = in6addr_v4mappedprefix;
      v156.u.Byte[12] = v41;
      v156.u.Byte[15] = HIBYTE(v41);
      v156.u.Byte[13] = v43;
      v156.u.Byte[14] = BYTE2(v42);
    }
    v44 = KfRaiseIrql(2u);
    memset(&v152, 0, sizeof(v152));
    _InterlockedIncrement(&dword_1C021E988);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C021E988);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v152);
      _InterlockedIncrement(&dword_1C021E988);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v152);
    }
    if ( !dword_1C021E990 )
      goto LABEL_47;
    v45 = (char *)Src;
    v46 = (unsigned int)dword_1C021E990;
    do
    {
      v47 = *((_DWORD *)v45 + 4);
      v48 = v45;
      v49 = v47;
      v50 = v39;
      if ( v47 <= 8 )
      {
LABEL_40:
        if ( (!v47 || v50->u.Byte[0] >> (8 - v47) == (unsigned __int8)*v48 >> (8 - v47))
          && (!v40 || *((_DWORD *)v40 + 4) < v49) )
        {
          v40 = v45;
        }
      }
      else
      {
        while ( 1 )
        {
          v51 = v50->u.Byte[0];
          v50 = (IN6_ADDR *)((char *)v50 + 1);
          v52 = *v48++;
          if ( v51 != v52 )
            break;
          v47 -= 8;
          if ( v47 <= 8 )
            goto LABEL_40;
        }
      }
      v45 += 28;
      --v46;
    }
    while ( v46 );
    if ( !v40 )
LABEL_47:
      v40 = (char *)&NullPrefixPolicy;
    v53 = *(_QWORD *)(v40 + 20);
    _InterlockedDecrement(&dword_1C021E988);
    KeLowerIrql(v44);
    *(_QWORD *)v148 = HIDWORD(v53);
    memset(&v153, 0, sizeof(v153));
    _InterlockedIncrement((volatile signed __int32 *)(v35 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v35 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v35 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v35 + 144), &v153);
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
    }
    v54 = *(_QWORD **)(v35 + 160);
    v144 = v54;
    if ( v54 == (_QWORD *)(v35 + 160) )
      goto LABEL_110;
    v55 = v143;
    while ( 1 )
    {
      v56 = (__int64)(v54 - 22);
      v57 = v55[1];
      v141 = v56;
      v58 = *(_QWORD *)(*(_QWORD *)v57 + 40LL);
      if ( *(_QWORD *)(*(_QWORD *)v56 + 40LL) == v58 )
      {
        v59 = (IN6_ADDR *)Buf1;
        v60 = (*(__int64 (__fastcall **)(void *))(v58 + 168))(Buf1);
        v61 = v55[1];
        if ( v60 > 1 )
        {
          if ( v60 < 14 )
          {
            v62 = *(_DWORD *)(v61 + 4LL * (v60 - 2) + 792) & 0xFFFFFFF;
            v63 = *(_DWORD *)(v56 + 4LL * (v60 - 2) + 792) & 0xFFFFFFF;
          }
          else
          {
            v62 = **(_DWORD **)v61;
            v63 = **(_DWORD **)v56;
          }
        }
        else
        {
          v62 = *(_DWORD *)(v61 + 8);
          v63 = *(_DWORD *)(v56 + 8);
        }
        if ( v63 == v62 && (v56 == v61 || (*(_BYTE *)(v56 + 408) & 0x30) != 0) )
          break;
      }
LABEL_106:
      v35 = v145;
      v54 = (_QWORD *)*v144;
      v144 = v54;
      if ( v54 == (_QWORD *)(v145 + 160) )
        goto LABEL_109;
    }
    memset(&v154, 0, sizeof(v154));
    _InterlockedIncrement((volatile signed __int32 *)(v56 + 400));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v56 + 392)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v56 + 400));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v56 + 392), &v154);
      _InterlockedIncrement((volatile signed __int32 *)(v56 + 400));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v154);
    }
    v64 = *(int **)v56;
    *(_QWORD *)v142 = 0LL;
    v140 = 0;
    v132 = 0;
    v65 = *((_QWORD *)v64 + 5);
    v66 = *(unsigned __int16 *)(*(_QWORD *)(v65 + 16) + 6LL);
    *(_QWORD *)&v159 = 0LL;
    DWORD2(v159) = 0;
    *(_OWORD *)RestartKey = 0LL;
    v67 = *(__int64 (__fastcall **)(IN6_ADDR *))(v65 + 168);
    v138 = v66;
    v139 = v67(v59);
    v68 = v59;
    v69 = 0LL;
    v157 = 0LL;
    if ( v66 != 16 )
    {
      v70 = *(_DWORD *)v59->u.Byte;
      v68 = &v157;
      v71 = *(_DWORD *)v59->u.Byte;
      v72 = *(_DWORD *)v59->u.Byte >> 8;
      v157 = in6addr_v4mappedprefix;
      v157.u.Byte[12] = v70;
      v157.u.Byte[15] = HIBYTE(v70);
      v157.u.Byte[13] = v72;
      v157.u.Byte[14] = BYTE2(v71);
    }
    v73 = KfRaiseIrql(2u);
    memset(&v155, 0, sizeof(v155));
    _InterlockedIncrement(&dword_1C021E988);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C021E988);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v155);
      _InterlockedIncrement(&dword_1C021E988);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v155);
    }
    if ( !dword_1C021E990 )
      goto LABEL_79;
    v74 = (char *)Src;
    v75 = (unsigned int)dword_1C021E990;
    do
    {
      v76 = *((_DWORD *)v74 + 4);
      v77 = v74;
      v78 = v76;
      v79 = v68;
      if ( v76 <= 8 )
      {
LABEL_72:
        if ( (!v76 || v79->u.Byte[0] >> (8 - v76) == (unsigned __int8)*v77 >> (8 - v76))
          && (!v69 || *((_DWORD *)v69 + 4) < v78) )
        {
          v69 = v74;
        }
      }
      else
      {
        while ( 1 )
        {
          v80 = v79->u.Byte[0];
          v79 = (IN6_ADDR *)((char *)v79 + 1);
          v81 = *v77++;
          if ( v80 != v81 )
            break;
          v76 -= 8;
          if ( v76 <= 8 )
            goto LABEL_72;
        }
      }
      v74 += 28;
      --v75;
    }
    while ( v75 );
    if ( !v69 )
LABEL_79:
      v69 = (char *)&NullPrefixPolicy;
    v82 = *(_QWORD *)(v69 + 20);
    _InterlockedDecrement(&dword_1C021E988);
    KeLowerIrql(v73);
    v83 = v138;
    v84 = (PRTL_AVL_TABLE *)(v56 + 608);
    v85 = P;
    *(_OWORD *)RestartKey = 0LL;
    v86 = HIDWORD(v82);
    v159 = 0LL;
    while ( 1 )
    {
      if ( v84[1] )
      {
        v92 = (PVOID *)RestartKey[1];
        if ( !RestartKey[1] )
          v92 = (PVOID *)*v84;
        if ( v92 == (PVOID *)v84 )
          RestartKey[1] = 0LL;
        else
          RestartKey[1] = *v92;
        v91 = 0LL;
        if ( v92 != (PVOID *)v84 )
          v91 = v92;
        goto LABEL_91;
      }
      AllocateRoutine_low = LODWORD((*v84)->AllocateRoutine);
      FreeRoutine = (unsigned int)(*v84)->FreeRoutine;
      v89 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      *v84,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v159 - AllocateRoutine_low);
      v90 = v89;
      if ( !v89 )
        break;
      memmove(&v159, &v89[AllocateRoutine_low], FreeRoutine);
      v91 = (PVOID *)(v90 - 32);
LABEL_91:
      v93 = v141;
      v94 = Buf1;
      if ( v91 )
      {
        LODWORD(Size) = v83;
        if ( (unsigned int)IppUpdateBestSourceAddress(
                             (int)v91 - 72,
                             (int)v142,
                             (int)&v132,
                             (int)&v140,
                             Buf1,
                             v139,
                             v86,
                             Size,
                             v141,
                             (__int64)v85) != 1 )
          continue;
      }
      goto LABEL_95;
    }
    v93 = v141;
    v94 = Buf1;
LABEL_95:
    if ( *(_QWORD *)v142 )
    {
      v95 = *(_QWORD *)(*(_QWORD *)v142 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v95
                                        + (unsigned int)(*(_DWORD *)(v95 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v95 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v95 + 24), 2uLL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v93 + 400));
    v96 = *(_QWORD *)v142;
    if ( !*(_QWORD *)v142 )
      goto LABEL_105;
    v97 = *(_QWORD *)v131;
    LODWORD(Size) = v133;
    updated = IppUpdateBestSourceAddress(
                v142[0],
                (int)v131,
                (int)&v136,
                (int)&v135,
                v94,
                v134,
                v148[0],
                Size,
                v146,
                (__int64)P);
    if ( *(_QWORD *)v131 != v96 )
    {
      v99 = v96;
      goto LABEL_103;
    }
    if ( v97 )
    {
      v99 = v97;
LABEL_103:
      IppDereferenceLocalAddress(v99);
    }
    if ( updated != 1 )
    {
LABEL_105:
      v55 = v143;
      goto LABEL_106;
    }
    v35 = v145;
LABEL_109:
    v7 = v137;
    v22 = 0LL;
LABEL_110:
    _InterlockedDecrement((volatile signed __int32 *)(v35 + 152));
    v9 = *(_QWORD *)v131;
    v21 = P;
    v24 = (IN6_ADDR *)Buf1;
    v28 = (__int64 *)v146;
LABEL_111:
    v29 = BestSourceAddressOnInterface;
LABEL_112:
    v100 = v119;
    if ( (byte_1C0222705 & 0x20) != 0 )
    {
      if ( v9 )
        v101 = **(_QWORD **)(v9 + 16);
      else
        LODWORD(v101) = 0;
      if ( v29 )
        v102 = **(_QWORD **)(v29 + 16);
      else
        LODWORD(v102) = 0;
      IppLogSrcAddrLookupEvent(*v28, (_DWORD)v24, v102, v101, v147, (__int64)v28, v119);
    }
    if ( v117 )
    {
      if ( *(_DWORD *)v21 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v21);
      }
      else if ( *(_DWORD *)v21 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v21);
      }
      P = 0LL;
      if ( v130 )
      {
        IppDereferenceRoute(v130);
        v130 = 0LL;
      }
      v119 = 0;
      KeLowerIrql(v118);
      v17 = v123;
      continue;
    }
    break;
  }
  if ( v9 )
  {
    v103 = v121;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v121 + 768), &v150);
    v104 = 0;
    if ( *(int *)(v103 + 776) >= 0 )
    {
      v105 = (_DWORD *)(v103 + 832);
      do
      {
        while ( *v105 )
          ;
        ++v104;
        v105 += 16;
      }
      while ( v104 <= *(_DWORD *)(v103 + 776) );
      v21 = P;
      v100 = v119;
    }
    v106 = v123;
    if ( v127 && !v123 )
      v106 = v9;
    v107 = v7;
    LOBYTE(Buffer) = 1;
    v108 = v103;
    v109 = (char *)IppFindPathUnderLock(v103, v124, v24, v107, v127, v106, (_DWORD)Buffer);
    if ( v109 || (v109 = IppAllocatePathUnderLock(v108, v100, v24, (_QWORD *)v9, (__int64)v21, v130, v128)) != 0LL )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
      v22 = (__int64)v109;
      v23 = NextHopAtDpcHelper;
    }
    else
    {
      v23 = -1073741670;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
    }
  }
  else
  {
    v23 = -1073741251;
  }
LABEL_147:
  *v126 = v22;
  if ( v118 != 0xFF )
    KeLowerIrql(v118);
  if ( v9 )
    IppDereferenceLocalAddress(v9);
  if ( v21 )
  {
    if ( *(_DWORD *)v21 == 1634496585 )
    {
      if ( *((_DWORD *)v21 + 6) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v21);
      }
      else
      {
        v112 = v21[4];
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v112
                                          + (unsigned int)(*(_DWORD *)(v112 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v112 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v112 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(P);
        }
      }
    }
    else if ( *(_DWORD *)v21 == 1701736521 )
    {
      if ( *((_DWORD *)v21 + 1) == 2 )
      {
        v111 = *((_BYTE *)v21 + 69);
        if ( (v111 & 1) == 0 && (v111 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v21[1] + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v21[1] + 344LL) + 56LL));
        }
      }
      if ( *((int *)v21 + 1) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 1, 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(P);
    }
  }
  if ( v130 )
  {
    v149 = v130;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v130 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v149);
  }
  return v23;
}
