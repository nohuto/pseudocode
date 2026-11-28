/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C0037010
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0036EA4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01787D8 (IppValidateForwardPathUnderLock.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017A2C8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0189F5C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppFindNextHopForOnLinkDest @ 0x1C0003920 (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0003B98 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFlushNeighborSet @ 0x1C003E604 (IppFlushNeighborSet.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppGetRouteKeyUnderLock @ 0x1C004200C (IppGetRouteKeyUnderLock.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppTimerReschedule @ 0x1C006B7BC (IppTimerReschedule.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C006F460 (IppFindAddressInAddressSetUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00955D8 (IppDereferenceSubInterface.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     IppCompareRoutes @ 0x1C00A5C08 (IppCompareRoutes.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00CED08 (IppInspectNeighborDiscoveryComplete.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProbeNeighborReachability @ 0x1C017356C (IppProbeNeighborReachability.c)
 *     IppTraceNeighborState @ 0x1C0173E74 (IppTraceNeighborState.c)
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer @ 0x1C0173FC0 (McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0174BA0 (IppAddQualifiedRouteAndNextHop.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0175924 (IppFindMulticastAddressOnNextInterface.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C01767BC (IppIsRouteAllowedPerConstraints.c)
 *     IppLogRouteBlockedEvent @ 0x1C0176900 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017701C (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C0177F8C (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppUpdateRouteDgdState @ 0x1C0178610 (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C0179954 (WPP_SF_qqqq.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C017E098 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        volatile signed __int32 **a8,
        char *a9,
        __int64 *a10)
{
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 v13; // r14
  char *v14; // r15
  __int64 v15; // rax
  __int64 (__fastcall *v16)(char *); // rax
  unsigned int v17; // eax
  unsigned int LockArray_high; // r13d
  unsigned int v19; // eax
  int v20; // r14d
  KIRQL v21; // r15
  __int64 v22; // rax
  _RTL_AVL_TABLE *v23; // rsi
  _RTL_AVL_TABLE *Parent; // rdi
  size_t v25; // rcx
  char *v26; // rax
  size_t v27; // r14
  TABLE_SEARCH_RESULT v28; // eax
  char *p_OrderedPointer; // rdi
  __int64 v30; // r8
  __int64 AddressInAddressSetUnderLock; // rsi
  __int64 MulticastAddressOnNextInterface; // rax
  __int64 AddressInScope; // rax
  int v35; // ecx
  __int64 v36; // rdi
  KSPIN_LOCK *v37; // r12
  KSPIN_LOCK v38; // rdi
  volatile signed __int32 *v39; // rdi
  __int64 v40; // r12
  char v41; // al
  int NextHopForOnLinkDest; // edi
  bool v43; // zf
  __int64 v44; // r13
  unsigned __int64 v45; // r8
  __int64 v46; // r13
  char v47; // di
  __int64 v48; // rdx
  char v49; // si
  __int64 v50; // r9
  int v51; // r10d
  bool v52; // r11
  __int64 v53; // rcx
  char v54; // al
  int v55; // r15d
  unsigned __int64 v56; // rdi
  int v57; // eax
  int v58; // eax
  __int64 *v59; // r12
  __int64 v60; // r15
  int v61; // eax
  unsigned int v62; // r13d
  __int64 v63; // rsi
  __int64 v64; // rax
  size_t v65; // r12
  unsigned int v66; // eax
  unsigned int v67; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 *v69; // rbx
  void *v70; // r13
  _LIST_ENTRY **p_Blink; // rdi
  char v72; // al
  volatile signed __int32 *v73; // rcx
  __int64 v74; // rax
  volatile signed __int32 *v75; // r14
  __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rcx
  unsigned __int64 v79; // rdi
  __int64 Pool2; // rax
  __int64 v81; // r8
  __int64 v82; // rax
  size_t v83; // r8
  unsigned __int64 v84; // kr00_8
  void *v85; // rdx
  __int64 v86; // rsi
  char v87; // dl
  __int64 v88; // rdi
  _OWORD *v89; // rdi
  const IN_ADDR *v90; // rax
  int v91; // eax
  __int64 v92; // rdx
  int v93; // r8d
  char v94; // al
  __int64 v95; // rdi
  __int64 v96; // rdi
  void *v97; // rcx
  __int64 v98; // r14
  unsigned __int64 v99; // r12
  __int64 v100; // rdx
  unsigned __int64 v101; // r12
  unsigned int v102; // eax
  int v103; // eax
  __int64 v104; // rdi
  unsigned int v105; // esi
  __int64 v106; // rcx
  __int64 v107; // rdi
  int v108; // esi
  __int64 v109; // rsi
  unsigned int NextExpirationTimerWheelTick; // edi
  __int64 *v111; // rax
  __int64 v112; // rsi
  signed __int32 v113; // eax
  __int64 v114; // rax
  __int64 v115; // r8
  _DWORD *v116; // rdi
  ADDRESS_FAMILY v117; // si
  UCHAR v118; // al
  _DWORD *v119; // rdx
  int v120; // ecx
  int v121; // r8d
  __int64 v122; // r10
  __int64 v123; // rsi
  __int64 v124; // r14
  __int64 v125; // rsi
  char v126; // al
  unsigned int v127; // eax
  volatile signed __int32 *v128; // rsi
  __int64 v129; // rcx
  unsigned int v130; // r12d
  __int64 v131; // rax
  int v132; // eax
  int v133; // r12d
  int v134; // r13d
  int v135; // eax
  char v136; // si
  __int64 v137; // r14
  int v138; // edi
  bool v139; // cc
  int v140; // ecx
  int v141; // eax
  char v142; // cl
  int v143; // eax
  __int64 v144; // rax
  __int64 v145; // rcx
  __int64 v146; // rax
  int v147; // eax
  int v148; // edi
  int v149; // eax
  int v150; // ecx
  int v151; // eax
  __int64 v152; // r10
  int v153; // edi
  __int64 v154; // r8
  __int64 v155; // rdx
  int v156; // eax
  unsigned __int64 v157; // rcx
  int v158; // eax
  int v159; // edx
  int v160; // eax
  char v161; // di
  unsigned __int32 v162; // ecx
  int v163; // ett
  __int64 v164; // rdx
  int v165; // eax
  unsigned __int64 v166; // rcx
  int v167; // eax
  int v168; // edx
  int v169; // eax
  int v170; // ett
  unsigned int v171; // ecx
  unsigned int v172; // edx
  int v173; // edi
  PVOID v174; // rdx
  int v175; // eax
  char v176; // al
  int v177; // eax
  char v178; // al
  int v179; // r9d
  unsigned int v180; // r15d
  __int64 v181; // r8
  __int64 v182; // r12
  int v183; // edi
  char v184; // r11
  __int64 v185; // rsi
  unsigned __int8 v186; // r10
  int v187; // r14d
  char v188; // cl
  int v189; // eax
  void *v190; // r13
  __int64 v191; // rdi
  __int64 v192; // r8
  __int64 v193; // r15
  __int64 v194; // r8
  unsigned int v195; // esi
  __int64 v196; // rax
  __int64 v197; // rsi
  __int64 NeighborAtDpc; // rax
  PKSPIN_LOCK v199; // rsi
  __int64 v200; // rcx
  __int64 v201; // rax
  __int64 v202; // r8
  volatile signed __int32 *v203; // rsi
  __int64 v204; // r15
  __int64 *v205; // r13
  volatile signed __int32 *v206; // rsi
  volatile signed __int32 *v207; // rdi
  __int64 v208; // r14
  int v209; // eax
  char v210; // al
  __int64 v211; // r8
  int v212; // eax
  char v213; // al
  __int64 v214; // r8
  __int64 v215; // rax
  char v216; // cl
  char v217; // al
  char v218; // al
  char v219; // al
  unsigned __int16 v220; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v221; // [rsp+68h] [rbp-98h]
  bool v222; // [rsp+70h] [rbp-90h]
  __int64 v223; // [rsp+78h] [rbp-88h]
  int v224; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v225; // [rsp+88h] [rbp-78h] BYREF
  __int64 v226; // [rsp+90h] [rbp-70h]
  int v227; // [rsp+98h] [rbp-68h]
  PVOID v228; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v230; // [rsp+B0h] [rbp-50h]
  void *Buf2; // [rsp+B8h] [rbp-48h]
  int v232; // [rsp+C0h] [rbp-40h]
  int v233; // [rsp+C4h] [rbp-3Ch]
  int v234; // [rsp+C8h] [rbp-38h]
  int v235; // [rsp+CCh] [rbp-34h]
  int v236; // [rsp+D0h] [rbp-30h]
  unsigned int v237; // [rsp+D4h] [rbp-2Ch]
  unsigned int v238; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v239; // [rsp+DCh] [rbp-24h]
  __int64 v240; // [rsp+E0h] [rbp-20h]
  int v241; // [rsp+E8h] [rbp-18h]
  __int64 v242; // [rsp+F0h] [rbp-10h]
  unsigned int v243; // [rsp+F8h] [rbp-8h]
  unsigned int v244; // [rsp+FCh] [rbp-4h]
  unsigned __int16 v245[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v246; // [rsp+104h] [rbp+4h] BYREF
  _QWORD *v247; // [rsp+108h] [rbp+8h]
  unsigned int v248; // [rsp+110h] [rbp+10h]
  __int64 v249; // [rsp+118h] [rbp+18h] BYREF
  int v250; // [rsp+120h] [rbp+20h] BYREF
  __int64 v251; // [rsp+128h] [rbp+28h]
  PVOID v252; // [rsp+130h] [rbp+30h] BYREF
  volatile signed __int32 *v253; // [rsp+138h] [rbp+38h]
  PKSPIN_LOCK SpinLock; // [rsp+140h] [rbp+40h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v256; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v257; // [rsp+150h] [rbp+50h]
  unsigned int v258; // [rsp+154h] [rbp+54h]
  char *v259; // [rsp+158h] [rbp+58h]
  unsigned int v260; // [rsp+160h] [rbp+60h]
  char v261[4]; // [rsp+164h] [rbp+64h] BYREF
  __int64 v262; // [rsp+168h] [rbp+68h]
  __int64 *v263; // [rsp+170h] [rbp+70h]
  volatile signed __int32 **v264; // [rsp+178h] [rbp+78h]
  PVOID NodeOrParent; // [rsp+180h] [rbp+80h] BYREF
  __int64 v266; // [rsp+188h] [rbp+88h]
  __int64 v267; // [rsp+190h] [rbp+90h] BYREF
  __int64 v268; // [rsp+198h] [rbp+98h]
  __int64 v269; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v270; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v271; // [rsp+1B0h] [rbp+B0h]
  __int64 v272; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v273; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v274; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v275; // [rsp+1E8h] [rbp+E8h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v278; // [rsp+228h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v279; // [rsp+240h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v280; // [rsp+258h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v281; // [rsp+270h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v282; // [rsp+288h] [rbp+188h] BYREF
  _OWORD v283[8]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v284[32]; // [rsp+320h] [rbp+220h] BYREF

  v10 = a5;
  v247 = a1;
  v11 = a4;
  v13 = a1[5];
  v14 = a2;
  v267 = 0LL;
  SpinLock = a1 + 24;
  v220 = 0;
  v249 = 0LL;
  v262 = a1[64];
  v15 = *(_QWORD *)(v13 + 16);
  v259 = a9;
  v264 = a8;
  v239 = *(_WORD *)(v15 + 6);
  v16 = *(__int64 (__fastcall **)(char *))(v13 + 176);
  v263 = a10;
  v221 = a4;
  Buf2 = a2;
  v260 = a5;
  v223 = a7;
  v266 = v13;
  v17 = v16(a2);
  v222 = 0;
  v225 = 0LL;
  v226 = 0LL;
  v233 = 0;
  v256 = 0;
  v228 = 0LL;
  v251 = 0LL;
  v236 = 0;
  v257 = 0;
  P = 0LL;
  v242 = 0LL;
  v224 = 0;
  v258 = 0;
  LOBYTE(v227) = 0;
  LOBYTE(v232) = 0;
  LOBYTE(v235) = 0;
  LOBYTE(v241) = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)a9 = 0;
  v243 = v17;
  *v264 = 0LL;
  if ( v263 )
    *v263 = 0LL;
  if ( v17 == 5 )
    return 3221226021LL;
  v19 = (*(__int64 (__fastcall **)(char *))(v13 + 168))(v14);
  v20 = 2;
  v244 = v19;
  if ( v243 != 3 || a7 && (*(_BYTE *)(a7 + 20) & 8) != 0 )
    goto LABEL_48;
  if ( !v11 )
  {
    if ( a7 )
    {
      MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v247, a7, v14, a5);
    }
    else
    {
      AddressInScope = IppFindAddressInScopeEx(v247, a5, v14);
      p_OrderedPointer = (char *)AddressInScope;
      if ( !AddressInScope || *(_DWORD *)(AddressInScope + 24) != 1 || *(int *)(AddressInScope + 104) >= 3 )
        goto LABEL_44;
      IppDereferenceLocalAddress(AddressInScope);
      MulticastAddressOnNextInterface = 0LL;
    }
    p_OrderedPointer = (char *)MulticastAddressOnNextInterface;
    goto LABEL_44;
  }
  v21 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 400));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 392)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 400));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 392), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 400));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 176LL))(Buf2) != 3 )
  {
    AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v11, Buf2, 1LL);
    if ( !AddressInAddressSetUnderLock )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v221, Buf2, 4LL);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v221, Buf2, 2LL);
        if ( !AddressInAddressSetUnderLock )
        {
          v11 = v221;
          _InterlockedDecrement((volatile signed __int32 *)(v221 + 400));
          KeLowerIrql(v21);
          v14 = (char *)Buf2;
          p_OrderedPointer = 0LL;
          goto LABEL_44;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v221 + 400));
    KeLowerIrql(v21);
    p_OrderedPointer = (char *)AddressInAddressSetUnderLock;
    goto LABEL_33;
  }
  v22 = *(_QWORD *)v11;
  v23 = (_RTL_AVL_TABLE *)(v11 + 680);
  Parent = (_RTL_AVL_TABLE *)v23->BalancedRoot.Parent;
  v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6LL);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  if ( v23->BalancedRoot.LeftChild )
  {
    if ( Parent == v23 )
    {
LABEL_19:
      Parent = 0LL;
      v28 = TableInsertAsLeft;
    }
    else
    {
      v27 = v25;
      while ( memcmp(&Parent[1].DepthOfTree, Buf2, v27) )
      {
        Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
        if ( Parent == v23 )
        {
          v20 = 2;
          goto LABEL_19;
        }
      }
      v28 = TableFoundNode;
      v23 = Parent;
      v20 = 2;
    }
    NodeOrParent = v23;
    SearchResult = v28;
  }
  else
  {
    v26 = (char *)RtlLookupElementGenericTableFullAvl(Parent, (char *)Buf2 - 120, &NodeOrParent, &SearchResult);
    if ( !v26 )
    {
LABEL_22:
      p_OrderedPointer = 0LL;
      goto LABEL_26;
    }
    Parent = (_RTL_AVL_TABLE *)(v26 - 32);
  }
  if ( !Parent )
    goto LABEL_22;
  v30 = *(_QWORD *)&Parent[-1].DeleteCount;
  p_OrderedPointer = (char *)&Parent[-1].OrderedPointer;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v30
                                    + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
