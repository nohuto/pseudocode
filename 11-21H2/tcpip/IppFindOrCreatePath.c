/*
 * XREFs of IppFindOrCreatePath @ 0x1C0050910
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     IppRouteToDestination @ 0x1C0177FF0 (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C01A2620 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01A9E90 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppUpdateBestSourceAddress @ 0x1C003B190 (IppUpdateBestSourceAddress.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003C7BC (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003CDFC (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppAllocatePathUnderLock @ 0x1C00850BC (IppAllocatePathUnderLock.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IppLogRouteLookupEvent @ 0x1C0176E44 (IppLogRouteLookupEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0177448 (IppLogSrcAddrLookupEvent.c)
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
  int *v21; // r15
  __int64 v22; // r12
  char *v23; // r13
  KIRQL v24; // al
  __int64 *v25; // r14
  int NextHopAtDpcHelper; // eax
  bool v27; // zf
  __int64 *v28; // rax
  __int64 *v29; // r14
  KIRQL v30; // bl
  __int64 v31; // r8
  volatile signed __int32 *v32; // r15
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v34; // r10
  __int64 BestSourceAddressOnHost; // rax
  __int64 v36; // r10
  __int64 v37; // rdx
  int InterfaceScopeZoneInline; // eax
  __int64 *v39; // rcx
  int v40; // r8d
  __int64 v41; // rcx
  int v42; // esi
  __int64 (__fastcall *v43)(char *); // rax
  IN6_ADDR *v44; // r14
  char *v45; // rbx
  int v46; // ecx
  int v47; // eax
  int v48; // edx
  KIRQL v49; // r15
  char *v50; // r10
  __int64 v51; // rsi
  unsigned int v52; // edx
  char *v53; // r9
  unsigned int v54; // r11d
  IN6_ADDR *v55; // r8
  UCHAR v56; // cl
  char v57; // al
  unsigned __int64 v58; // rax
  __int64 v59; // rbx
  _QWORD *v60; // rax
  _QWORD *v61; // rbx
  __int64 v62; // r13
  __int64 v63; // rax
  __int64 v64; // rdx
  IN6_ADDR *v65; // r15
  int v66; // eax
  __int64 v67; // r8
  int v68; // edx
  int v69; // eax
  int *v70; // rax
  __int64 v71; // rcx
  int v72; // esi
  __int64 (__fastcall *v73)(IN6_ADDR *); // rax
  IN6_ADDR *v74; // r14
  char *v75; // rbx
  int v76; // ecx
  int v77; // eax
  int v78; // edx
  KIRQL v79; // r15
  char *v80; // r10
  __int64 v81; // rsi
  unsigned int v82; // eax
  char *v83; // r9
  unsigned int v84; // r11d
  IN6_ADDR *v85; // r8
  UCHAR v86; // dl
  char v87; // cl
  unsigned __int64 v88; // r12
  unsigned __int64 v89; // r12
  int v90; // edi
  PRTL_AVL_TABLE *v91; // rbx
  int *v92; // r13
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v95; // rax
  char *v96; // rsi
  PVOID *v97; // rax
  PVOID *v98; // rcx
  __int64 v99; // rsi
  unsigned __int8 *v100; // r15
  __int64 v101; // r8
  __int64 v102; // rbx
  __int64 v103; // rsi
  int updated; // r14d
  __int64 v105; // rcx
  unsigned int v106; // ebx
  __int64 v107; // r9
  __int64 v108; // r8
  unsigned int v109; // edi
  _QWORD *v110; // r14
  int v111; // edx
  _DWORD *v112; // rcx
  ULONG *v113; // rax
  __int64 v114; // r9
  _QWORD *v115; // rdi
  __int64 v116; // r14
  __int64 v117; // r9
  int v118; // eax
  char v119; // al
  __int64 v120; // r8
  PVOID *RestartKey; // [rsp+20h] [rbp-E0h]
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PULONG DeleteCounta; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v127; // [rsp+50h] [rbp-B0h]
  KIRQL v128; // [rsp+51h] [rbp-AFh]
  unsigned int v129; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v131; // [rsp+60h] [rbp-A0h]
  __int64 *v132; // [rsp+68h] [rbp-98h]
  unsigned int v133; // [rsp+70h] [rbp-90h]
  unsigned int v134; // [rsp+74h] [rbp-8Ch]
  void *Buf1; // [rsp+78h] [rbp-88h]
  __int64 v136; // [rsp+80h] [rbp-80h]
  __int64 v137; // [rsp+88h] [rbp-78h]
  __int64 *v138; // [rsp+90h] [rbp-70h]
  int v139; // [rsp+98h] [rbp-68h]
  __int64 *v140; // [rsp+A0h] [rbp-60h]
  __int64 v141; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v142; // [rsp+B0h] [rbp-50h]
  int v143[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v144; // [rsp+C0h] [rbp-40h]
  int v145; // [rsp+C4h] [rbp-3Ch] BYREF
  int v146; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v147; // [rsp+CCh] [rbp-34h]
  int v148; // [rsp+D0h] [rbp-30h]
  int v149; // [rsp+D4h] [rbp-2Ch]
  int v150; // [rsp+D8h] [rbp-28h] BYREF
  int v151; // [rsp+DCh] [rbp-24h] BYREF
  size_t v152; // [rsp+E0h] [rbp-20h]
  __int64 v153; // [rsp+E8h] [rbp-18h]
  int v154[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v155; // [rsp+F8h] [rbp-8h]
  _QWORD *v156; // [rsp+100h] [rbp+0h]
  __int64 v157; // [rsp+108h] [rbp+8h]
  int v158[2]; // [rsp+110h] [rbp+10h]
  __int64 v159; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v160; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v162; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v163; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v164; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v165; // [rsp+198h] [rbp+98h] BYREF
  IN6_ADDR v166; // [rsp+1B0h] [rbp+B0h] BYREF
  IN6_ADDR v167; // [rsp+1C0h] [rbp+C0h] BYREF
  PVOID v168[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v169; // [rsp+1E0h] [rbp+E0h] BYREF

  v136 = a5;
  v140 = a6;
  v7 = a3;
  v131 = (_QWORD *)a1;
  v127 = 0;
  v147 = a3;
  v9 = 0LL;
  v10 = *(_DWORD *)(a1 + 20);
  memset(&v160, 0, sizeof(v160));
  v139 = v10;
  v11 = *(_QWORD *)(a1 + 40);
  v138 = (__int64 *)a4;
  Buf1 = a2;
  v134 = 0;
  v12 = *(_QWORD *)(v11 + 16);
  v128 = -1;
  P = 0LL;
  v141 = 0LL;
  v13 = *(unsigned __int16 *)(v12 + 6);
  v129 = 0;
  v133 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v13) | 0x80000000;
  v14 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = (volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(a1 + 776)) + 1LL) << 6) + a1 + 768);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v16);
  if ( !KeTestSpinLock(v131 + 96) )
  {
    _InterlockedDecrement(v16);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v131 + 96, &LockHandle);
    _InterlockedIncrement(v16);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v17 = v136;
  PathUnderLock = IppFindPathUnderLock(v131, v133, a2, v7, v138, v136, 0);
  _InterlockedDecrement((volatile signed __int32 *)&v131[8 * (LockArray_high & (_DWORD)v131[97]) + 104]);
  KeLowerIrql(v14);
  if ( !PathUnderLock )
  {
    v23 = (char *)Buf1;
    v22 = 0LL;
    while ( 1 )
    {
      v24 = KfRaiseIrql(2u);
      v25 = v138;
      v128 = v24;
      LOBYTE(DeleteCount) = v127 ^ 1;
      NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                             v131,
                             (__int64)v138,
                             v23,
                             v7,
                             v17,
                             DeleteCount,
                             (__int64)Buffer,
                             &P,
                             &v141,
                             &v129);
      v21 = (int *)P;
      v134 = NextHopAtDpcHelper;
      if ( NextHopAtDpcHelper < 0 )
      {
        if ( (byte_1C0219085 & 0x20) != 0 )
        {
          if ( v17 )
            v117 = **(_QWORD **)(v17 + 16);
          else
            LODWORD(v117) = 0;
          IppLogRouteLookupEvent(
            (_DWORD)v131,
            (unsigned int)"IppFindOrCreatePath",
            (_DWORD)v23,
            v117,
            (__int64)v25,
            (__int64)P,
            0,
            v129,
            NextHopAtDpcHelper);
        }
        goto LABEL_149;
      }
      v27 = *(_DWORD *)P == 1634496585;
      v28 = v25;
      v132 = v25;
      v9 = 0LL;
      v127 = 0;
      v137 = v17;
      v155 = P;
      if ( v27 && *((_DWORD *)P + 6) == 4 )
      {
        v28 = (__int64 *)*((_QWORD *)P + 1);
        v132 = v28;
      }
      v29 = (__int64 *)*((_QWORD *)P + 1);
      v157 = (__int64)v29;
      if ( v17 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1LL);
LABEL_23:
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v29, (unsigned __int8 *)v23, v21);
        v36 = v137;
        if ( BestSourceAddressOnHost == v137 )
        {
          if ( v132 != v29 )
            LOBYTE(v129) = v129 | 2;
        }
        else
        {
          LOBYTE(v129) = v129 | 1;
        }
        if ( BestSourceAddressOnHost )
        {
          IppDereferenceLocalAddress(BestSourceAddressOnHost);
          v36 = v137;
        }
        v9 = v36;
        IppGetInterfaceScopeZoneInline(v29, *(_DWORD *)(*(_QWORD *)(v36 + 16) + 8LL) >> 28);
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v132, v37);
        if ( v40 != InterfaceScopeZoneInline )
        {
          IppDereferenceLocalAddress(v34);
          v127 = 1;
          v9 = 0LL;
          goto LABEL_109;
        }
        goto LABEL_111;
      }
      if ( v28 )
      {
        v30 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v132 + 49);
        v31 = (__int64)v21;
        v32 = (volatile signed __int32 *)v132;
        BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(
                                                  v132,
                                                  (unsigned __int8 *)v23,
                                                  v31);
        _InterlockedDecrement(v32 + 100);
        v137 = BestSourceAddressOnInterfaceUnderLock;
        KeLowerIrql(v30);
        v34 = v137;
        v21 = (int *)P;
        if ( !v137 )
          goto LABEL_110;
        goto LABEL_23;
      }
      v142 = *v29;
      *(_QWORD *)v143 = 0LL;
      v146 = 0;
      v41 = *(_QWORD *)(v142 + 40);
      v145 = 0;
      v42 = *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL);
      v43 = *(__int64 (__fastcall **)(char *))(v41 + 168);
      LODWORD(v152) = v42;
      v144 = v43(v23);
      v44 = (IN6_ADDR *)v23;
      v45 = 0LL;
      v166 = 0LL;
      if ( v42 != 16 )
      {
        v46 = *(_DWORD *)v23;
        v44 = &v166;
        v47 = *(_DWORD *)v23;
        v48 = *(_DWORD *)v23 >> 8;
        v166 = in6addr_v4mappedprefix;
        v166.u.Byte[12] = v46;
        v166.u.Byte[15] = HIBYTE(v46);
        v166.u.Byte[13] = v48;
        v166.u.Byte[14] = BYTE2(v47);
      }
      v49 = KfRaiseIrql(2u);
      memset(&v162, 0, sizeof(v162));
      _InterlockedIncrement(&dword_1C0215268);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C0215268);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v162);
        _InterlockedIncrement(&dword_1C0215268);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v162);
      }
      if ( !dword_1C0215270 )
        goto LABEL_47;
      v50 = (char *)Src;
      v51 = (unsigned int)dword_1C0215270;
      do
      {
        v52 = *((_DWORD *)v50 + 4);
        v53 = v50;
        v54 = v52;
        v55 = v44;
        if ( v52 <= 8 )
        {
LABEL_40:
          if ( (!v52 || v55->u.Byte[0] >> (8 - v52) == (unsigned __int8)*v53 >> (8 - v52))
            && (!v45 || *((_DWORD *)v45 + 4) < v54) )
          {
            v45 = v50;
          }
        }
        else
        {
          while ( 1 )
          {
            v56 = v55->u.Byte[0];
            v55 = (IN6_ADDR *)((char *)v55 + 1);
            v57 = *v53++;
            if ( v56 != v57 )
              break;
            v52 -= 8;
            if ( v52 <= 8 )
              goto LABEL_40;
          }
        }
        v50 += 28;
        --v51;
      }
      while ( v51 );
      if ( !v45 )
LABEL_47:
        v45 = (char *)&NullPrefixPolicy;
      v58 = *(_QWORD *)(v45 + 20);
      _InterlockedDecrement(&dword_1C0215268);
      *(_QWORD *)v158 = HIDWORD(v58);
      KeLowerIrql(v49);
      v59 = v142 + 144;
      memset(&v163, 0, sizeof(v163));
      _InterlockedIncrement((volatile signed __int32 *)(v142 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v59) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v59 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v59, &v163);
        _InterlockedIncrement((volatile signed __int32 *)(v59 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v163);
      }
      v60 = *(_QWORD **)(v142 + 160);
      v156 = v60;
      if ( v60 == (_QWORD *)(v142 + 160) )
        goto LABEL_108;
      v61 = v155;
      while ( 1 )
      {
        v62 = (__int64)(v60 - 22);
        v63 = v61[1];
        v153 = v62;
        v64 = *(_QWORD *)(*(_QWORD *)v63 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v62 + 40LL) == v64 )
        {
          v65 = (IN6_ADDR *)Buf1;
          v66 = (*(__int64 (__fastcall **)(void *))(v64 + 168))(Buf1);
          v67 = v61[1];
          if ( v66 > 1 )
          {
            if ( v66 < 14 )
            {
              v68 = *(_DWORD *)(v62 + 4LL * (v66 - 2) + 784) & 0xFFFFFFF;
              v69 = *(_DWORD *)(v67 + 4LL * (v66 - 2) + 784) & 0xFFFFFFF;
            }
            else
            {
              v68 = **(_DWORD **)v62;
              v69 = **(_DWORD **)v67;
            }
          }
          else
          {
            v68 = *(_DWORD *)(v62 + 8);
            v69 = *(_DWORD *)(v67 + 8);
          }
          if ( v68 == v69 && (v62 == v67 || (*(_BYTE *)(v62 + 408) & 0x30) != 0) )
            break;
        }
LABEL_106:
        v60 = (_QWORD *)*v156;
        v156 = v60;
        if ( v60 == (_QWORD *)(v142 + 160) )
          goto LABEL_107;
      }
      memset(&v164, 0, sizeof(v164));
      _InterlockedIncrement((volatile signed __int32 *)(v62 + 400));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v62 + 392)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v62 + 400));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v62 + 392), &v164);
        _InterlockedIncrement((volatile signed __int32 *)(v62 + 400));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v164);
      }
      v70 = *(int **)v62;
      *(_QWORD *)v154 = 0LL;
      v150 = 0;
      v151 = 0;
      v71 = *((_QWORD *)v70 + 5);
      v72 = *(unsigned __int16 *)(*(_QWORD *)(v71 + 16) + 6LL);
      *(_QWORD *)&v169 = 0LL;
      DWORD2(v169) = 0;
      *(_OWORD *)v168 = 0LL;
      v73 = *(__int64 (__fastcall **)(IN6_ADDR *))(v71 + 168);
      v148 = v72;
      v149 = v73(v65);
      v74 = v65;
      v75 = 0LL;
      v167 = 0LL;
      if ( v72 != 16 )
      {
        v76 = *(_DWORD *)v65->u.Byte;
        v74 = &v167;
        v77 = *(_DWORD *)v65->u.Byte;
        v78 = *(_DWORD *)v65->u.Byte >> 8;
        v167 = in6addr_v4mappedprefix;
        v167.u.Byte[12] = v76;
        v167.u.Byte[15] = HIBYTE(v76);
        v167.u.Byte[13] = v78;
        v167.u.Byte[14] = BYTE2(v77);
      }
      v79 = KfRaiseIrql(2u);
      memset(&v165, 0, sizeof(v165));
      _InterlockedIncrement(&dword_1C0215268);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C0215268);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v165);
        _InterlockedIncrement(&dword_1C0215268);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v165);
      }
      if ( !dword_1C0215270 )
        goto LABEL_79;
      v80 = (char *)Src;
      v81 = (unsigned int)dword_1C0215270;
      do
      {
        v82 = *((_DWORD *)v80 + 4);
        v83 = v80;
        v84 = v82;
        v85 = v74;
        if ( v82 <= 8 )
        {
LABEL_72:
          if ( (!v82 || v85->u.Byte[0] >> (8 - v82) == (unsigned __int8)*v83 >> (8 - v82))
            && (!v75 || *((_DWORD *)v75 + 4) < v84) )
          {
            v75 = v80;
          }
        }
        else
        {
          while ( 1 )
          {
            v86 = v85->u.Byte[0];
            v85 = (IN6_ADDR *)((char *)v85 + 1);
            v87 = *v83++;
            if ( v86 != v87 )
              break;
            v82 -= 8;
            if ( v82 <= 8 )
              goto LABEL_72;
          }
        }
        v80 += 28;
        --v81;
      }
      while ( v81 );
      if ( !v75 )
LABEL_79:
        v75 = (char *)&NullPrefixPolicy;
      v88 = *(_QWORD *)(v75 + 20);
      _InterlockedDecrement(&dword_1C0215268);
      v89 = HIDWORD(v88);
      KeLowerIrql(v79);
      v90 = v148;
      v91 = (PRTL_AVL_TABLE *)(v62 + 608);
      v92 = (int *)P;
      *(_OWORD *)v168 = 0LL;
      v169 = 0LL;
      while ( 1 )
      {
        if ( v91[1] )
        {
          v98 = (PVOID *)v168[1];
          if ( !v168[1] )
            v98 = (PVOID *)*v91;
          if ( v98 == (PVOID *)v91 )
            v168[1] = 0LL;
          else
            v168[1] = *v98;
          v97 = 0LL;
          if ( v98 != (PVOID *)v91 )
            v97 = v98;
          goto LABEL_91;
        }
        AllocateRoutine_low = LODWORD((*v91)->AllocateRoutine);
        FreeRoutine = (unsigned int)(*v91)->FreeRoutine;
        v95 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *v91,
                        0LL,
                        0LL,
                        1u,
                        &v168[1],
                        (PULONG)v168,
                        (char *)&v169 - AllocateRoutine_low);
        v96 = v95;
        if ( !v95 )
          break;
        memmove(&v169, &v95[AllocateRoutine_low], FreeRoutine);
        v97 = (PVOID *)(v96 - 32);
LABEL_91:
        v99 = v153;
        v100 = (unsigned __int8 *)Buf1;
        if ( v97 )
        {
          LODWORD(Size) = v90;
          if ( (unsigned int)IppUpdateBestSourceAddress(
                               (__int64)(v97 - 9),
                               (__int64 *)v154,
                               (unsigned int *)&v151,
                               &v150,
                               (unsigned __int8 *)Buf1,
                               v149,
                               v89,
                               Size,
                               (_BYTE *)v153,
                               v92) != 1 )
            continue;
        }
        goto LABEL_95;
      }
      v99 = v153;
      v100 = (unsigned __int8 *)Buf1;
LABEL_95:
      if ( *(_QWORD *)v154 )
      {
        v101 = *(_QWORD *)(*(_QWORD *)v154 + 32LL);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v101
                                          + (unsigned int)(*(_DWORD *)(v101 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v101 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v101 + 24), 2uLL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v99 + 400));
      v102 = *(_QWORD *)v154;
      if ( !*(_QWORD *)v154 )
        goto LABEL_105;
      v103 = *(_QWORD *)v143;
      LODWORD(Size) = v152;
      updated = IppUpdateBestSourceAddress(
                  *(__int64 *)v154,
                  (__int64 *)v143,
                  (unsigned int *)&v146,
                  &v145,
                  v100,
                  v144,
                  v158[0],
                  Size,
                  (_BYTE *)v157,
                  (int *)P);
      if ( *(_QWORD *)v143 != v102 )
      {
        v105 = v102;
        goto LABEL_103;
      }
      if ( v103 )
      {
        v105 = v103;
LABEL_103:
        IppDereferenceLocalAddress(v105);
      }
      if ( updated != 1 )
      {
LABEL_105:
        v61 = v155;
        goto LABEL_106;
      }
LABEL_107:
      v7 = v147;
      v22 = 0LL;
      v23 = (char *)Buf1;
LABEL_108:
      v29 = (__int64 *)v157;
      _InterlockedDecrement((volatile signed __int32 *)(v142 + 152));
      v9 = *(_QWORD *)v143;
      v21 = (int *)P;
LABEL_109:
      v34 = v137;
LABEL_110:
      v39 = v132;
LABEL_111:
      v106 = v129;
      if ( (byte_1C0219085 & 0x20) != 0 )
      {
        if ( v9 )
          v107 = **(_QWORD **)(v9 + 16);
        else
          LODWORD(v107) = 0;
        if ( v34 )
          v108 = **(_QWORD **)(v34 + 16);
        else
          LODWORD(v108) = 0;
        IppLogSrcAddrLookupEvent(*v29, (_DWORD)v23, v108, v107, (__int64)v39, (__int64)v29, v129);
      }
      if ( !v127 )
      {
        if ( !v9 )
        {
          v109 = -1073741251;
          goto LABEL_150;
        }
        v110 = v131;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v131 + 96, &v160);
        v111 = 0;
        if ( *((int *)v110 + 194) >= 0 )
        {
          v112 = v110 + 104;
          do
          {
            while ( *v112 )
              ;
            ++v111;
            v112 += 16;
          }
          while ( v111 <= *((_DWORD *)v110 + 194) );
          v21 = (int *)P;
          v106 = v129;
        }
        v113 = (ULONG *)v136;
        if ( g_DuplicateEntries_IsEnabled_Cached )
        {
          if ( v138 && !v136 )
            v113 = (ULONG *)v9;
          LOBYTE(Buffer) = 1;
          DeleteCounta = v113;
          RestartKey = (PVOID *)v138;
        }
        else
        {
          LOBYTE(Buffer) = 1;
          DeleteCounta = (PULONG)v136;
          RestartKey = (PVOID *)v138;
        }
        v114 = v7;
        v115 = v110;
        v116 = IppFindPathUnderLock(v110, v133, v23, v114, RestartKey, DeleteCounta, (_DWORD)Buffer);
        if ( !v116 )
        {
          v116 = IppAllocatePathUnderLock(v115, v106, v23, v9, v21, v141, v139);
          if ( !v116 )
          {
            v109 = -1073741670;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v160);
            goto LABEL_150;
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v160);
        v22 = v116;
        goto LABEL_149;
      }
      if ( *v21 == 1634496585 )
      {
        IppDereferenceLocalAddress(v21);
      }
      else if ( *v21 == 1701736521 )
      {
        IppDereferenceNeighbor(v21);
      }
      P = 0LL;
      if ( v141 )
      {
        IppDereferenceRoute(v141);
        v141 = 0LL;
      }
      v129 = 0;
      KeLowerIrql(v128);
      v17 = v136;
    }
  }
  *v140 = PathUnderLock;
  if ( (byte_1C0219085 & 0x20) != 0 )
  {
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(PathUnderLock);
    if ( v136 )
      v20 = **(_QWORD **)(v136 + 16);
    else
      LODWORD(v20) = 0;
    IppLogRouteLookupEvent(
      (_DWORD)v131,
      (unsigned int)"IppFindPath",
      (_DWORD)Buf1,
      v20,
      (__int64)v138,
      (__int64)NextHopFromPath,
      0,
      *(_DWORD *)(PathUnderLock + 40) & 7,
      0);
    if ( NextHopFromPath )
    {
      if ( *NextHopFromPath == 1634496585 )
      {
        IppDereferenceLocalAddress(NextHopFromPath);
        v21 = (int *)P;
        v22 = PathUnderLock;
        goto LABEL_149;
      }
      if ( *NextHopFromPath == 1701736521 )
        IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  v21 = (int *)P;
  v22 = PathUnderLock;
LABEL_149:
  v109 = v134;
LABEL_150:
  *v140 = v22;
  if ( v128 != 0xFF )
    KeLowerIrql(v128);
  if ( v9 )
    IppDereferenceLocalAddress(v9);
  if ( v21 )
  {
    if ( *v21 != 1634496585 )
    {
      if ( *v21 != 1701736521 )
        goto LABEL_170;
      v118 = v21[1];
      if ( v118 == 2 )
      {
        v119 = *((_BYTE *)v21 + 69);
        if ( (v119 & 1) != 0 || (v119 & 8) == 0 )
        {
LABEL_163:
          if ( _InterlockedExchangeAdd(v21 + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(P);
          goto LABEL_170;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v21 + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v21 + 1) + 344LL) + 56LL));
        v118 = v21[1];
      }
      if ( v118 <= 0 )
        KeBugCheck(0x1Cu);
      goto LABEL_163;
    }
    if ( v21[6] == 3 )
    {
      IppDereferenceLocalMulticastAddress(v21);
    }
    else
    {
      v120 = *((_QWORD *)v21 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v120
                                        + (unsigned int)(*(_DWORD *)(v120 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v120 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v120 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(P);
      }
    }
  }
LABEL_170:
  if ( v141 )
  {
    v159 = v141;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v141 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v159);
  }
  return v109;
}
