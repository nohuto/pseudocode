/*
 * XREFs of IppFindNextHopAtDpc
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     IppDispatchReceivePacketHelper
 *     IppEvaluateSortInformationEx
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrSpoofLocalAddressForRawSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     INETADDR_SETSOCKADDR
 *     IppAddQualifiedRouteAndNextHop
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppCompareRoutes
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceNsiClientContext
 *     IppDereferenceRoute
 *     IppDereferenceSubInterface
 *     IppFindAddressInAddressSetUnderLock
 *     IppFindAddressInScopeEx
 *     IppFindMulticastAddressOnNextInterface
 *     IppFindNextHopForOnLinkDest
 *     IppFindOrCreateLocalEphemeralAddressAtDpc
 *     IppFindOrCreateNeighborAtDpc
 *     IppFlushNeighborSet
 *     IppGetInterfaceScopeZoneInline
 *     IppGetRouteKeyUnderLock
 *     IppInspectNeighborDiscoveryComplete
 *     IppIsOffLinkRoute
 *     IppIsRouteAllowedPerConstraints
 *     IppLogRouteBlockedEvent
 *     IppLogRouteSelectionEvent
 *     IppProbeNeighborReachability
 *     IppRemoveQualifiedRouteAndNextHop
 *     IppTimerReschedule
 *     IppTraceNeighborState
 *     IppUpdateRouteDgdState
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     SOCKADDR_SIZE
 *     WPP_SF_qqqq
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned int a5,
        int a6,
        char a7,
        __int64 a8,
        volatile signed __int32 **a9,
        char *a10,
        __int64 *a11)
{
  unsigned int v11; // ebx
  volatile signed __int32 *v12; // r14
  __int64 v14; // r15
  char *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r12
  __int64 (__fastcall *v19)(char *); // rax
  int v20; // eax
  unsigned int LockArray_high; // edi
  KIRQL v22; // r15
  RTL_AVL_TABLE *v23; // rsi
  RTL_AVL_TABLE *Parent; // rdi
  size_t v25; // rcx
  char *v26; // rax
  size_t v27; // r14
  TABLE_SEARCH_RESULT v28; // eax
  char *p_OrderedPointer; // rdi
  __int64 v30; // r8
  __int64 v31; // rsi
  __int64 AddressInAddressSetUnderLock; // rax
  char *MulticastAddressOnNextInterface; // rax
  char *AddressInScope; // rax
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  __int64 v39; // r13
  unsigned int v40; // eax
  KSPIN_LOCK *v41; // r12
  __int64 v42; // rcx
  KSPIN_LOCK v43; // rdi
  volatile signed __int32 *v44; // rdi
  __int64 v45; // r12
  char v46; // al
  int NextHopForOnLinkDest; // ebx
  bool v48; // zf
  __int64 v49; // rdi
  int LongestMatch; // eax
  __int64 v51; // r13
  char v52; // di
  __int64 v53; // r11
  char v54; // r14
  int v55; // r8d
  int v56; // ecx
  char v57; // al
  unsigned __int16 v58; // cx
  bool v59; // si
  char v60; // r10
  bool v61; // cc
  int v62; // r12d
  int v63; // r9d
  char v64; // al
  char v65; // dl
  __int64 v66; // rdi
  int *v67; // rsi
  int v68; // ecx
  char v69; // al
  char *v70; // r9
  int v71; // eax
  __int64 v72; // r13
  int v73; // r12d
  __int64 v74; // rsi
  __int64 v75; // rax
  size_t v76; // r15
  unsigned int v77; // eax
  unsigned int v78; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  char *v80; // rbx
  void *v81; // r12
  _LIST_ENTRY **p_Blink; // rdi
  char *v83; // r15
  char v84; // al
  __int64 v85; // rax
  __int64 v86; // rax
  ULONG v87; // r8d
  __int64 v88; // rdx
  __int64 v89; // rcx
  signed __int32 *v90; // rsi
  char *Pool2; // rax
  __int64 v92; // r8
  __int64 v93; // rdi
  _QWORD *v94; // rax
  IN_ADDR *v95; // r15
  __int64 v96; // rax
  size_t v97; // r8
  void *v98; // rdx
  char v99; // dl
  __int64 v100; // r14
  __int64 v101; // rsi
  _OWORD *v102; // rsi
  const IN_ADDR *v103; // rax
  int v104; // eax
  __int64 v105; // rdx
  int v106; // r8d
  char v107; // al
  __int64 v108; // rsi
  __int64 v109; // rsi
  void *v110; // rcx
  __int64 v111; // r15
  __int64 v112; // rdx
  unsigned __int64 v113; // r12
  unsigned int v114; // eax
  int v115; // eax
  __int64 v116; // rsi
  unsigned int v117; // r14d
  __int64 v118; // rcx
  __int64 v119; // rsi
  int v120; // r14d
  unsigned int v121; // eax
  __int64 v122; // r15
  unsigned int NextExpirationTimerWheelTick; // r14d
  unsigned int v124; // esi
  int v125; // r14d
  __int64 v126; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 *v128; // rax
  __int64 v129; // r14
  signed __int32 v130; // eax
  _QWORD *v131; // rax
  __int64 v132; // r8
  _DWORD *v133; // rsi
  ADDRESS_FAMILY v134; // r14
  UCHAR v135; // al
  _DWORD *v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r8
  __int64 v139; // r10
  unsigned __int64 v140; // rdi
  int v141; // edi
  __int64 v142; // rsi
  __int64 v143; // r14
  __int64 v144; // rsi
  unsigned int v145; // edx
  unsigned int v146; // eax
  __int64 v147; // r8
  __int64 v148; // rax
  int v149; // eax
  volatile signed __int32 *v151; // r15
  int v152; // r12d
  int v153; // eax
  char v154; // si
  __int64 v155; // r14
  unsigned int v156; // r13d
  int v157; // edi
  int v158; // ecx
  volatile signed __int32 *v159; // r9
  int v160; // eax
  char v161; // cl
  int v162; // eax
  __int64 v163; // rax
  __int64 v164; // rcx
  volatile signed __int32 *v165; // r14
  int v166; // r15d
  unsigned int v167; // r12d
  __int64 v168; // r8
  __int64 v169; // rax
  int v170; // eax
  int v171; // esi
  int v172; // edi
  int v173; // esi
  __int64 v174; // r8
  int v175; // r10d
  int v176; // esi
  __int64 v177; // r10
  __int64 v178; // rdi
  __int64 v179; // r8
  __int64 v180; // rdx
  int v181; // eax
  unsigned __int64 v182; // rcx
  int v183; // eax
  int v184; // edx
  int v185; // eax
  unsigned __int8 v186; // di
  unsigned __int32 v187; // r8d
  int v188; // ett
  __int64 v189; // r8
  __int64 v190; // rdx
  int v191; // eax
  unsigned __int64 v192; // rcx
  int v193; // eax
  int v194; // edx
  int v195; // eax
  unsigned __int32 v196; // ecx
  int v197; // ett
  unsigned int v198; // ecx
  unsigned int v199; // edx
  int v200; // eax
  int v201; // ecx
  PVOID v202; // rdx
  char v203; // al
  __int64 v204; // r8
  __int64 v205; // r8
  char *v206; // rdx
  char v207; // al
  __int64 v208; // r8
  unsigned int v209; // r15d
  __int64 v210; // r8
  __int64 v211; // r12
  int v212; // r11d
  char v213; // r10
  __int64 v214; // rsi
  unsigned __int8 v215; // r9
  int v216; // r14d
  char v217; // cl
  int v218; // eax
  void *v219; // r13
  __int64 v220; // rdi
  __int64 v221; // r8
  __int64 v222; // r15
  __int64 v223; // r8
  unsigned int **v224; // rsi
  volatile signed __int32 *v225; // rax
  __int64 v227; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 *v229; // r8
  int v230; // eax
  PKSPIN_LOCK v231; // rsi
  __int64 v232; // rcx
  __int64 v233; // rax
  __int64 v234; // r8
  volatile signed __int32 *v235; // rsi
  __int64 v236; // r13
  volatile signed __int32 *v237; // rsi
  volatile signed __int32 *v238; // rdi
  volatile signed __int32 *v239; // r15
  char v240; // al
  __int64 v241; // r8
  char v242; // al
  __int64 v243; // r8
  __int64 v244; // rax
  char v245; // cl
  char v246; // al
  char v247; // al
  char v248; // al
  unsigned int v249; // ebx
  __int64 port; // [rsp+20h] [rbp-E0h]
  _WORD v251[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v252; // [rsp+64h] [rbp-9Ch]
  char v253; // [rsp+68h] [rbp-98h]
  int v254; // [rsp+6Ch] [rbp-94h]
  __int64 v255; // [rsp+70h] [rbp-90h]
  unsigned int v256; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v257; // [rsp+80h] [rbp-80h] BYREF
  __int64 v258; // [rsp+88h] [rbp-78h]
  int v259; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v260; // [rsp+98h] [rbp-68h]
  PVOID v261; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  int v263; // [rsp+B0h] [rbp-50h]
  int v264; // [rsp+B4h] [rbp-4Ch]
  int v265; // [rsp+B8h] [rbp-48h]
  int v266; // [rsp+BCh] [rbp-44h]
  unsigned int v267; // [rsp+C0h] [rbp-40h]
  int v268; // [rsp+C4h] [rbp-3Ch]
  int v269; // [rsp+C8h] [rbp-38h]
  void *Buf2; // [rsp+D0h] [rbp-30h]
  __int64 v271; // [rsp+D8h] [rbp-28h]
  __int64 v272; // [rsp+E0h] [rbp-20h]
  char *v273; // [rsp+E8h] [rbp-18h]
  int v274; // [rsp+F0h] [rbp-10h]
  int v275; // [rsp+F4h] [rbp-Ch]
  unsigned int v276; // [rsp+F8h] [rbp-8h]
  volatile signed __int32 *v277; // [rsp+100h] [rbp+0h]
  unsigned __int16 v278[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v279; // [rsp+10Ch] [rbp+Ch] BYREF
  _QWORD *v280; // [rsp+110h] [rbp+10h]
  __int64 v281; // [rsp+118h] [rbp+18h] BYREF
  int v282; // [rsp+120h] [rbp+20h] BYREF
  __int64 v283; // [rsp+128h] [rbp+28h]
  unsigned int v284; // [rsp+130h] [rbp+30h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp+38h]
  PVOID v286; // [rsp+140h] [rbp+40h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v288; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v289; // [rsp+150h] [rbp+50h]
  unsigned int v290; // [rsp+154h] [rbp+54h]
  char *v291; // [rsp+158h] [rbp+58h]
  __int64 *v292; // [rsp+160h] [rbp+60h]
  int v293; // [rsp+168h] [rbp+68h] BYREF
  __int64 v294; // [rsp+170h] [rbp+70h]
  volatile signed __int32 **v295; // [rsp+178h] [rbp+78h]
  PVOID NodeOrParent; // [rsp+180h] [rbp+80h] BYREF
  __int64 v297; // [rsp+188h] [rbp+88h]
  __int64 v298; // [rsp+190h] [rbp+90h]
  __int64 v299; // [rsp+198h] [rbp+98h] BYREF
  __int64 v300; // [rsp+1A0h] [rbp+A0h]
  __int64 v301; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v302; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v303; // [rsp+1B8h] [rbp+B8h]
  __int64 v304; // [rsp+1C0h] [rbp+C0h] BYREF
  _KLOCK_QUEUE_HANDLE v305; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v306; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v307; // [rsp+1F0h] [rbp+F0h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+200h] [rbp+100h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+218h] [rbp+118h] BYREF
  _KLOCK_QUEUE_HANDLE v310; // [rsp+230h] [rbp+130h] BYREF
  _KLOCK_QUEUE_HANDLE v311; // [rsp+248h] [rbp+148h] BYREF
  _KLOCK_QUEUE_HANDLE v312; // [rsp+260h] [rbp+160h] BYREF
  _KLOCK_QUEUE_HANDLE v313; // [rsp+278h] [rbp+178h] BYREF
  _KLOCK_QUEUE_HANDLE v314; // [rsp+290h] [rbp+190h] BYREF
  sockaddr a; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v316; // [rsp+2C0h] [rbp+1C0h]
  __int128 v317; // [rsp+2D0h] [rbp+1D0h]
  __int128 v318; // [rsp+2E0h] [rbp+1E0h]
  __int128 v319; // [rsp+2F0h] [rbp+1F0h]
  __int128 v320; // [rsp+300h] [rbp+200h]
  __int128 v321; // [rsp+310h] [rbp+210h]
  __int128 v322; // [rsp+320h] [rbp+220h]
  _BYTE v323[32]; // [rsp+330h] [rbp+230h] BYREF

  v11 = a5;
  v280 = a1;
  v12 = a4;
  v14 = a1[5];
  v15 = a2;
  v291 = a10;
  SpinLock = a1 + 24;
  v299 = 0LL;
  v16 = a1[64];
  v251[0] = 0;
  v281 = 0LL;
  v294 = v16;
  v17 = *(_QWORD *)(v14 + 16);
  v295 = a9;
  v292 = a11;
  v255 = a8;
  v18 = *(unsigned __int16 *)(v17 + 6);
  v19 = *(__int64 (__fastcall **)(char *))(v14 + 176);
  v260 = a4;
  Buf2 = a2;
  v288 = a5;
  v297 = v14;
  v20 = v19(a2);
  v253 = 0;
  v257 = 0LL;
  v258 = 0LL;
  v264 = 0;
  v290 = 0;
  v261 = 0LL;
  v283 = 0LL;
  v268 = 0;
  v289 = 0;
  P = 0LL;
  v271 = 0LL;
  v265 = 0;
  v284 = 0;
  LOBYTE(v259) = 0;
  LOBYTE(v266) = 0;
  LOBYTE(v263) = 0;
  LOBYTE(v269) = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)a10 = 0;
  v274 = v20;
  v276 = LockArray_high;
  *v295 = 0LL;
  if ( v292 )
  {
    *v292 = 0LL;
  }
  if ( v20 == 5 )
  {
    return 3221226021LL;
  }
  v275 = (*(__int64 (__fastcall **)(char *))(v14 + 168))(v15);
  if ( v274 == 3 && (!v255 || (*(_BYTE *)(v255 + 20) & 8) == 0) )
  {
    if ( !v12 )
    {
      if ( v255 )
      {
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface((__int64)v280, v255, v15, a5);
      }
      else
      {
        AddressInScope = IppFindAddressInScopeEx((__int64)v280, a5, v15);
        p_OrderedPointer = AddressInScope;
        if ( !AddressInScope || *((_DWORD *)AddressInScope + 6) != 1 || *((int *)AddressInScope + 26) >= 3 )
        {
          goto LABEL_44;
        }
        IppDereferenceLocalAddress((__int64)AddressInScope);
        MulticastAddressOnNextInterface = 0LL;
      }
      p_OrderedPointer = MulticastAddressOnNextInterface;
LABEL_44:
      if ( p_OrderedPointer )
      {
        *v295 = (volatile signed __int32 *)p_OrderedPointer;
        if ( v12 && v255 )
        {
          *(_BYTE *)(v255 + 20) |= 8u;
          return 0LL;
        }
        return 0LL;
      }
      LockArray_high = v276;
      goto LABEL_49;
    }
    v22 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(v12 + 100);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v12 + 49) )
    {
      _InterlockedDecrement(v12 + 100);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12 + 49, &LockHandle);
      _InterlockedIncrement(v12 + 100);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 176LL))(v15) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)v12, (__int64)v15, 1LL);
      v31 = AddressInAddressSetUnderLock;
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)v12, (__int64)Buf2, 4LL);
        v31 = AddressInAddressSetUnderLock;
        if ( !AddressInAddressSetUnderLock )
        {
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64 *)v12, (__int64)Buf2, 2LL);
          v31 = AddressInAddressSetUnderLock;
          if ( !AddressInAddressSetUnderLock )
          {
            _InterlockedDecrement(v12 + 100);
            KeLowerIrql(v22);
LABEL_35:
            p_OrderedPointer = 0LL;
            goto LABEL_36;
          }
        }
      }
      _InterlockedDecrement(v12 + 100);
      p_OrderedPointer = (char *)AddressInAddressSetUnderLock;
      KeLowerIrql(v22);
LABEL_31:
      if ( *(_DWORD *)(v31 + 24) != 1 || *(int *)(v31 + 104) >= 3 )
      {
        goto LABEL_36;
      }
      IppDereferenceLocalAddress(v31);
      goto LABEL_35;
    }
    v23 = (RTL_AVL_TABLE *)(v12 + 170);
    Parent = (RTL_AVL_TABLE *)*((_QWORD *)v12 + 85);
    v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 16LL) + 6LL);
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    if ( *((_QWORD *)v12 + 86) )
    {
      if ( Parent == v23 )
      {
LABEL_18:
        Parent = 0LL;
        v28 = TableInsertAsLeft;
      }
      else
      {
        v27 = v25;
        while ( memcmp(&Parent[1].DepthOfTree, Buf2, v27) )
        {
          Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v23 )
          {
            goto LABEL_18;
          }
        }
        v28 = TableFoundNode;
        v23 = Parent;
      }
      v12 = v260;
      NodeOrParent = v23;
      SearchResult = v28;
    }
    else
    {
      v26 = (char *)RtlLookupElementGenericTableFullAvl(Parent, (char *)Buf2 - 120, &NodeOrParent, &SearchResult);
      if ( !v26 )
      {
        goto LABEL_21;
      }
      Parent = (RTL_AVL_TABLE *)(v26 - 32);
    }
    if ( Parent )
    {
      v30 = *(_QWORD *)&Parent[-1].DeleteCount;
      p_OrderedPointer = (char *)&Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v30
                                        + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
      }
LABEL_25:
      _InterlockedDecrement(v12 + 100);
      KeLowerIrql(v22);
      v31 = (__int64)p_OrderedPointer;
      if ( !p_OrderedPointer )
      {
LABEL_36:
        v15 = (char *)Buf2;
        goto LABEL_44;
      }
      goto LABEL_31;
    }
LABEL_21:
    p_OrderedPointer = 0LL;
    goto LABEL_25;
  }
LABEL_49:
  v36 = *(_DWORD *)&v15[v18 - 4];
  v298 = v18;
  if ( a3 )
  {
    v37 = v36 & *(_DWORD *)(v18 + a3 - 4);
    v291[1] |= 8u;
    v38 = 1103515245 * v37;
  }
  else
  {
    v38 = 1103515245 * v36;
  }
  v39 = v297;
  v252 = v38 + 12345;
  v267 = 0;
  if ( (*(unsigned int (__fastcall **)(char *))(v297 + 176))(v15) == 3 )
  {
    v40 = *(_DWORD *)(v39 + 80);
LABEL_56:
    v267 = v40;
    goto LABEL_57;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v39 + 168))(v15) == 2 )
  {
    v40 = *(_DWORD *)(v39 + 76);
    goto LABEL_56;
  }
LABEL_57:
  (*(void (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v39 + 184))(
    v15,
    (unsigned __int8)(8 * v18),
    0LL,
    0LL,
    v323,
    v251);
  v41 = SpinLock;
  v42 = LockArray_high;
  memset(&v310, 0, sizeof(v310));
  v43 = LockArray_high & (_DWORD)SpinLock[1];
  v300 = v42;
  v44 = (volatile signed __int32 *)&SpinLock[8 * v43 + 8];
  _InterlockedIncrement(v44);
  if ( !KeTestSpinLock(v41) )
  {
    _InterlockedDecrement(v44);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v41, &v310);
    _InterlockedIncrement(v44);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v310);
  }
  v45 = v255;
  if ( v255 )
  {
    v46 = *(_BYTE *)(v255 + 20);
    if ( (v46 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
      goto LABEL_307;
    }
    if ( (v46 & 4) != 0 )
    {
      v48 = *(_DWORD *)(v255 + 16) == -1;
      *(_BYTE *)(v255 + 20) = v46 & 0xFB;
      if ( v48 )
      {
        *(_DWORD *)(v45 + 16) = *((_DWORD *)v280 + 5);
      }
    }
  }
  v49 = v294;
  LongestMatch = PtGetLongestMatch(v294, (__int64)v323, (__int64)&v281);
  v276 = a6;
  if ( LongestMatch < 0 )
  {
LABEL_442:
    v63 = v264;
    v209 = v267;
    goto LABEL_443;
  }
LABEL_66:
  PtGetKey(v281, (__int64)&v299, (__int64)v251);
  if ( v251[0] < v267 )
  {
    goto LABEL_442;
  }
  v51 = v281;
  v272 = v281;
  while ( 1 )
  {
    v52 = 0;
    v53 = *(_QWORD *)(v51 + 48);
    v54 = unk_1C0222705 & 0x20;
    v55 = v276;
    v303 = *(_QWORD *)(v51 + 8) - 8LL;
    v56 = *(_DWORD *)(v53 + 1024);
    if ( v276 == -1 )
    {
      goto LABEL_75;
    }
    if ( a7 )
    {
      v57 = (v56 & v276) != 0;
      goto LABEL_74;
    }
    if ( ((v276 | v56) & 0xFFFFFFFE) == 0 )
    {
      v57 = (v56 ^ ~(_BYTE)v276) & 1;
LABEL_74:
      if ( !v57 )
      {
        goto LABEL_91;
      }
      goto LABEL_75;
    }
    if ( ((v276 ^ v56) & 0xFFFFFFFE) != 0 )
    {
LABEL_91:
      v60 = 1;
      goto LABEL_83;
    }
LABEL_75:
    if ( v45 )
    {
      v58 = *(_WORD *)v45;
      v59 = 0;
      v60 = 2;
      if ( v251[0] < *(_WORD *)v45 )
      {
        v60 = 0;
      }
      v61 = *(_DWORD *)(v51 + 56) <= *(_DWORD *)(v45 + 16);
      v62 = v252;
      if ( v61 )
      {
        v59 = v251[0] < v58;
      }
      else
      {
        v60 = 3;
      }
      if ( !v59 )
      {
        v52 = 1;
LABEL_83:
        v48 = v54 == 0;
        v12 = v260;
        if ( !v48 )
        {
          LODWORD(port) = v11;
          IppLogRouteBlockedEvent((__int64)v280, Buf2, v51, (__int64)v260, port, v60);
        }
        v291[1] = v291[1] & 0xFD | (2 * v52);
        goto LABEL_86;
      }
      v55 = v276;
    }
    else
    {
      v62 = v252;
    }
    if ( (*(_BYTE *)(v53 + 411) & 1) != 0 && !v251[0] )
    {
      v60 = 4;
      goto LABEL_83;
    }
    v64 = *(_BYTE *)(v53 + 430);
    v65 = v64 & 1;
    if ( ((v64 & 1) != 0 || (v64 & 2) != 0 && IppIsOffLinkRoute(v51))
      && v55 == -1
      && !v260
      && ((v11 >> 28) - 1 > 2 || (v11 & 0xFFFFFFF) == 0) )
    {
      v60 = 5;
      if ( !v65 )
      {
        v60 = 10;
      }
      goto LABEL_83;
    }
    v66 = (__int64)v280;
    v67 = (int *)Buf2;
    v68 = (*(__int64 (__fastcall **)(void *))(v280[5] + 176LL))(Buf2);
    if ( !*(_DWORD *)(v51 + 100) )
    {
      v69 = 7;
      goto LABEL_112;
    }
    if ( !*(_DWORD *)(*(_QWORD *)(v51 + 48) + 40LL) && v68 == 4 )
    {
      v69 = 6;
LABEL_112:
      v48 = v54 == 0;
      v12 = v260;
      if ( !v48 )
      {
        LODWORD(port) = v11;
        IppLogRouteBlockedEvent(v66, v67, v51, (__int64)v260, port, v69);
      }
      goto LABEL_86;
    }
    v70 = *(char **)(v51 + 144);
    v273 = 0LL;
    v286 = 0LL;
    if ( !v70 )
    {
      break;
    }
    if ( (*(_BYTE *)(v51 + 28) & 1) != 0 )
    {
      v146 = HIDWORD(KeGetPcr()[1].LockArray);
      v147 = *((_QWORD *)v70 + 4);
      v286 = v70;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v147 + *(_DWORD *)(v147 + 16) * (v146 % *(_DWORD *)(v147 + 20))),
              2uLL) & 1) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v147 + 24), 2uLL);
      }
      v274 = *((_DWORD *)v70 + 6);
LABEL_259:
      v254 = 2;
      v141 = 2;
      v145 = (12345 - 1043968403 * (*(_DWORD *)(v298 + v51 + 156) ^ v62)) & 0x7FFFFFFF;
      v256 = v145;
      v277 = (volatile signed __int32 *)v286;
      goto LABEL_260;
    }
    v83 = v70;
    v273 = v70;
    _InterlockedIncrement((volatile signed __int32 *)v70 + 1);
LABEL_238:
    if ( (*(_BYTE *)(*((_QWORD *)v83 + 1) + 411LL) & 8) != 0 )
    {
      v140 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( *((_DWORD *)v83 + 16) != 6 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v83 + 1) + 48LL) + 36LL) & 0x10) != 0
        || (unsigned int)(v140 - *((_DWORD *)v83 + 8)) < 0x78
        || (v142 = *((_QWORD *)v83 + 1), (*(_DWORD *)(*(_QWORD *)(v142 + 48) + 36LL) & 0x10) == 0)
        && *(char *)(v142 + 408) >= 0
        || (v83[69] & 1) != 0 )
      {
        v141 = 1;
        v254 = 1;
      }
      else
      {
        memset(&v313, 0, sizeof(v313));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v142 + 296), &v313);
        while ( *(_DWORD *)(v142 + 304) )
        {
          ;
        }
        *((_DWORD *)v83 + 8) = v140;
        v141 = 2;
        v254 = 2;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v313);
      }
    }
    else
    {
      v143 = *((_QWORD *)v83 + 2);
      memset(&v314, 0, sizeof(v314));
      v144 = *(_QWORD *)(v143 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v144 + 304));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v144 + 296)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v144 + 304));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v144 + 296), &v314);
        _InterlockedIncrement((volatile signed __int32 *)(v144 + 304));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v314);
      }
      if ( *(_DWORD *)(v143 + 88) == 1 )
      {
        v141 = 2 - (v83[68] != 0);
      }
      else
      {
        v141 = 0;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v144 + 304));
      v254 = v141;
    }
    v145 = (12345 - 1043968403 * (*(_DWORD *)(v298 + v51 + 156) ^ v62)) & 0x7FFFFFFF;
    v256 = v145;
    v277 = (volatile signed __int32 *)v83;
LABEL_260:
    if ( v260 )
    {
      if ( v260 != *(volatile signed __int32 **)(v51 + 48) )
      {
        goto LABEL_271;
      }
    }
    else if ( (v11 & 0xFFFFFFF) != 0 )
    {
      v148 = *(_QWORD *)(v51 + 48);
      if ( v275 > 1LL )
      {
        v149 = v275 < 14LL ? *(_DWORD *)(v148 + 4LL * v275 + 784) & 0xFFFFFFF : **(_DWORD **)v148;
      }
      else
      {
        v149 = *(_DWORD *)(v148 + 8);
      }
      if ( (v11 & 0xFFFFFFF) != v149 )
      {
LABEL_271:
        if ( (unk_1C0222705 & 0x20) != 0 )
        {
          LODWORD(port) = v11;
          IppLogRouteBlockedEvent((__int64)v280, Buf2, v51, (__int64)v260, port, 9 - (v260 != 0LL));
        }
        goto LABEL_314;
      }
    }
    v151 = v257;
    v152 = v264;
    v153 = (unsigned __int8)v269;
    if ( !*(_QWORD *)(v51 + 144) )
    {
      v153 = 1;
    }
    v269 = v153;
    v154 = unk_1C0222705 & 0x20;
    v282 = 0;
    v155 = v258;
    v156 = v290;
    if ( !v257 )
    {
      goto LABEL_288;
    }
    v157 = IppCompareRoutes(v272, v141, v145, v258, v264, v290, &v282);
    if ( v157 > 0 )
    {
      if ( !(_BYTE)v259 && v152 == 1 )
      {
        v61 = (int)IppCompareRoutes(v272, v254, 0, v155, 2, 0, 0LL) < v157;
        v158 = (unsigned __int8)v259;
        if ( v61 )
        {
          v158 = 1;
        }
        v259 = v158;
      }
      if ( v154 )
      {
        IppLogRouteSelectionEvent((__int64)v280, Buf2, v272, v155, (__int64)v277, (__int64)v257, v282);
      }
      if ( *v257 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v257);
      }
      else if ( *v257 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v257);
      }
LABEL_288:
      v159 = v277;
      if ( *v277 == 1634496585 )
      {
        v168 = *((_QWORD *)v277 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v168
                                          + (unsigned int)(*(_DWORD *)(v168 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v168 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v168 + 24), 2uLL);
        }
      }
      else if ( *v277 == 1701736521 )
      {
        _InterlockedIncrement(v277 + 1);
      }
      v163 = v272;
      v264 = v254;
      v164 = v272;
      v290 = v256;
      v257 = v159;
      v258 = v272;
      goto LABEL_302;
    }
    if ( !(_BYTE)v259 && v254 == 1 )
    {
      v160 = IppCompareRoutes(v272, 2, 0, v155, v152, 0, 0LL);
      v161 = v259;
      if ( v160 > v157 )
      {
        v161 = 1;
      }
      LOBYTE(v259) = v161;
    }
    if ( v154 )
    {
      v162 = v282;
      if ( !v157 )
      {
        v162 = 5;
      }
      v282 = v162;
      IppLogRouteSelectionEvent((__int64)v280, Buf2, v155, v272, (__int64)v257, (__int64)v277, v162);
    }
    v163 = v272;
    v164 = v155;
LABEL_302:
    if ( !v255 )
    {
      goto LABEL_313;
    }
    if ( v164 == v163 )
    {
      if ( v155 && (int)IppAddQualifiedRouteAndNextHop(v255, v155, (__int64)v151, v152, v156) < 0 )
      {
        goto LABEL_305;
      }
LABEL_313:
      v51 = v272;
LABEL_314:
      v165 = v277;
      v166 = v254;
      v167 = v256;
      goto LABEL_315;
    }
    v165 = v277;
    v51 = v272;
    v166 = v254;
    v167 = v256;
    if ( (int)IppAddQualifiedRouteAndNextHop(v255, v272, (__int64)v277, v254, v256) < 0 )
    {
      goto LABEL_305;
    }
LABEL_315:
    if ( !v260 )
    {
      goto LABEL_343;
    }
    if ( (v11 & 0xFFFFFFF) != 0 )
    {
      v169 = *(_QWORD *)(v51 + 48);
      if ( v275 > 1LL )
      {
        v170 = v275 < 14LL ? *(_DWORD *)(v169 + 4LL * v275 + 784) & 0xFFFFFFF : **(_DWORD **)v169;
      }
      else
      {
        v170 = *(_DWORD *)(v169 + 8);
      }
      if ( (v11 & 0xFFFFFFF) != v170 )
      {
LABEL_344:
        if ( !P )
        {
          goto LABEL_412;
        }
        v175 = v265;
        v301 = 0LL;
        v176 = 0;
        v302 = 0LL;
        v278[0] = 0;
        v279 = 0;
        if ( v166 > v265 )
        {
          v176 = 1;
          goto LABEL_397;
        }
        if ( v166 < v265 )
        {
          v177 = v271;
          goto LABEL_394;
        }
        PtGetKey(v51, (__int64)&v301, (__int64)v278);
        v178 = v271;
        PtGetKey(v271, (__int64)&v302, (__int64)&v279);
        if ( v278[0] > v279 )
        {
          v175 = v265;
          v176 = 1;
          goto LABEL_398;
        }
        if ( v278[0] < v279 )
        {
          v177 = v178;
          goto LABEL_394;
        }
        v179 = *(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL);
        v180 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v181 = *(_DWORD *)(v51 + 116);
        v182 = (v180 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v180) >> 1)) >> 8;
        if ( *(_BYTE *)(v179 + 19740) && v181 == 1 )
        {
          if ( (unsigned int)(v182 - *(_DWORD *)(v51 + 120)) >= *(_DWORD *)(v179 + 19748) )
          {
            v183 = 0;
            v184 = 2;
            goto LABEL_360;
          }
        }
        else if ( v181 == 2 && (unsigned int)(v182 - *(_DWORD *)(v51 + 120)) >= *(_DWORD *)(v179 + 19744) )
        {
          v183 = 1;
          v184 = 1;
LABEL_360:
          IppUpdateRouteDgdState(v51, v184, 0, 0, v183);
        }
        if ( (*(_BYTE *)(v51 + 28) & 0x40) == 0 )
        {
          v185 = *(_DWORD *)(v51 + 116);
          if ( !v185 )
          {
            v186 = 0;
LABEL_370:
            v177 = v271;
            v189 = *(_QWORD *)(**(_QWORD **)(v271 + 48) + 40LL);
            v190 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                  / 0x2710uLL
                  * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v191 = *(_DWORD *)(v271 + 116);
            v192 = (v190 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v190) >> 1)) >> 8;
            if ( *(_BYTE *)(v189 + 19740) && v191 == 1 )
            {
              if ( (unsigned int)(v192 - *(_DWORD *)(v271 + 120)) >= *(_DWORD *)(v189 + 19748) )
              {
                v193 = 0;
                v194 = 2;
                goto LABEL_377;
              }
            }
            else if ( v191 == 2 && (unsigned int)(v192 - *(_DWORD *)(v271 + 120)) >= *(_DWORD *)(v189 + 19744) )
            {
              v193 = 1;
              v194 = 1;
LABEL_377:
              IppUpdateRouteDgdState(v271, v194, 0, 0, v193);
              v177 = v271;
            }
            if ( (*(_BYTE *)(v177 + 28) & 0x40) != 0 )
            {
              goto LABEL_385;
            }
            v195 = *(_DWORD *)(v177 + 116);
            if ( !v195 )
            {
              goto LABEL_386;
            }
            if ( v195 != 2
              || *(_DWORD *)(v177 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v177 + 48)
                                                                                         + 40LL)
                                                                             + 19742LL) )
            {
              goto LABEL_385;
            }
            do
            {
              v196 = 1664525 * IppRandomValue + 1013904223;
              v197 = IppRandomValue;
            }
            while ( v197 != _InterlockedCompareExchange(&IppRandomValue, v196, IppRandomValue) );
            if ( (100 * (unsigned __int64)v196) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v177 + 48) + 40LL)
                                                                            + 19743LL) )
            {
LABEL_385:
              LOBYTE(v195) = 1;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v177 + 136));
              LOBYTE(v195) = 0;
            }
LABEL_386:
            if ( v186 == (_BYTE)v195 )
            {
              v198 = *(_DWORD *)(v51 + 108) + *(_DWORD *)(*(_QWORD *)(v51 + 48) + 416LL);
              v199 = *(_DWORD *)(v177 + 108) + *(_DWORD *)(*(_QWORD *)(v177 + 48) + 416LL);
              if ( v198 >= v199 )
              {
                if ( v198 <= v199 )
                {
                  if ( v167 > v284 )
                  {
                    v176 = 1;
                    goto LABEL_395;
                  }
                  if ( v167 >= v284 )
                  {
                    goto LABEL_420;
                  }
                }
LABEL_394:
                v176 = -1;
                goto LABEL_395;
              }
              v176 = 1;
            }
            else
            {
              v176 = 2 * (v186 ^ 1) - 1;
LABEL_395:
              if ( v176 <= 0 )
              {
LABEL_420:
                if ( !(_BYTE)v263 && v166 == 1 )
                {
                  LOBYTE(v263) = (int)IppCompareRoutes(v51, 2, 0, v177, v265, 0, 0LL) > v176;
                }
                goto LABEL_426;
              }
            }
            v175 = v265;
LABEL_397:
            v178 = v271;
LABEL_398:
            if ( !(_BYTE)v263 && v175 == 1 )
            {
              v200 = IppCompareRoutes(v51, v166, 0, v178, 2, 0, 0LL);
              v201 = (unsigned __int8)v263;
              if ( v200 < v176 )
              {
                v201 = 1;
              }
              v263 = v201;
            }
            v202 = P;
            if ( *(_DWORD *)P == 1634496585 )
            {
              if ( *((_DWORD *)P + 6) == 3 )
              {
                IppDereferenceLocalMulticastAddress((char *)P);
              }
              else
              {
                v204 = *((_QWORD *)P + 4);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v204
                                                  + (unsigned int)(*(_DWORD *)(v204 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v204 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && !_InterlockedAdd64((volatile signed __int64 *)(v204 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                {
                  IppCleanupLocalAddress(P);
                }
              }
            }
            else if ( *(_DWORD *)P == 1701736521 )
            {
              if ( *((_DWORD *)P + 1) == 2 )
              {
                v203 = *((_BYTE *)P + 69);
                if ( (v203 & 1) == 0 && (v203 & 8) != 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v202 + 1) + 344LL) + 56LL));
                }
              }
              if ( *((int *)v202 + 1) <= 0 )
              {
                goto LABEL_616;
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v202 + 1, 0xFFFFFFFF) == 1 )
              {
                IppCleanupNeighbor(P);
              }
            }
LABEL_412:
            if ( *v165 == 1634496585 )
            {
              v205 = *((_QWORD *)v165 + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v205
                                                + (unsigned int)(*(_DWORD *)(v205 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v205 + 20)))),
                      2uLL) & 1) != 0 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v205 + 24), 2uLL);
              }
            }
            else if ( *v165 == 1701736521 )
            {
              _InterlockedIncrement(v165 + 1);
            }
            P = (PVOID)v165;
            v271 = v51;
            v265 = v166;
            v284 = v167;
            goto LABEL_426;
          }
          if ( v185 == 2
            && *(_DWORD *)(v51 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL)
                                                                         + 19742LL) )
          {
            do
            {
              v187 = 1664525 * IppRandomValue + 1013904223;
              v188 = IppRandomValue;
            }
            while ( v188 != _InterlockedCompareExchange(&IppRandomValue, v187, IppRandomValue) );
            if ( (100 * (unsigned __int64)v187) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL)
                                                                           + 19743LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v51 + 136));
              v186 = 0;
              goto LABEL_370;
            }
          }
        }
        v186 = 1;
        goto LABEL_370;
      }
    }
    if ( !v261 )
    {
      goto LABEL_333;
    }
    v171 = v268;
    v172 = IppCompareRoutes(v51, v166, v167, v283, v268, v289, &v293);
    if ( v172 > 0 )
    {
      if ( !(_BYTE)v266 && v268 == 1 )
      {
        v173 = (unsigned __int8)v266;
        if ( (int)IppCompareRoutes(v51, v166, 0, v283, 2, 0, 0LL) < v172 )
        {
          v173 = 1;
        }
        v266 = v173;
      }
      if ( *(_DWORD *)v261 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v261);
      }
      else if ( *(_DWORD *)v261 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v261);
      }
LABEL_333:
      if ( *v165 == 1634496585 )
      {
        v174 = *((_QWORD *)v165 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v174
                                          + (unsigned int)(*(_DWORD *)(v174 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v174 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v174 + 24), 2uLL);
        }
      }
      else if ( *v165 == 1701736521 )
      {
        _InterlockedIncrement(v165 + 1);
      }
      v261 = (PVOID)v165;
      v283 = v51;
      v268 = v166;
      v289 = v167;
      goto LABEL_343;
    }
    if ( !(_BYTE)v266 && v166 == 1 )
    {
      LOBYTE(v266) = (int)IppCompareRoutes(v51, 2, 0, v283, v171, 0, 0LL) > v172;
    }
LABEL_343:
    if ( (v11 & 0xFFFFFFF) != 0 )
    {
      goto LABEL_344;
    }
LABEL_426:
    v206 = v273;
    if ( v273 )
    {
      if ( *((_DWORD *)v273 + 1) == 2 )
      {
        v207 = v273[69];
        if ( (v207 & 1) == 0 && (v207 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v273 + 1) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v206 + 1) + 344LL) + 56LL));
        }
      }
      if ( *((int *)v206 + 1) <= 0 )
      {
        goto LABEL_616;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v206 + 1, 0xFFFFFFFF) == 1 )
      {
        IppCleanupNeighbor(v206);
      }
LABEL_434:
      v12 = v260;
      goto LABEL_86;
    }
    if ( *((_DWORD *)v286 + 6) == 3 )
    {
      IppDereferenceLocalMulticastAddress((char *)v286);
      v12 = v260;
    }
    else
    {
      v208 = *((_QWORD *)v286 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v208
                                        + (unsigned int)(*(_DWORD *)(v208 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v208 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedAdd64((volatile signed __int64 *)(v208 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        goto LABEL_434;
      }
      IppCleanupLocalAddress(v286);
      v12 = v260;
    }
LABEL_86:
    v51 = v303;
    v272 = v303;
    if ( v281 == v303 )
    {
      v63 = v264;
      v49 = v294;
      if ( v264 >= 2 )
      {
        v209 = v251[0];
        v267 = v251[0];
LABEL_443:
        if ( v12 || !v257 )
        {
          v214 = v283;
          v212 = v268;
          v213 = v259;
          v215 = v266;
          v211 = v258;
        }
        else
        {
          if ( *v257 == 1634496585 )
          {
            v210 = *((_QWORD *)v257 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v210
                                              + (unsigned int)(*(_DWORD *)(v210 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v210 + 20)))),
                    2uLL) & 1) != 0 )
            {
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v210 + 24), 2uLL);
            }
          }
          else if ( *v257 == 1701736521 )
          {
            _InterlockedIncrement(v257 + 1);
          }
          v211 = v258;
          v212 = v63;
          v213 = v259;
          v214 = v258;
          v268 = v63;
          v215 = v259;
          v266 = (unsigned __int8)v259;
          v261 = (PVOID)v257;
          v283 = v258;
        }
        v216 = v11 & 0xFFFFFFF;
        if ( (v11 & 0xFFFFFFF) != 0 || !v261 )
        {
          v217 = v263;
          v214 = v271;
        }
        else
        {
          if ( *(_DWORD *)v261 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)v261 + 4), 1);
          }
          else if ( *(_DWORD *)v261 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v261 + 1);
          }
          v217 = v215;
          P = v261;
          v263 = v215;
          v271 = v214;
          v265 = v212;
        }
        v218 = v269;
        if ( (_BYTE)v269 )
        {
          if ( *(_QWORD *)(v211 + 144) && (v218 = *(unsigned __int8 *)(v211 + 28), (v218 & 1) == 0) )
          {
            LOBYTE(v218) = v269;
          }
          else
          {
            LOBYTE(v218) = 0;
            v269 = v218;
          }
        }
        if ( (v213 || v215 || v217 || (_BYTE)v218) && (int)PtGetLongestMatch(v49, (__int64)v323, (__int64)&v281) >= 0 )
        {
          v219 = Buf2;
          while ( 1 )
          {
            PtGetKey(v281, (__int64)&v299, (__int64)v251);
            if ( v251[0] < v209 )
            {
              break;
            }
            v220 = v281;
            v221 = v255;
            do
            {
              v222 = *(_QWORD *)(v220 + 8) - 8LL;
              if ( !IppIsRouteAllowedPerConstraints(
                      (__int64)v280,
                      v219,
                      v220,
                      v251[0],
                      v276,
                      a7,
                      (__int64)v260,
                      v11,
                      v221,
                      0,
                      0LL)
                || !*(_DWORD *)(v220 + 100) )
              {
                goto LABEL_511;
              }
              if ( (_BYTE)v263 && (int)IppCompareRoutes(v220, 2, 0, v214, v265, 0, 0LL) > 0 )
              {
                goto LABEL_491;
              }
              v224 = (unsigned int **)(v220 + 48);
              if ( (!v216 || v216 == (unsigned int)IppGetInterfaceScopeZoneInline(*v224, v275))
                && (_BYTE)v266
                && (int)IppCompareRoutes(v220, 2, 0, v283, v268, 0, 0LL) > 0 )
              {
                goto LABEL_491;
              }
              v225 = v260;
              if ( v260 )
              {
                if ( v260 != (volatile signed __int32 *)*v224 )
                {
                  goto LABEL_515;
                }
              }
              else
              {
                if ( v216 && v216 != (unsigned int)IppGetInterfaceScopeZoneInline(*v224, v275) )
                {
                  goto LABEL_505;
                }
                v225 = v260;
              }
              if ( (_BYTE)v259 )
              {
                if ( (int)IppCompareRoutes(v220, 2, 0, v258, v264, 0, 0LL) > 0 )
                {
LABEL_491:
                  v227 = *(_QWORD *)(v220 + 144);
                  if ( !v227 )
                  {
                    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v220 + 48), 0LL, v219, v274);
                    goto LABEL_496;
                  }
                  if ( (*(_BYTE *)(v220 + 28) & 1) != 0 )
                  {
                    NeighborAtDpc = 0LL;
LABEL_496:
                    v227 = NeighborAtDpc;
                  }
                  else
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v227 + 4));
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 5u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(WPP_GLOBAL_Control->Logger, 0xAu, v223, v258, v257, v220, v227);
                  }
                  if ( v227 )
                  {
                    IppProbeNeighborReachability(v227);
                    IppDereferenceNeighbor(v227);
                  }
                }
                v225 = v260;
              }
              if ( v225 )
              {
LABEL_515:
                v229 = (__int64 *)(v220 + 48);
                if ( v225 != *(volatile signed __int32 **)(v220 + 48) )
                {
                  goto LABEL_510;
                }
                goto LABEL_516;
              }
LABEL_505:
              if ( !v216 || v216 == (unsigned int)IppGetInterfaceScopeZoneInline(*(unsigned int **)(v220 + 48), v275) )
              {
                v230 = 1;
                v229 = (__int64 *)(v220 + 48);
              }
              else
              {
                v230 = 0;
              }
              if ( !v230 )
              {
LABEL_510:
                v211 = v258;
LABEL_511:
                v221 = v255;
                goto LABEL_512;
              }
LABEL_516:
              if ( !(_BYTE)v269 || *(_QWORD *)(v220 + 144) )
              {
                goto LABEL_510;
              }
              v232 = *v229;
              v221 = v255;
              if ( v232 == *(_QWORD *)(v258 + 48) )
              {
                if ( v255 && v251[0] >= *(_WORD *)v255 )
                {
                  v211 = v258;
                }
                else
                {
                  v233 = IppFindOrCreateNeighborAtDpc(v232, 0LL, v219, v274);
                  v235 = (volatile signed __int32 *)v233;
                  if ( !v233 )
                  {
                    goto LABEL_305;
                  }
                  if ( (unk_1C0222705 & 0x20) != 0 )
                  {
                    IppLogRouteSelectionEvent((__int64)v280, v219, v220, v258, v233, (__int64)v257, 7);
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 5u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(WPP_GLOBAL_Control->Logger, 0xBu, v234, v258, v257, v220, v235);
                  }
                  if ( P == v257 )
                  {
                    if ( P )
                    {
                      if ( *(_DWORD *)P == 1634496585 )
                      {
                        IppDereferenceLocalAddress((__int64)P);
                      }
                      else if ( *(_DWORD *)P == 1701736521 )
                      {
                        IppDereferenceNeighbor((__int64)P);
                      }
                    }
                    _InterlockedIncrement(v235 + 1);
                    P = (PVOID)v235;
                  }
                  if ( v261 == v257 )
                  {
                    if ( v261 )
                    {
                      if ( *(_DWORD *)v261 == 1634496585 )
                      {
                        IppDereferenceLocalAddress((__int64)v261);
                      }
                      else if ( *(_DWORD *)v261 == 1701736521 )
                      {
                        IppDereferenceNeighbor((__int64)v261);
                      }
                    }
                    _InterlockedIncrement(v235 + 1);
                    v261 = (PVOID)v235;
                  }
                  if ( v257 )
                  {
                    if ( *v257 == 1634496585 )
                    {
                      IppDereferenceLocalAddress((__int64)v257);
                    }
                    else if ( *v257 == 1701736521 )
                    {
                      IppDereferenceNeighbor((__int64)v257);
                    }
                  }
                  v221 = v255;
                  if ( v255 )
                  {
                    IppRemoveQualifiedRouteAndNextHop(v255, v220);
                    v45 = v255;
                    if ( (int)IppAddQualifiedRouteAndNextHop(v255, v258, (__int64)v257, 2, 0) < 0 )
                    {
                      goto LABEL_306;
                    }
                    v221 = v45;
                  }
                  v257 = v235;
                  v211 = v220;
                  v258 = v220;
                  LOBYTE(v269) = 0;
                }
              }
              else
              {
                v211 = v258;
              }
LABEL_512:
              v220 = v222;
              v214 = v271;
            }
            while ( v281 != v222 );
            v231 = SpinLock;
            if ( (int)PtGetNextShorterMatch((__int64)SpinLock, v281, (__int64)&v281) < 0 )
            {
              goto LABEL_554;
            }
            v214 = v271;
            v209 = v267;
          }
        }
        v231 = SpinLock;
LABEL_554:
        v236 = v255;
        if ( v211 )
        {
          if ( v255 )
          {
            v304 = 0LL;
            IppGetRouteKeyUnderLock(v211, v255 + 48);
            PtGetKey(v211, (__int64)&v304, v236);
          }
          if ( v292 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v211 + 32));
          }
          if ( !*(_QWORD *)(v211 + 144) || (v48 = (*(_BYTE *)(v211 + 28) & 1) == 0, v253 = 1, !v48) )
          {
            v253 = 0;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)&v231[8 * ((unsigned int)v300 & (_DWORD)v231[1]) + 8]);
        v237 = (volatile signed __int32 *)P;
        v238 = (volatile signed __int32 *)v261;
        if ( P && v261 && v257 || v274 != 3 && v275 != 2 )
        {
          v239 = v260;
        }
        else
        {
          v239 = v260;
          NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                                   (__int64)v280,
                                   (char *)Buf2,
                                   v11,
                                   v260,
                                   (__int64 *)&P,
                                   (__int64 *)&v261,
                                   (__int64 *)&v257);
          if ( NextHopForOnLinkDest < 0 )
          {
            if ( v292 && v211 )
            {
              IppDereferenceRoute(v211);
            }
            v45 = v255;
            goto LABEL_572;
          }
          v238 = (volatile signed __int32 *)v261;
          v237 = (volatile signed __int32 *)P;
        }
        if ( v237 )
        {
          if ( *v237 != 1634496585 )
          {
            if ( *v237 != 1701736521 )
            {
              goto LABEL_608;
            }
            if ( *((_DWORD *)v237 + 1) == 2 )
            {
              v240 = *((_BYTE *)v237 + 69);
              if ( (v240 & 1) == 0 && (v240 & 8) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v237 + 1) + 316LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v237 + 1) + 344LL) + 56LL));
              }
            }
            if ( *((int *)v237 + 1) <= 0 )
            {
LABEL_616:
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd(v237 + 1, 0xFFFFFFFF) == 1 )
            {
              v237 = (volatile signed __int32 *)P;
              IppCleanupNeighbor(P);
              v238 = (volatile signed __int32 *)v261;
              goto LABEL_608;
            }
LABEL_606:
            v238 = (volatile signed __int32 *)v261;
            v237 = (volatile signed __int32 *)P;
            goto LABEL_608;
          }
          if ( *((_DWORD *)v237 + 6) != 3 )
          {
            v241 = *((_QWORD *)v237 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v241
                                              + (unsigned int)(*(_DWORD *)(v241 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v241 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v241 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              v237 = (volatile signed __int32 *)P;
              IppCleanupLocalAddress(P);
              v238 = (volatile signed __int32 *)v261;
              goto LABEL_608;
            }
            goto LABEL_606;
          }
          IppDereferenceLocalMulticastAddress((char *)v237);
        }
LABEL_608:
        if ( !v238 )
        {
          goto LABEL_625;
        }
        if ( *v238 == 1634496585 )
        {
          if ( *((_DWORD *)v238 + 6) == 3 )
          {
            IppDereferenceLocalMulticastAddress((char *)v238);
LABEL_625:
            if ( v276 == -1
              && v257
              && (v244 = *((_QWORD *)v257 + 1)) != 0
              && ((v245 = *(_BYTE *)(v244 + 430), (v245 & 1) != 0) || (v245 & 2) != 0 && v253) )
            {
              v246 = 2;
              if ( !v239 )
              {
                v246 = 4;
              }
              *v291 |= v246;
            }
            else if ( v257 != v237 )
            {
              v247 = *v291;
              if ( v257 == v238 )
              {
                v248 = v247 | 4;
              }
              else
              {
                v248 = v247 | 2;
              }
              *v291 = v248;
            }
            if ( v257 )
            {
              *v295 = v257;
              if ( v236 && !v211 )
              {
                *(_BYTE *)(v236 + 20) |= 1u;
              }
              if ( v292 )
              {
                *v292 = v211;
              }
              return 0LL;
            }
            if ( v236 )
            {
              *(_BYTE *)(v236 + 20) |= 1u;
            }
            if ( v216 && !v238 )
            {
              v249 = -1073741275;
              if ( v239 )
              {
                return (unsigned int)-1073741305;
              }
              return v249;
            }
            return 3221226021LL;
          }
          v243 = *((_QWORD *)v238 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v243
                                            + (unsigned int)(*(_DWORD *)(v243 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v243 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v243 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            v238 = (volatile signed __int32 *)v261;
            IppCleanupLocalAddress(v261);
            v237 = (volatile signed __int32 *)P;
            goto LABEL_625;
          }
        }
        else
        {
          if ( *v238 != 1701736521 )
          {
            goto LABEL_625;
          }
          if ( *((_DWORD *)v238 + 1) == 2 )
          {
            v242 = *((_BYTE *)v238 + 69);
            if ( (v242 & 1) == 0 && (v242 & 8) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v238 + 1) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v238 + 1) + 344LL) + 56LL));
            }
          }
          if ( *((int *)v238 + 1) <= 0 )
          {
            goto LABEL_616;
          }
          if ( _InterlockedExchangeAdd(v238 + 1, 0xFFFFFFFF) == 1 )
          {
            v238 = (volatile signed __int32 *)v261;
            IppCleanupNeighbor(v261);
            v237 = (volatile signed __int32 *)P;
            goto LABEL_625;
          }
        }
        v238 = (volatile signed __int32 *)v261;
        v237 = (volatile signed __int32 *)P;
        goto LABEL_625;
      }
      if ( (int)PtGetNextShorterMatch(v294, v281, (__int64)&v281) < 0 )
      {
        goto LABEL_442;
      }
      v45 = v255;
      goto LABEL_66;
    }
    v45 = v255;
  }
  if ( (int *)v297 == &Ipv4Global && *(_BYTE *)v67 == 127 )
  {
    v71 = *v67;
    if ( *v67 != in4addr_loopback
      && v71 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v71 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc((char *)v67, *(unsigned int **)(v51 + 48), (char **)&v286) < 0 )
      {
        goto LABEL_305;
      }
      v252 = v62;
      goto LABEL_259;
    }
  }
  v72 = *(_QWORD *)(v51 + 48);
  memset(&v305, 0, sizeof(v305));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v72 + 296), &v305);
  v252 = v62;
  while ( *(_DWORD *)(v72 + 304) )
  {
    ;
  }
  v73 = v274;
  v74 = *(_QWORD *)(v72 + 344);
  *(_OWORD *)&Context.ChainHead = 0LL;
  if ( v274 == 2 )
  {
    v73 = 1;
  }
  Context.Signature = 0LL;
  v75 = *(_QWORD *)v72;
  v256 = v73;
  v76 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v75 + 40) + 16LL) + 6LL);
  v273 = 0LL;
  v77 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, v76);
  v78 = RtlCompute37Hash(v77, v72 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v311, 0, sizeof(v311));
  _InterlockedIncrement((volatile signed __int32 *)(v74 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v74) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v74, &v311);
    _InterlockedIncrement((volatile signed __int32 *)(v74 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v311);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v74 + 16), v78, &Context);
  if ( NextEntryHashTable )
  {
    v80 = v273;
    v81 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v72
        && !memcmp(p_Blink + 17, v81, v76)
        && (!v80 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v80 + 16)) )
      {
        v80 = (char *)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v74 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v73 = v256;
    v273 = v80;
    v83 = v80;
    v11 = v288;
    if ( v83 )
    {
      v62 = v252;
      if ( *((_DWORD *)v83 + 1) == 1 )
      {
        v84 = v83[69];
        if ( (v84 & 1) == 0 && (v84 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v72 + 316));
          v85 = *(_QWORD *)(v72 + 344);
          v252 = v62;
          _InterlockedDecrement((volatile signed __int32 *)(v85 + 56));
          if ( *(int *)(v72 + 316) < 0 )
          {
            *(_DWORD *)(v72 + 316) = 0;
          }
          v86 = *(_QWORD *)(v72 + 344);
          if ( *(int *)(v86 + 56) < 0 )
          {
            *(_DWORD *)(v86 + 56) = 0;
            v252 = v62;
          }
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v83 + 1);
      _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v305);
      v51 = v272;
      goto LABEL_238;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
  if ( v73 != 3 || (*(_DWORD *)(*(_QWORD *)(v72 + 48) + 36LL) & 2) != 0 )
  {
    v87 = 1651389513;
    v88 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v89 = *(_QWORD *)(*(_QWORD *)v72 + 40LL);
    v90 = (signed __int32 *)((v88 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v88) >> 1)) >> 8);
    v277 = v90;
    if ( *(_WORD *)(v89 + 28) != 2 )
    {
      v87 = 1651390025;
    }
    Pool2 = (char *)ExAllocatePool2(
                      POOL_FLAG_NON_PAGED,
                      *(unsigned __int16 *)(*(_QWORD *)(v89 + 16) + 6LL) + 168LL,
                      v87);
    v273 = Pool2;
    v93 = (__int64)Pool2;
    v83 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1701736521;
      *((_QWORD *)Pool2 + 1) = v72;
      *(_OWORD *)(Pool2 + 72) = 0LL;
      *((_QWORD *)Pool2 + 11) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 72), 0LL, 0LL);
      v94 = v83 + 120;
      *((_QWORD *)v83 + 16) = v83 + 120;
      v95 = (IN_ADDR *)(v83 + 136);
      *v94 = v94;
      v96 = *(_QWORD *)&v95[-32].S_un.S_un_b.s_b1;
      v95[-18].S_un.S_addr = 7;
      v97 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 40LL) + 16LL) + 6LL);
      v95[-25].S_un.S_addr = v73;
      v98 = Buf2;
      v95[-28].S_un.S_addr = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4 - 1;
      memmove(v95, v98, v97);
      v99 = *(_BYTE *)(v93 + 69);
      v100 = *(_QWORD *)(v93 + 8);
      *(_BYTE *)(v93 + 69) = v99 | 0x80;
      v101 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v100 + 40LL) + 16LL) + 6LL);
      v306 = 0LL;
      v307 = 0LL;
      if ( (v99 & 1) != 0 )
      {
        goto LABEL_227;
      }
      if ( (v99 & 0x10) != 0 )
      {
        IppInspectNeighborDiscoveryComplete(v93, 0);
        *(_BYTE *)(v93 + 69) &= ~0x10u;
      }
      *(_QWORD *)&v306 = *(_QWORD *)(v100 + 112);
      v102 = (_OWORD *)(v93 + v101 + 136);
      v48 = *(_DWORD *)(v93 + 36) == 4;
      v103 = &in4addr_broadcast;
      *(_QWORD *)&v307 = v102;
      if ( !v48 )
      {
        v103 = v95;
      }
      *((_QWORD *)&v306 + 1) = v103;
      if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v100 + 120) + 24LL) + 48LL))(&v306) == 1 )
      {
        *v102 = 0LL;
        v102[1] = 0LL;
        if ( (unk_1C0222708 & 8) != 0 )
        {
          IppTraceNeighborState(v93, 0, 0);
        }
        *(_DWORD *)(v93 + 64) = 0;
      }
      else
      {
        if ( *(char *)(v100 + 408) < 0 && *(_DWORD *)(v93 + 36) == 1 )
        {
          if ( (unk_1C0222708 & 8) != 0 )
          {
            IppTraceNeighborState(v93, 4, 0);
          }
          v104 = 4;
        }
        else
        {
          if ( (unk_1C0222708 & 8) != 0 )
          {
            IppTraceNeighborState(v93, 6, 0);
          }
          v104 = 6;
        }
        *(_DWORD *)(v93 + 64) = v104;
        *(_BYTE *)(v93 + 69) |= 0x20u;
      }
      v105 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v106 = ((v105 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v105) >> 1)) >> 8)
           - 3 * *(_DWORD *)(v100 + 456)
           - *(_DWORD *)(v100 + 452);
      *(_DWORD *)(v93 + 32) = v106 - 131;
      *(_DWORD *)(v93 + 28) = v106 - 131;
      v107 = *(_BYTE *)(v93 + 69) & 0xF9 | 4;
      v48 = *(_BYTE *)(v93 + 68) == 0;
      *(_BYTE *)(v93 + 69) = v107;
      if ( !v48 )
      {
        *(_BYTE *)(v93 + 68) = 0;
        *(_BYTE *)(v93 + 69) = v107 | 0x80;
      }
      if ( (v108 = *((_QWORD *)&v307 + 1), *(_QWORD *)(v93 + 112) = 0LL, *(_QWORD *)(v93 + 104) = 0LL, !v108)
        && ((v109 = *(_QWORD *)(v100 + 368), v109 != v100 + 368) ? (v108 = v109 - 64) : (v108 = 0LL), !v108)
        || *(_QWORD *)(v108 + 48) )
      {
LABEL_227:
        IppCleanupNeighbor((_QWORD *)v93);
        LODWORD(v90) = (_DWORD)v277;
        v83 = 0LL;
        v273 = 0LL;
      }
      else
      {
        v110 = *(void **)(v93 + 16);
        if ( v110 != (void *)v108 )
        {
          if ( v110 )
          {
            IppDereferenceSubInterface(v110);
          }
          *(_QWORD *)(v93 + 16) = v108;
          _InterlockedIncrement((volatile signed __int32 *)(v108 + 4));
        }
        v111 = *(_QWORD *)(v93 + 8);
        memset(&v312, 0, sizeof(v312));
        v112 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v93 + 4) = 1;
        v113 = (v112 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v112) >> 1)) >> 8;
        v114 = RtlCompute37Hash(
                 (unsigned int)g_37HashSeed,
                 (__int64)Buf2,
                 *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v111 + 40LL) + 16LL) + 6LL));
        v115 = RtlCompute37Hash(v114, v111 + 8, 4LL);
        v116 = *(_QWORD *)(v111 + 344);
        v117 = v115 | 0x80000000;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v116, &v312);
        while ( *(_DWORD *)(v116 + 8) )
        {
          ;
        }
        v118 = *(_QWORD *)(v111 + 344);
        ++*(_DWORD *)(v111 + 312);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v118 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v93 + 40),
          v117,
          0LL);
        v119 = *(_QWORD *)(v111 + 344);
        v120 = 8;
        if ( *(_DWORD *)(v119 + 36) > (unsigned int)(4 * *(_DWORD *)(v119 + 40)) )
        {
          do
          {
            if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v119 + 16)) )
            {
              break;
            }
            --v120;
            if ( *(_DWORD *)(v119 + 36) <= (unsigned int)(4 * *(_DWORD *)(v119 + 40)) )
            {
              break;
            }
          }
          while ( v120 );
        }
        if ( *(_DWORD *)(v111 + 352) == (_DWORD)v113 )
        {
          v121 = *(_DWORD *)(v111 + 356) + 1;
          *(_DWORD *)(v111 + 356) = v121;
          if ( v121 > 0x1F4 )
          {
            *(_DWORD *)(v111 + 360) |= 1u;
          }
        }
        else
        {
          *(_DWORD *)(v111 + 352) = v113;
          *(_DWORD *)(v111 + 356) = 1;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v111 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(v111 + 344) + 60LL)
          || (*(_DWORD *)(v111 + 360) & 1) != 0
          || *(_QWORD *)(v111 + 328) )
        {
          v124 = v113 + 1;
          if ( (_DWORD)v113 == -1 )
          {
            v124 = 1;
          }
        }
        else
        {
          v122 = *(_QWORD *)(v111 + 336);
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v122);
          v124 = NextExpirationTimerWheelTick;
          if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(v122) )
          {
            if ( NextExpirationTimerWheelTick )
            {
              if ( (int)(NextExpirationTimerWheelTick - v113) <= 0 )
              {
                v124 = v113 + 1;
                if ( (_DWORD)v113 == -1 )
                {
                  v124 = 1;
                }
              }
            }
          }
          else
          {
            RtlSuspendTimerWheel(v122);
          }
        }
        v125 = v252;
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && v124 )
        {
          if ( !IppTimerNextExpirationTick || (int)(v124 - IppTimerNextExpirationTick) < 0 )
          {
            IppTimerNextExpirationTick = v124;
            goto LABEL_210;
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v273 = (char *)v93;
          v252 = v125;
          v126 = 5000000 * (v124 - (unsigned __int64)(unsigned int)v113);
          if ( v126 < (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          {
            ++IppTimerRescheduleCountDueToTimerRebasing;
            v273 = (char *)v93;
            v252 = v125;
LABEL_210:
            if ( !IppTimerRescheduleInProgress )
            {
              if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
              {
                IppTimerNextExpirationTick = v113 + 1;
                if ( (_DWORD)v113 == -1 )
                {
                  IppTimerNextExpirationTick = 1;
                }
              }
              IppTimerReschedule((unsigned int)v113, (unsigned __int8)IppTimerAperiodicMode, v126);
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v312);
        *(_BYTE *)(v93 + 69) |= 8u;
        v128 = *(__int64 **)(v93 + 8);
        v129 = *v128;
        v90 = *(signed __int32 **)(*v128 + 40);
        if ( (*(_BYTE *)(*v128 + 64) & 0x40) != 0 )
        {
          while ( 1 )
          {
            v130 = v90[4884];
            if ( (v130 & 1) != 0 )
            {
              break;
            }
            if ( v130 == _InterlockedCompareExchange(v90 + 4884, v130 + 2, v130) )
            {
              if ( !*(_BYTE *)(*((_QWORD *)v90 + 2441) + 47LL) )
              {
                IppDereferenceNsiClientContext((__int64)v90);
                _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
                LODWORD(v90) = (_DWORD)v277;
                v83 = v273;
                goto LABEL_231;
              }
              v131 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'gnpI');
              if ( v131 )
              {
                v131[2] = v93;
                v131[1] = IppNotifyNeighborChangeAtPassive;
                *((_DWORD *)v131 + 6) = 1;
                *((_DWORD *)v131 + 7) = 1;
                _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
                NetioInsertWorkQueue(v129 + 80, (__int64)v131);
                a = 0LL;
                v316 = 0LL;
                v317 = 0LL;
                v318 = 0LL;
                v319 = 0LL;
                v320 = 0LL;
                v321 = 0LL;
                v322 = 0LL;
                if ( (unk_1C022270B & 0x20) != 0 )
                {
                  v133 = *(_DWORD **)(v93 + 8);
                  v134 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v133 + 40LL) + 28LL);
                  INETADDR_SETSOCKADDR(v134, &a, (const void *)(v93 + 136), scopeid_unspecified, 0);
                  if ( (unk_1C022270B & 0x20) != 0 )
                  {
                    v135 = SOCKADDR_SIZE(v134);
                    McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
                      v137,
                      (__int64)v136,
                      v138,
                      v135,
                      (__int64)&a,
                      v138,
                      v139,
                      v133[2],
                      *v136,
                      *(_DWORD *)(v93 + 64),
                      0);
                  }
                }
                break;
              }
              IppDereferenceNsiClientContext((__int64)v90);
              if ( unk_1C0222703 >= 0 )
              {
                break;
              }
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v132,
                L"neighbor change notify workitem (IPNG)");
              _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
              LODWORD(v90) = (_DWORD)v277;
              v83 = v273;
              goto LABEL_231;
            }
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
        LODWORD(v90) = (_DWORD)v277;
        v83 = v273;
      }
    }
    else
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v92,
          L"neighbor (IPNG)");
      }
      v273 = 0LL;
    }
LABEL_231:
    v62 = v252;
    if ( (*(_DWORD *)(v72 + 360) & 1) != 0
      && *(_DWORD *)(*(_QWORD *)(v72 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(v72 + 344) + 60LL) )
    {
      IppFlushNeighborSet(v72, (unsigned int)v90, 0);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v305);
    if ( !v83 )
    {
      goto LABEL_305;
    }
    v51 = v272;
    goto LABEL_238;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v305);
LABEL_305:
  v45 = v255;
LABEL_306:
  NextHopForOnLinkDest = -1073741670;
LABEL_307:
  _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v300 & (_DWORD)SpinLock[1]) + 8]);
LABEL_572:
  if ( v257 )
  {
    if ( *v257 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v257);
    }
    else if ( *v257 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v257);
    }
  }
  if ( v261 )
  {
    if ( *(_DWORD *)v261 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v261);
    }
    else if ( *(_DWORD *)v261 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v261);
    }
  }
  if ( P )
  {
    if ( *(_DWORD *)P == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)P);
    }
    else if ( *(_DWORD *)P == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)P);
    }
  }
  if ( v45 )
  {
    *(_BYTE *)(v45 + 20) |= 1u;
  }
  return (unsigned int)NextHopForOnLinkDest;
}