LABEL_26:
  _InterlockedDecrement((volatile signed __int32 *)(v221 + 400));
  KeLowerIrql(v21);
  AddressInAddressSetUnderLock = (__int64)p_OrderedPointer;
  if ( !p_OrderedPointer )
  {
LABEL_27:
    v11 = v221;
    v14 = (char *)Buf2;
    goto LABEL_44;
  }
LABEL_33:
  if ( *(_DWORD *)(AddressInAddressSetUnderLock + 24) != 1 || *(int *)(AddressInAddressSetUnderLock + 104) >= 3 )
    goto LABEL_27;
  IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
  v11 = v221;
  v14 = (char *)Buf2;
  p_OrderedPointer = 0LL;
LABEL_44:
  if ( p_OrderedPointer )
  {
    *v264 = (volatile signed __int32 *)p_OrderedPointer;
    if ( v11 && v223 )
    {
      *(_BYTE *)(v223 + 20) |= 8u;
      return 0LL;
    }
    return 0LL;
  }
LABEL_48:
  v35 = *(_DWORD *)&v14[v239 - 4];
  if ( a3 )
  {
    v35 &= *(_DWORD *)(v239 + a3 - 4);
    v259[1] |= 8u;
  }
  v234 = 1103515245 * v35 + 12345;
  v36 = v266;
  v237 = 0;
  if ( (*(unsigned int (__fastcall **)(char *))(v266 + 176))(v14) == 3 )
  {
    v237 = *(_DWORD *)(v36 + 80);
  }
  else if ( (*(unsigned int (__fastcall **)(char *))(v36 + 168))(v14) == 2 )
  {
    v237 = *(_DWORD *)(v36 + 76);
  }
  (*(void (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v36 + 184))(
    v14,
    (unsigned __int8)(8 * v239),
    0LL,
    0LL,
    v284,
    &v220);
  v37 = SpinLock;
  memset(&v278, 0, sizeof(v278));
  v38 = LockArray_high & (_DWORD)SpinLock[1];
  v268 = LockArray_high;
  v39 = (volatile signed __int32 *)&SpinLock[8 * v38 + 8];
  _InterlockedIncrement(v39);
  if ( !KeTestSpinLock(v37) )
  {
    _InterlockedDecrement(v39);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v37, &v278);
    _InterlockedIncrement(v39);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v278);
  }
  v40 = v223;
  if ( v223 )
  {
    v41 = *(_BYTE *)(v223 + 20);
    if ( (v41 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
      goto LABEL_294;
    }
    if ( (v41 & 4) != 0 )
    {
      v43 = *(_DWORD *)(v223 + 16) == -1;
      *(_BYTE *)(v223 + 20) = v41 & 0xFB;
      if ( v43 )
        *(_DWORD *)(v40 + 16) = *((_DWORD *)v247 + 5);
    }
  }
  v44 = v262;
  if ( (int)PtGetLongestMatch(v262, v284, &v249) < 0 )
  {
LABEL_432:
    v179 = v233;
    v180 = v237;
    goto LABEL_433;
  }
LABEL_63:
  PtGetKey(v249, &v267, &v220);
  if ( v220 < v237 )
    goto LABEL_432;
  v46 = v249;
  v240 = v249;
  while ( 1 )
  {
    v47 = 0;
    v48 = a6;
    v49 = byte_1C0219085 & 0x20;
    v271 = *(_QWORD *)(v46 + 8) - 8LL;
    if ( a6 != -1 && a6 != *(_DWORD *)(*(_QWORD *)(v46 + 48) + 1016LL) )
    {
      LODWORD(v50) = v221;
      v51 = 1;
      goto LABEL_94;
    }
    if ( v40 )
    {
      v51 = 2;
      LOBYTE(v45) = v220 < *(_WORD *)v40;
      if ( v220 < *(_WORD *)v40 )
        v51 = 0;
      v52 = 0;
      if ( *(_DWORD *)(v46 + 56) <= *(_DWORD *)(v40 + 16) )
        v52 = v220 < *(_WORD *)v40;
      else
        v51 = 3;
      if ( !v52 )
      {
        LODWORD(v50) = v221;
        v47 = 1;
        goto LABEL_94;
      }
      v48 = a6;
    }
    v53 = *(_QWORD *)(v46 + 48);
    if ( (*(_BYTE *)(v53 + 411) & 1) != 0 && !v220 )
    {
      LODWORD(v50) = v221;
      v51 = 4;
      goto LABEL_94;
    }
    v54 = *(_BYTE *)(v53 + 430);
    if ( (v54 & 1) != 0 || (v54 & 2) != 0 && *(_QWORD *)(v46 + 144) && (*(_BYTE *)(v46 + 28) & 1) == 0 )
    {
      v50 = v221;
      if ( (_DWORD)v48 == -1 && !v221 && ((v10 >> 28) - 1 > 2 || (v10 & 0xFFFFFFF) == 0) )
      {
        v51 = 5;
        if ( (v54 & 1) == 0 )
          v51 = 10;
LABEL_94:
        if ( v49 )
          IppLogRouteBlockedEvent((_DWORD)v247, (_DWORD)v14, v46, v50, v10, v51);
        v259[1] = v259[1] & 0xFD | (2 * v47);
LABEL_425:
        v11 = v221;
        goto LABEL_426;
      }
    }
    else
    {
      v50 = v221;
    }
    v55 = (int)v247;
    v56 = (unsigned __int64)Buf2;
    v57 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int64, __int64))(v247[5] + 176LL))(Buf2, v48, v45, v50);
    if ( *(_DWORD *)(v46 + 100) )
      break;
    v58 = 7;
LABEL_102:
    v43 = v49 == 0;
    v11 = v221;
    if ( !v43 )
      IppLogRouteBlockedEvent(v55, v56, v46, v221, v10, v58);
    LODWORD(v14) = v56;
LABEL_426:
    v46 = v271;
    v240 = v271;
    if ( v249 == v271 )
    {
      v179 = v233;
      v44 = v262;
      if ( v233 >= 2 )
      {
        v180 = v220;
        v237 = v220;
LABEL_433:
        if ( v11 || !v225 )
        {
          v185 = v251;
          v183 = v236;
          v184 = v227;
          v186 = v232;
          v182 = v226;
        }
        else
        {
          if ( *v225 == 1634496585 )
          {
            v181 = *((_QWORD *)v225 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v181
                                              + (unsigned int)(*(_DWORD *)(v181 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v181 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v181 + 24), 2uLL);
          }
          else if ( *v225 == 1701736521 )
          {
            _InterlockedIncrement(v225 + 1);
          }
          v182 = v226;
          v183 = v179;
          v184 = v227;
          v185 = v226;
          v186 = v227;
          v232 = (unsigned __int8)v227;
          v228 = (PVOID)v225;
          v251 = v226;
          v236 = v179;
        }
        v187 = v10 & 0xFFFFFFF;
        if ( (v10 & 0xFFFFFFF) != 0 || !v228 )
        {
          v188 = v235;
          LODWORD(v185) = v242;
        }
        else
        {
          if ( *(_DWORD *)v228 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)v228 + 4), 1LL);
          }
          else if ( *(_DWORD *)v228 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v228 + 1);
          }
          v188 = v186;
          P = v228;
          v235 = v186;
          v242 = v185;
          v224 = v183;
        }
        v189 = v241;
        if ( (_BYTE)v241 )
        {
          if ( *(_QWORD *)(v182 + 144) && (v189 = *(unsigned __int8 *)(v182 + 28), (v189 & 1) == 0) )
          {
            LOBYTE(v189) = v241;
          }
          else
          {
            LOBYTE(v189) = 0;
            v241 = v189;
          }
        }
        if ( (v184 || v186 || v188 || (_BYTE)v189) && (int)PtGetLongestMatch(v44, v284, &v249) >= 0 )
        {
          v190 = Buf2;
          while ( 1 )
          {
            PtGetKey(v249, &v267, &v220);
            if ( v220 < v180 )
              break;
            v191 = v249;
            v192 = v223;
            do
            {
              v193 = *(_QWORD *)(v191 + 8) - 8LL;
              if ( !(unsigned __int8)IppIsRouteAllowedPerConstraints(
                                       (_DWORD)v247,
                                       (_DWORD)v190,
                                       v191,
                                       v220,
                                       a6,
                                       v221,
                                       v10,
                                       v192,
                                       0,
                                       0LL)
                || !*(_DWORD *)(v191 + 100) )
              {
                goto LABEL_481;
              }
              if ( (_BYTE)v235 && (int)IppCompareRoutes(v191, 2, 0, v185, v224, 0, 0LL) > 0 )
                goto LABEL_477;
              v195 = v244;
              if ( (!v187 || v187 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v191 + 48), v244))
                && (_BYTE)v232
                && (int)IppCompareRoutes(v191, 2, 0, v251, v236, 0, 0LL) > 0 )
              {
                goto LABEL_477;
              }
              v196 = v221;
              if ( v221 )
              {
                if ( v221 != *(_QWORD *)(v191 + 48) )
                  goto LABEL_480;
              }
              else if ( v187 )
              {
                if ( v187 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v191 + 48), v195) )
                  goto LABEL_499;
                v196 = v221;
              }
              if ( (_BYTE)v227 )
              {
                if ( (int)IppCompareRoutes(v191, 2, 0, v226, v233, 0, 0LL) > 0 )
                {
LABEL_477:
                  v197 = *(_QWORD *)(v191 + 144);
                  if ( !v197 )
                  {
                    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v191 + 48), 0LL, (__int64)v190, v243);
                    goto LABEL_488;
                  }
                  if ( (*(_BYTE *)(v191 + 28) & 1) != 0 )
                  {
                    NeighborAtDpc = 0LL;
LABEL_488:
                    v197 = NeighborAtDpc;
                  }
                  else
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v197 + 4));
                  }
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v194, v226, v225, v191, v197);
                  }
                  if ( v197 )
                  {
                    IppProbeNeighborReachability(v197);
                    IppDereferenceNeighbor(v197);
                  }
                }
                v196 = v221;
              }
              if ( !v196 )
              {
                if ( !v187 )
                  goto LABEL_502;
                v195 = v244;
LABEL_499:
                if ( v187 != (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v191 + 48), v195) )
                  goto LABEL_480;
                goto LABEL_502;
              }
              if ( v196 != *(_QWORD *)(v191 + 48) )
                goto LABEL_480;
LABEL_502:
              if ( !(_BYTE)v241 )
              {
LABEL_480:
                v182 = v226;
LABEL_481:
                v192 = v223;
                goto LABEL_482;
              }
              v192 = v223;
              if ( *(_QWORD *)(v191 + 144) )
              {
LABEL_537:
                v182 = v226;
                goto LABEL_482;
              }
              v200 = *(_QWORD *)(v191 + 48);
              if ( v200 == *(_QWORD *)(v226 + 48) )
              {
                if ( v223 && v220 >= *(_WORD *)v223 )
                  goto LABEL_537;
                v201 = IppFindOrCreateNeighborAtDpc(v200, 0LL, (__int64)v190, v243);
                v203 = (volatile signed __int32 *)v201;
                if ( !v201 )
                  goto LABEL_292;
                if ( (byte_1C0219085 & 0x20) != 0 )
                  IppLogRouteSelectionEvent((_DWORD)v247, (_DWORD)v190, v191, v226, v201, (__int64)v225, 7);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v202, v226, v225, v191, v203);
                }
                if ( P == v225 )
                {
                  if ( P )
                  {
                    if ( *(_DWORD *)P == 1634496585 )
                    {
                      IppDereferenceLocalAddress(P);
                    }
                    else if ( *(_DWORD *)P == 1701736521 )
                    {
                      IppDereferenceNeighbor(P);
                    }
                  }
                  _InterlockedIncrement(v203 + 1);
                  P = (PVOID)v203;
                }
                if ( v228 == v225 )
                {
                  if ( v228 )
                  {
                    if ( *(_DWORD *)v228 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v228);
                    }
                    else if ( *(_DWORD *)v228 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v228);
                    }
                  }
                  _InterlockedIncrement(v203 + 1);
                  v228 = (PVOID)v203;
                }
                if ( v225 )
                {
                  if ( *v225 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v225);
                  }
                  else if ( *v225 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v225);
                  }
                }
                v192 = v223;
                if ( v223 )
                {
                  IppRemoveQualifiedRouteAndNextHop(v223, v191);
                  v40 = v223;
                  if ( (int)IppAddQualifiedRouteAndNextHop(v223, v226, (_DWORD)v225, 2, 0) < 0 )
                    goto LABEL_293;
                  v192 = v40;
                }
                v225 = v203;
                v182 = v191;
                v226 = v191;
                LOBYTE(v241) = 0;
              }
              else
              {
                v182 = v226;
              }
LABEL_482:
              v191 = v193;
              LODWORD(v185) = v242;
            }
            while ( v249 != v193 );
            v199 = SpinLock;
            if ( (int)PtGetNextShorterMatch(SpinLock, v249, &v249) < 0 )
              goto LABEL_540;
            LODWORD(v185) = v242;
            v180 = v237;
          }
        }
        v199 = SpinLock;
LABEL_540:
        v204 = v223;
        if ( v182 )
        {
          if ( v223 )
          {
            v272 = 0LL;
            IppGetRouteKeyUnderLock(v182, v223 + 48);
            PtGetKey(v182, &v272, v204);
          }
          v205 = v263;
          if ( v263 )
            _InterlockedIncrement((volatile signed __int32 *)(v182 + 32));
          v222 = *(_QWORD *)(v182 + 144) && (*(_BYTE *)(v182 + 28) & 1) == 0;
        }
        else
        {
          v205 = v263;
        }
        _InterlockedDecrement((volatile signed __int32 *)&v199[8 * ((unsigned int)v268 & (_DWORD)v199[1]) + 8]);
        v206 = (volatile signed __int32 *)P;
        v207 = (volatile signed __int32 *)v228;
        if ( P && v228 && v225 || v243 != 3 && v244 != 2 )
        {
          v208 = v221;
        }
        else
        {
          v208 = v221;
          NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                                   (__int64)v247,
                                   (__int64)Buf2,
                                   v10,
                                   v221,
                                   (__int64 *)&P,
                                   (__int64 *)&v228,
                                   (__int64 *)&v225);
          if ( NextHopForOnLinkDest < 0 )
          {
            if ( v205 && v182 )
              IppDereferenceRoute(v182);
            v40 = v223;
            goto LABEL_560;
          }
          v207 = (volatile signed __int32 *)v228;
          v206 = (volatile signed __int32 *)P;
        }
        if ( v206 )
        {
          if ( *v206 != 1634496585 )
          {
            if ( *v206 != 1701736521 )
              goto LABEL_596;
            v209 = *((_DWORD *)v206 + 1);
            if ( v209 == 2 )
            {
              v210 = *((_BYTE *)v206 + 69);
              if ( (v210 & 1) != 0 || (v210 & 8) == 0 )
                goto LABEL_588;
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v206 + 1) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v206 + 1) + 344LL) + 56LL));
              v209 = *((_DWORD *)v206 + 1);
            }
            if ( v209 <= 0 )
              goto LABEL_604;
LABEL_588:
            if ( _InterlockedExchangeAdd(v206 + 1, 0xFFFFFFFF) == 1 )
            {
              v206 = (volatile signed __int32 *)P;
              IppCleanupNeighbor(P);
              v207 = (volatile signed __int32 *)v228;
              goto LABEL_596;
            }
LABEL_594:
            v207 = (volatile signed __int32 *)v228;
            v206 = (volatile signed __int32 *)P;
            goto LABEL_596;
          }
          if ( *((_DWORD *)v206 + 6) != 3 )
          {
            v211 = *((_QWORD *)v206 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v211
                                              + (unsigned int)(*(_DWORD *)(v211 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v211 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v211 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              v206 = (volatile signed __int32 *)P;
              IppCleanupLocalAddress(P);
              v207 = (volatile signed __int32 *)v228;
              goto LABEL_596;
            }
            goto LABEL_594;
          }
          IppDereferenceLocalMulticastAddress((PVOID)v206);
        }
LABEL_596:
        if ( !v207 )
          goto LABEL_613;
        if ( *v207 == 1634496585 )
        {
          if ( *((_DWORD *)v207 + 6) == 3 )
          {
            IppDereferenceLocalMulticastAddress((PVOID)v207);
LABEL_613:
            if ( a6 == -1
              && v225
              && (v215 = *((_QWORD *)v225 + 1)) != 0
              && ((v216 = *(_BYTE *)(v215 + 430), (v216 & 1) != 0) || (v216 & 2) != 0 && v222) )
            {
              v217 = 2;
              if ( !v208 )
                v217 = 4;
              *v259 |= v217;
            }
            else if ( v225 != v206 )
            {
              v218 = *v259;
              if ( v225 == v207 )
                v219 = v218 | 4;
              else
                v219 = v218 | 2;
              *v259 = v219;
            }
            if ( v225 )
            {
              *v264 = v225;
              if ( v204 && !v182 )
                *(_BYTE *)(v204 + 20) |= 1u;
              if ( v205 )
                *v205 = v182;
              return 0LL;
            }
            if ( v204 )
              *(_BYTE *)(v204 + 20) |= 1u;
            if ( (v10 & 0xFFFFFFF) != 0 && !v207 && v208 )
              return 3221225991LL;
            return 3221226021LL;
          }
          v214 = *((_QWORD *)v207 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v214
                                            + (unsigned int)(*(_DWORD *)(v214 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v214 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v214 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            v207 = (volatile signed __int32 *)v228;
            IppCleanupLocalAddress(v228);
            v206 = (volatile signed __int32 *)P;
            goto LABEL_613;
          }
LABEL_611:
          v207 = (volatile signed __int32 *)v228;
          v206 = (volatile signed __int32 *)P;
          goto LABEL_613;
        }
        if ( *v207 != 1701736521 )
          goto LABEL_613;
        v212 = *((_DWORD *)v207 + 1);
        if ( v212 == 2 )
        {
          v213 = *((_BYTE *)v207 + 69);
          if ( (v213 & 1) != 0 || (v213 & 8) == 0 )
            goto LABEL_605;
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v207 + 1) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v207 + 1) + 344LL) + 56LL));
          v212 = *((_DWORD *)v207 + 1);
        }
        if ( v212 <= 0 )
LABEL_604:
          KeBugCheck(0x1Cu);
LABEL_605:
        if ( _InterlockedExchangeAdd(v207 + 1, 0xFFFFFFFF) == 1 )
        {
          v207 = (volatile signed __int32 *)v228;
          IppCleanupNeighbor(v228);
          v206 = (volatile signed __int32 *)P;
          goto LABEL_613;
        }
        goto LABEL_611;
      }
      if ( (int)PtGetNextShorterMatch(v262, v249, &v249) < 0 )
        goto LABEL_432;
      v40 = v223;
      v20 = 2;
      goto LABEL_63;
    }
    v40 = v223;
    v20 = 2;
  }
  v59 = *(__int64 **)(v46 + 48);
  v230 = (volatile signed __int32 *)v59;
  if ( !*((_DWORD *)v59 + 10) && v57 == 4 )
  {
    v58 = 6;
    goto LABEL_102;
  }
  v45 = *(_QWORD *)(v46 + 144);
  v252 = 0LL;
  v60 = 0LL;
  if ( v45 )
  {
    if ( (*(_BYTE *)(v46 + 28) & 1) != 0 )
    {
      v127 = HIDWORD(KeGetPcr()[1].LockArray);
      v252 = (PVOID)v45;
      v45 = *(_QWORD *)(v45 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v45 + *(_DWORD *)(v45 + 16) * (v127 % *(_DWORD *)(v45 + 20))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
      v243 = *((_DWORD *)v252 + 6);
      goto LABEL_246;
    }
    v60 = v45;
    _InterlockedIncrement((volatile signed __int32 *)(v45 + 4));
    goto LABEL_227;
  }
  if ( (int *)v266 == &Ipv4Global && *(_BYTE *)v56 == 127 )
  {
    v61 = *(_DWORD *)v56;
    if ( *(_DWORD *)v56 != in4addr_loopback
      && v61 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v61 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc(v56, v59, &v252) < 0 )
        goto LABEL_292;
LABEL_246:
      LODWORD(v230) = 2;
LABEL_247:
      v128 = (volatile signed __int32 *)v252;
      v129 = v221;
      v130 = (12345 - 1043968403 * (v234 ^ *(_DWORD *)(v239 + v46 + 156))) & 0x7FFFFFFF;
      v238 = v130;
      if ( v60 )
        v128 = (volatile signed __int32 *)v60;
      v253 = v128;
      if ( v221 )
      {
        if ( v221 != *(_QWORD *)(v46 + 48) )
          goto LABEL_258;
      }
      else if ( (v10 & 0xFFFFFFF) != 0 )
      {
        v45 = (int)v244;
        v131 = *(_QWORD *)(v46 + 48);
        if ( (int)v244 > 1LL )
          v132 = (int)v244 < 14LL ? *(_DWORD *)(v131 + 4LL * (int)v244 + 776) & 0xFFFFFFF : **(_DWORD **)v131;
        else
          v132 = *(_DWORD *)(v131 + 8);
        if ( (v10 & 0xFFFFFFF) != v132 )
        {
          v129 = v221;
LABEL_258:
          if ( (byte_1C0219085 & 0x20) != 0 )
            IppLogRouteBlockedEvent((_DWORD)v247, v56, v46, v221, v10, 9 - (v129 != 0));
LABEL_301:
          if ( !v221 )
            goto LABEL_329;
          if ( (v10 & 0xFFFFFFF) == 0
            || ((v45 = (int)v244, v146 = *(_QWORD *)(v46 + 48), (int)v244 > 1LL)
              ? ((int)v244 < 14LL
               ? (v147 = *(_DWORD *)(v146 + 4LL * (int)v244 + 776) & 0xFFFFFFF)
               : (v147 = **(_DWORD **)v146))
              : (v147 = *(_DWORD *)(v146 + 8)),
                (v10 & 0xFFFFFFF) == v147) )
          {
            if ( !v228 )
              goto LABEL_319;
            v148 = IppCompareRoutes(v46, v20, v130, v251, v236, v257, (__int64)v261);
            if ( v148 <= 0 )
            {
              if ( !(_BYTE)v232 && v20 == 1 )
                LOBYTE(v232) = (int)IppCompareRoutes(v46, 2, 0, v251, v236, 0, 0LL) > v148;
            }
            else
            {
              if ( !(_BYTE)v232 && v236 == 1 )
              {
                v149 = IppCompareRoutes(v46, v20, 0, v251, 2, 0, 0LL);
                v150 = (unsigned __int8)v232;
                if ( v149 < v148 )
                  v150 = 1;
                v232 = v150;
              }
              if ( *(_DWORD *)v228 == 1634496585 )
              {
                IppDereferenceLocalAddress(v228);
              }
              else if ( *(_DWORD *)v228 == 1701736521 )
              {
                IppDereferenceNeighbor(v228);
              }
LABEL_319:
              if ( *v128 == 1634496585 )
              {
                v45 = *((_QWORD *)v128 + 4);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v45
                                                  + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v45 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
              }
              else if ( *v128 == 1701736521 )
              {
                _InterlockedIncrement(v128 + 1);
              }
              v228 = (PVOID)v128;
              v251 = v46;
              v236 = v20;
              v257 = v130;
            }
LABEL_329:
            if ( (v10 & 0xFFFFFFF) == 0 )
              goto LABEL_411;
          }
          if ( !P )
            goto LABEL_405;
          v151 = v224;
          v269 = 0LL;
          v270 = 0LL;
          v245[0] = 0;
          v246 = 0;
          if ( v20 > v224 )
          {
            LODWORD(v152) = v242;
            goto LABEL_385;
          }
          if ( v20 < v224 )
          {
            LODWORD(v152) = v242;
            v153 = -1;
            goto LABEL_380;
          }
          PtGetKey(v46, &v269, v245);
          PtGetKey(v242, &v270, &v246);
          if ( v245[0] <= v246 )
          {
            if ( v245[0] < v246 )
            {
              LODWORD(v152) = v242;
              v153 = -1;
              goto LABEL_379;
            }
            v154 = *(_QWORD *)(**(_QWORD **)(v46 + 48) + 40LL);
            v155 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v156 = *(_DWORD *)(v46 + 116);
            v157 = (v155 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v155) >> 1)) >> 8;
            if ( *(_BYTE *)(v154 + 19740) && v156 == 1 )
            {
              if ( (unsigned int)(v157 - *(_DWORD *)(v46 + 120)) >= *(_DWORD *)(v154 + 19748) )
              {
                v158 = 0;
                v159 = 2;
                goto LABEL_344;
              }
            }
            else if ( v156 == 2 && (unsigned int)(v157 - *(_DWORD *)(v46 + 120)) >= *(_DWORD *)(v154 + 19744) )
            {
              v158 = 1;
              v159 = 1;
LABEL_344:
              IppUpdateRouteDgdState(v46, v159, 0, 0, v158);
            }
            if ( (*(_BYTE *)(v46 + 28) & 0x40) == 0 )
            {
              v160 = *(_DWORD *)(v46 + 116);
              if ( !v160 )
              {
                v161 = 0;
LABEL_354:
                v152 = v242;
                v45 = *(_QWORD *)(**(_QWORD **)(v242 + 48) + 40LL);
                v164 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                v165 = *(_DWORD *)(v242 + 116);
                v166 = (v164 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v164) >> 1)) >> 8;
                if ( *(_BYTE *)(v45 + 19740) && v165 == 1 )
                {
                  if ( (unsigned int)(v166 - *(_DWORD *)(v242 + 120)) >= *(_DWORD *)(v45 + 19748) )
                  {
                    v167 = 0;
                    v168 = 2;
                    goto LABEL_361;
                  }
                }
                else if ( v165 == 2 && (unsigned int)(v166 - *(_DWORD *)(v242 + 120)) >= *(_DWORD *)(v45 + 19744) )
                {
                  v167 = 1;
                  v168 = 1;
LABEL_361:
                  IppUpdateRouteDgdState(v242, v168, 0, 0, v167);
                  v152 = v242;
                }
                if ( (*(_BYTE *)(v152 + 28) & 0x40) != 0 )
                  goto LABEL_369;
                v169 = *(_DWORD *)(v152 + 116);
                if ( !v169 )
                  goto LABEL_370;
                if ( v169 != 2
                  || *(_DWORD *)(v152 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v152 + 48)
                                                                                             + 40LL)
                                                                                 + 19742LL) )
                {
                  goto LABEL_369;
                }
                do
                {
                  v45 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
                  v170 = IppRandomValue;
                }
                while ( v170 != _InterlockedCompareExchange(&IppRandomValue, v45, IppRandomValue) );
                if ( (100 * (unsigned __int64)(unsigned int)v45) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v152 + 48) + 40LL)
                                                                                             + 19743LL) )
                {
LABEL_369:
                  LOBYTE(v169) = 1;
                }
                else
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v152 + 136));
                  LOBYTE(v169) = 0;
                }
LABEL_370:
                if ( v161 != (_BYTE)v169 )
                {
                  v151 = v224;
                  if ( v161 )
                  {
                    v153 = -1;
                    goto LABEL_380;
                  }
LABEL_385:
                  if ( !(_BYTE)v235 && v151 == 1 )
                  {
                    v173 = (unsigned __int8)v235;
                    if ( (int)IppCompareRoutes(v46, v20, 0, v152, 2, 0, 0LL) < 1 )
                      v173 = 1;
                    v235 = v173;
                  }
                  v174 = P;
                  if ( *(_DWORD *)P == 1634496585 )
                  {
                    if ( *((_DWORD *)P + 6) == 3 )
                    {
                      IppDereferenceLocalMulticastAddress(P);
                    }
                    else
                    {
                      v45 = *((_QWORD *)P + 4);
                      if ( (_InterlockedExchangeAdd64(
                              (volatile signed __int64 *)(*(_QWORD *)v45
                                                        + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                                       * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                        % *(_DWORD *)(v45 + 20)))),
                              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                        && !_InterlockedAdd64((volatile signed __int64 *)(v45 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                      {
                        IppCleanupLocalAddress(P);
                      }
                    }
                  }
                  else if ( *(_DWORD *)P == 1701736521 )
                  {
                    v175 = *((_DWORD *)P + 1);
                    if ( v175 == 2 )
                    {
                      v176 = *((_BYTE *)P + 69);
                      if ( (v176 & 1) == 0 && (v176 & 8) != 0 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
                        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v174 + 1) + 344LL)
                                                                        + 56LL));
                        v175 = *((_DWORD *)v174 + 1);
                        goto LABEL_396;
                      }
                    }
                    else
                    {
LABEL_396:
                      if ( v175 <= 0 )
                        goto LABEL_604;
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v174 + 1, 0xFFFFFFFF) == 1 )
                      IppCleanupNeighbor(P);
                  }
LABEL_405:
                  if ( *v128 == 1634496585 )
                  {
                    v45 = *((_QWORD *)v128 + 4);
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v45
                                                      + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v45 + 20)))),
                            2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
                  }
                  else if ( *v128 == 1701736521 )
                  {
                    _InterlockedIncrement(v128 + 1);
                  }
                  P = (PVOID)v128;
                  v242 = v46;
                  v224 = v20;
                  v258 = v130;
LABEL_411:
                  if ( v60 )
                  {
                    v177 = *(_DWORD *)(v60 + 4);
                    if ( v177 == 2 )
                    {
                      v178 = *(_BYTE *)(v60 + 69);
                      if ( (v178 & 1) == 0 && (v178 & 8) != 0 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v60 + 8) + 316LL));
                        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 344LL)
                                                                        + 56LL));
                        v177 = *(_DWORD *)(v60 + 4);
                        goto LABEL_416;
                      }
                    }
                    else
                    {
LABEL_416:
                      if ( v177 <= 0 )
                        goto LABEL_604;
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 4), 0xFFFFFFFF) == 1 )
                      IppCleanupNeighbor(v60);
                  }
                  else if ( *((_DWORD *)v252 + 6) == 3 )
                  {
                    IppDereferenceLocalMulticastAddress(v252);
                  }
                  else
                  {
                    v45 = *((_QWORD *)v252 + 4);
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v45
                                                      + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v45 + 20)))),
                            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)(v45 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      IppCleanupLocalAddress(v252);
                    }
                  }
                  LODWORD(v14) = (_DWORD)Buf2;
                  goto LABEL_425;
                }
                v171 = *(_DWORD *)(v46 + 108) + *(_DWORD *)(*(_QWORD *)(v46 + 48) + 416LL);
                v172 = *(_DWORD *)(*(_QWORD *)(v152 + 48) + 416LL) + *(_DWORD *)(v152 + 108);
                if ( v171 >= v172 )
                {
                  if ( v171 > v172 )
                  {
                    v153 = -1;
                    goto LABEL_379;
                  }
                  if ( v130 <= v258 )
                  {
                    v153 = 0;
                    if ( v258 != v130 )
                      v153 = -1;
LABEL_379:
                    v151 = v224;
LABEL_380:
                    if ( !(_BYTE)v235 && v20 == 1 )
                      LOBYTE(v235) = (int)IppCompareRoutes(v46, 2, 0, v152, v151, 0, 0LL) > v153;
                    goto LABEL_411;
                  }
                }
LABEL_384:
                v151 = v224;
                goto LABEL_385;
              }
              if ( v160 == 2
                && *(_DWORD *)(v46 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v46 + 48) + 40LL)
                                                                             + 19742LL) )
              {
                do
                {
                  v162 = 1664525 * IppRandomValue + 1013904223;
                  v163 = IppRandomValue;
                }
                while ( v163 != _InterlockedCompareExchange(&IppRandomValue, v162, IppRandomValue) );
                if ( (100 * (unsigned __int64)v162) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v46 + 48)
                                                                                           + 40LL)
                                                                               + 19743LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v46 + 136));
                  v161 = 0;
                  goto LABEL_354;
                }
              }
            }
            v161 = 1;
            goto LABEL_354;
          }
          LODWORD(v152) = v242;
          goto LABEL_384;
        }
      }
      v43 = *(_QWORD *)(v46 + 144) == 0LL;
      v133 = (int)v225;
      v134 = v233;
      v135 = (unsigned __int8)v241;
      if ( v43 )
        v135 = 1;
      v45 = 0LL;
      v241 = v135;
      v136 = byte_1C0219085 & 0x20;
      v248 = v256;
      v137 = v226;
      v250 = 0;
      if ( v225 )
      {
        v138 = IppCompareRoutes(v240, (_DWORD)v230, v238, v226, v233, v256, (__int64)&v250);
        if ( v138 > 0 )
        {
          if ( !(_BYTE)v227 && v134 == 1 )
          {
            v139 = (int)IppCompareRoutes(v240, (_DWORD)v230, 0, v137, 2, 0, 0LL) < v138;
            v140 = (unsigned __int8)v227;
            if ( v139 )
              v140 = 1;
            v227 = v140;
          }
          if ( v136 )
            IppLogRouteSelectionEvent((_DWORD)v247, (_DWORD)Buf2, v240, v137, (__int64)v253, (__int64)v225, v250);
          if ( *v225 == 1634496585 )
          {
            IppDereferenceLocalAddress(v225);
          }
          else if ( *v225 == 1701736521 )
          {
            IppDereferenceNeighbor(v225);
          }
          goto LABEL_275;
        }
        if ( !(_BYTE)v227 && (_DWORD)v230 == 1 )
        {
          v141 = IppCompareRoutes(v240, 2, 0, v137, v134, 0, 0LL);
          v142 = v227;
          if ( v141 > v138 )
            v142 = 1;
          LOBYTE(v227) = v142;
        }
        v43 = v136 == 0;
        v128 = v253;
        if ( !v43 )
        {
          v143 = v250;
          if ( !v138 )
            v143 = 5;
          v250 = v143;
          IppLogRouteSelectionEvent((_DWORD)v247, (_DWORD)Buf2, v137, v240, (__int64)v225, (__int64)v253, v143);
        }
        v144 = v240;
        v145 = v137;
      }
      else
      {
LABEL_275:
        v128 = v253;
        if ( *v253 == 1634496585 )
        {
          v45 = *((_QWORD *)v253 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v45
                                            + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
        }
        else if ( *v253 == 1701736521 )
        {
          _InterlockedIncrement(v253 + 1);
        }
        v144 = v240;
        v233 = (int)v230;
        v145 = v240;
        v256 = v238;
        v225 = v128;
        v226 = v240;
      }
      if ( v223 )
      {
        if ( v145 != v144 )
        {
          v46 = v240;
          v20 = (int)v230;
          v130 = v238;
          if ( (int)IppAddQualifiedRouteAndNextHop(v223, v240, (_DWORD)v128, (_DWORD)v230, v238) < 0 )
            goto LABEL_292;
          goto LABEL_301;
        }
        if ( v137 && (int)IppAddQualifiedRouteAndNextHop(v223, v137, v133, v134, v248) < 0 )
          goto LABEL_292;
      }
      v20 = (int)v230;
      v130 = v238;
      v46 = v240;
      goto LABEL_301;
    }
  }
  memset(&v273, 0, sizeof(v273));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v59 + 37, &v273);
  while ( *((_DWORD *)v59 + 76) )
    ;
  v62 = v243;
  v63 = v59[43];
  *(_OWORD *)&Context.ChainHead = 0LL;
  if ( v243 == 2 )
    v62 = 1;
  Context.Signature = 0LL;
  v64 = *v59;
  v238 = v62;
  v65 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v64 + 40) + 16LL) + 6LL);
  v66 = RtlCompute37Hash((unsigned int)g_37HashSeed, v56, v65);
  v67 = RtlCompute37Hash(v66, v230 + 2, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v279, 0, sizeof(v279));
  _InterlockedIncrement((volatile signed __int32 *)(v63 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v63) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &v279);
    _InterlockedIncrement((volatile signed __int32 *)(v63 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v279);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v63 + 16), v67, &Context);
  if ( NextEntryHashTable )
  {
    v69 = (__int64 *)v230;
    v70 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v69
        && !memcmp(p_Blink + 17, v70, v65)
        && (!v60 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v60 + 64)) )
      {
        v60 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v63 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v10 = v260;
    v62 = v238;
    if ( v60 )
    {
      if ( *(_DWORD *)(v60 + 4) == 1 )
      {
        v72 = *(_BYTE *)(v60 + 69);
        if ( (v72 & 1) == 0 && (v72 & 8) != 0 )
        {
          v73 = v230;
          _InterlockedDecrement(v230 + 79);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v73 + 43) + 56LL));
          if ( *((int *)v73 + 79) < 0 )
            *((_DWORD *)v73 + 79) = 0;
          v74 = *((_QWORD *)v73 + 43);
          if ( *(int *)(v74 + 56) < 0 )
            *(_DWORD *)(v74 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v60 + 4));
      _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v273);
      v46 = v240;
LABEL_227:
      if ( (*(_BYTE *)(*(_QWORD *)(v60 + 8) + 411LL) & 8) != 0 )
      {
        v56 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v60 + 64) != 6 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 48LL) + 36LL) & 0x10) != 0
          || (unsigned int)(v56 - *(_DWORD *)(v60 + 32)) < 0x78
          || (v123 = *(_QWORD *)(v60 + 8), (*(_DWORD *)(*(_QWORD *)(v123 + 48) + 36LL) & 0x10) == 0)
          && *(char *)(v123 + 408) >= 0
          || (*(_BYTE *)(v60 + 69) & 1) != 0 )
        {
          LODWORD(v56) = (_DWORD)Buf2;
          v20 = 1;
          LODWORD(v230) = 1;
        }
        else
        {
          memset(&v281, 0, sizeof(v281));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v123 + 296), &v281);
          while ( *(_DWORD *)(v123 + 304) )
            ;
          v20 = 2;
          *(_DWORD *)(v60 + 32) = v56;
          LODWORD(v230) = 2;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v281);
          LODWORD(v56) = (_DWORD)Buf2;
        }
      }
      else
      {
        v124 = *(_QWORD *)(v60 + 16);
        memset(&v282, 0, sizeof(v282));
        v125 = *(_QWORD *)(v124 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v125 + 304));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v125 + 296)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v125 + 304));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v125 + 296), &v282);
          _InterlockedIncrement((volatile signed __int32 *)(v125 + 304));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v282);
        }
        LODWORD(v56) = (_DWORD)Buf2;
        if ( *(_DWORD *)(v124 + 88) == 1 )
        {
          v126 = -*(_BYTE *)(v60 + 68);
          v20 = 2 - (*(_BYTE *)(v60 + 68) != 0);
          _InterlockedDecrement((volatile signed __int32 *)(v125 + 304));
          LODWORD(v230) = 2 - (v126 != 0);
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v125 + 304));
          v20 = 0;
          LODWORD(v230) = 0;
        }
      }
      goto LABEL_247;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v63 + 8));
  v75 = v230;
  if ( v62 != 3 || (*(_DWORD *)(*((_QWORD *)v230 + 6) + 36LL) & 2) != 0 )
  {
    v76 = 1651389513LL;
    v77 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v78 = *(_QWORD *)(*(_QWORD *)v230 + 40LL);
    v79 = (v77 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v77) >> 1)) >> 8;
    v253 = (volatile signed __int32 *)v79;
    if ( *(_WORD *)(v78 + 28) != 2 )
      v76 = 1651390025LL;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(*(_QWORD *)(v78 + 16) + 6LL) + 168LL, v76);
    v60 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1701736521;
      *(_QWORD *)(Pool2 + 8) = v75;
      *(_OWORD *)(Pool2 + 72) = 0LL;
      *(_QWORD *)(Pool2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 72, 0LL, 0LL);
      *(_QWORD *)(v60 + 128) = v60 + 120;
      *(_QWORD *)(v60 + 120) = v60 + 120;
      v82 = *(_QWORD *)(v60 + 8);
      *(_DWORD *)(v60 + 64) = 7;
      v83 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v82 + 40LL) + 16LL) + 6LL);
      v84 = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)(v60 + 36) = v62;
      v85 = Buf2;
      *(_DWORD *)(v60 + 24) = v84 / 0x2710 / 0x1F4 - 1;
      memmove((void *)(v60 + 136), v85, v83);
      *(_BYTE *)(v60 + 69) |= 0x80u;
      v86 = *(_QWORD *)(v60 + 8);
      v87 = *(_BYTE *)(v60 + 69);
      v88 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v86 + 40LL) + 16LL) + 6LL);
      v274 = 0LL;
      v275 = 0LL;
      if ( (v87 & 1) != 0 )
        goto LABEL_217;
      if ( (v87 & 0x10) != 0 )
      {
        IppInspectNeighborDiscoveryComplete(v60, 0LL, 0LL, 0LL);
        *(_BYTE *)(v60 + 69) &= ~0x10u;
      }
      *(_QWORD *)&v274 = *(_QWORD *)(v86 + 112);
      v89 = (_OWORD *)(v60 + v88 + 136);
      v43 = *(_DWORD *)(v60 + 36) == 4;
      v90 = &in4addr_broadcast;
      *(_QWORD *)&v275 = v89;
      if ( !v43 )
        v90 = (const IN_ADDR *)(v60 + 136);
      *((_QWORD *)&v274 + 1) = v90;
      if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v86 + 120) + 24LL) + 48LL))(&v274) == 1 )
      {
        *v89 = 0LL;
        v89[1] = 0LL;
        if ( (byte_1C0219088 & 8) != 0 )
          IppTraceNeighborState(v60, 0LL);
        *(_DWORD *)(v60 + 64) = 0;
      }
      else
      {
        if ( *(char *)(v86 + 408) < 0 && *(_DWORD *)(v60 + 36) == 1 )
        {
          if ( (byte_1C0219088 & 8) != 0 )
            IppTraceNeighborState(v60, 4LL);
          v91 = 4;
        }
        else
        {
          if ( (byte_1C0219088 & 8) != 0 )
            IppTraceNeighborState(v60, 6LL);
          v91 = 6;
        }
        *(_DWORD *)(v60 + 64) = v91;
        *(_BYTE *)(v60 + 69) |= 0x20u;
      }
      v92 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v93 = ((v92 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v92) >> 1)) >> 8)
          - 3 * *(_DWORD *)(v86 + 456)
          - *(_DWORD *)(v86 + 452);
      *(_DWORD *)(v60 + 32) = v93 - 131;
      *(_DWORD *)(v60 + 28) = v93 - 131;
      v94 = *(_BYTE *)(v60 + 69) & 0xF9 | 4;
      v43 = *(_BYTE *)(v60 + 68) == 0;
      *(_BYTE *)(v60 + 69) = v94;
      if ( !v43 )
      {
        *(_BYTE *)(v60 + 68) = 0;
        *(_BYTE *)(v60 + 69) = v94 | 0x80;
      }
      if ( (v95 = *((_QWORD *)&v275 + 1), *(_QWORD *)(v60 + 112) = 0LL, *(_QWORD *)(v60 + 104) = 0LL, !v95)
        && ((v96 = *(_QWORD *)(v86 + 368), v96 == v86 + 368) || (v95 = v96 - 64) == 0)
        || *(_QWORD *)(v95 + 48) )
      {
LABEL_217:
        IppCleanupNeighbor(v60);
        LODWORD(v79) = (_DWORD)v253;
        v60 = 0LL;
      }
      else
      {
        v97 = *(void **)(v60 + 16);
        if ( v97 != (void *)v95 )
        {
          if ( v97 )
            IppDereferenceSubInterface(v97);
          *(_QWORD *)(v60 + 16) = v95;
          _InterlockedIncrement((volatile signed __int32 *)(v95 + 4));
        }
        v98 = *(_QWORD *)(v60 + 8);
        memset(&v280, 0, sizeof(v280));
        v99 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
        v100 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v60 + 4) = 1;
        v101 = (v100 + ((v99 - v100) >> 1)) >> 8;
        v102 = RtlCompute37Hash(
                 (unsigned int)g_37HashSeed,
                 Buf2,
                 *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v98 + 40LL) + 16LL) + 6LL));
        v103 = RtlCompute37Hash(v102, v98 + 8, 4LL);
        v104 = *(_QWORD *)(v98 + 344);
        v105 = v103 | 0x80000000;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v104, &v280);
        while ( *(_DWORD *)(v104 + 8) )
          ;
        v106 = *(_QWORD *)(v98 + 344);
        ++*(_DWORD *)(v98 + 312);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v106 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v60 + 40),
          v105,
          0LL);
        v107 = *(_QWORD *)(v98 + 344);
        v108 = 8;
        if ( *(_DWORD *)(v107 + 36) > (unsigned int)(4 * *(_DWORD *)(v107 + 40)) )
        {
          do
          {
            if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v107 + 16)) )
              break;
            --v108;
            if ( *(_DWORD *)(v107 + 36) <= (unsigned int)(4 * *(_DWORD *)(v107 + 40)) )
              break;
          }
          while ( v108 );
        }
        if ( *(_DWORD *)(v98 + 352) == (_DWORD)v101 )
        {
          if ( ++*(_DWORD *)(v98 + 356) > 0x1F4u )
            *(_DWORD *)(v98 + 360) |= 1u;
        }
        else
        {
          *(_DWORD *)(v98 + 352) = v101;
          *(_DWORD *)(v98 + 356) = 1;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v98 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(v98 + 344) + 60LL)
          || (*(_DWORD *)(v98 + 360) & 1) != 0
          || *(_QWORD *)(v98 + 328) )
        {
          NextExpirationTimerWheelTick = v101 + 1;
          if ( (_DWORD)v101 == -1 )
            NextExpirationTimerWheelTick = 1;
        }
        else
        {
          v109 = *(_QWORD *)(v98 + 336);
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v109);
          if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(v109) )
          {
            if ( NextExpirationTimerWheelTick )
            {
              if ( (int)(NextExpirationTimerWheelTick - v101) <= 0 )
              {
                NextExpirationTimerWheelTick = v101 + 1;
                if ( (_DWORD)v101 == -1 )
                  NextExpirationTimerWheelTick = 1;
              }
            }
          }
          else
          {
            RtlSuspendTimerWheel(v109);
          }
        }
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && NextExpirationTimerWheelTick )
        {
          if ( !IppTimerNextExpirationTick || (int)(NextExpirationTimerWheelTick - IppTimerNextExpirationTick) < 0 )
          {
            IppTimerNextExpirationTick = NextExpirationTimerWheelTick;
            goto LABEL_200;
          }
          if ( (__int64)(5000000 * (NextExpirationTimerWheelTick - (unsigned __int64)(unsigned int)v101)) < (__int64)(IppTimerLastSetUnbiasedInterruptTime - KeQueryUnbiasedInterruptTime() - IppTimerLastSetDueTime) )
          {
            ++IppTimerRescheduleCountDueToTimerRebasing;
LABEL_200:
            if ( !IppTimerRescheduleInProgress )
            {
              if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
              {
                IppTimerNextExpirationTick = v101 + 1;
                if ( (_DWORD)v101 == -1 )
                  IppTimerNextExpirationTick = 1;
              }
              IppTimerReschedule((unsigned int)v101, (unsigned __int8)IppTimerAperiodicMode);
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v280);
        *(_BYTE *)(v60 + 69) |= 8u;
        v111 = *(__int64 **)(v60 + 8);
        v112 = *v111;
        v79 = *(_QWORD *)(*v111 + 40);
        if ( (*(_BYTE *)(*v111 + 64) & 0x40) != 0 )
        {
          while ( 1 )
          {
            v113 = *(_DWORD *)(v79 + 19536);
            if ( (v113 & 1) != 0 )
              break;
            if ( v113 == _InterlockedCompareExchange((volatile signed __int32 *)(v79 + 19536), v113 + 2, v113) )
            {
              if ( !*(_BYTE *)(*(_QWORD *)(v79 + 19528) + 47LL) )
              {
                IppDereferenceNsiClientContext(v79);
                _InterlockedIncrement((volatile signed __int32 *)(v60 + 4));
                v75 = v230;
                LODWORD(v79) = (_DWORD)v253;
                goto LABEL_220;
              }
              v114 = ExAllocatePool2(64LL, 56LL, 1735290953LL);
              if ( v114 )
              {
                *(_QWORD *)(v114 + 16) = v60;
                *(_QWORD *)(v114 + 8) = IppNotifyNeighborChangeAtPassive;
                *(_DWORD *)(v114 + 24) = 1;
                *(_DWORD *)(v114 + 28) = 1;
                _InterlockedIncrement((volatile signed __int32 *)(v60 + 4));
                NetioInsertWorkQueue(v112 + 80, v114);
                memset(v283, 0, sizeof(v283));
                if ( (byte_1C021908B & 0x20) != 0 )
                {
                  v116 = *(_DWORD **)(v60 + 8);
                  v117 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v116 + 40LL) + 28LL);
                  ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                    v117,
                    (unsigned int)v283,
                    v60 + 136,
                    scopeid_unspecified.0,
                    0);
                  if ( (byte_1C021908B & 0x20) != 0 )
                  {
                    v118 = SOCKADDR_SIZE(v117);
                    McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
                      v120,
                      (_DWORD)v119,
                      v121,
                      v118,
                      (__int64)v283,
                      v121,
                      v122,
                      v116[2],
                      *v119,
                      *(_DWORD *)(v60 + 64),
                      0);
                  }
                }
                break;
              }
              IppDereferenceNsiClientContext(v79);
              if ( byte_1C0219083 >= 0 )
                break;
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v115,
                L"neighbor change notify workitem (IPNG)");
              _InterlockedIncrement((volatile signed __int32 *)(v60 + 4));
              v75 = v230;
              LODWORD(v79) = (_DWORD)v253;
              goto LABEL_220;
            }
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v60 + 4));
        v75 = v230;
        LODWORD(v79) = (_DWORD)v253;
      }
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v81, L"neighbor (IPNG)");
    }
LABEL_220:
    if ( (v75[90] & 1) != 0 && *(_DWORD *)(*((_QWORD *)v75 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v75 + 43) + 60LL) )
      IppFlushNeighborSet(v75, (unsigned int)v79, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v273);
    if ( !v60 )
      goto LABEL_292;
    v46 = v240;
    goto LABEL_227;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v273);
LABEL_292:
  v40 = v223;
LABEL_293:
  NextHopForOnLinkDest = -1073741670;
LABEL_294:
  _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v268 & (_DWORD)SpinLock[1]) + 8]);
LABEL_560:
  if ( v225 )
  {
    if ( *v225 == 1634496585 )
    {
      IppDereferenceLocalAddress(v225);
    }
    else if ( *v225 == 1701736521 )
    {
      IppDereferenceNeighbor(v225);
    }
  }
  if ( v228 )
  {
    if ( *(_DWORD *)v228 == 1634496585 )
    {
      IppDereferenceLocalAddress(v228);
    }
    else if ( *(_DWORD *)v228 == 1701736521 )
    {
      IppDereferenceNeighbor(v228);
    }
  }
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      IppDereferenceLocalAddress(P);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppDereferenceNeighbor(P);
    }
  }
  if ( v40 )
    *(_BYTE *)(v40 + 20) |= 1u;
  return (unsigned int)NextHopForOnLinkDest;
}
