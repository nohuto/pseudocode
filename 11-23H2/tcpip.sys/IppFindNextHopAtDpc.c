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
  __int64 v173; // r8
  int v174; // r10d
  int v175; // esi
  __int64 v176; // r10
  __int64 v177; // rdi
  __int64 v178; // r8
  __int64 v179; // rdx
  int v180; // eax
  unsigned __int64 v181; // rcx
  int v182; // eax
  int v183; // edx
  int v184; // eax
  unsigned __int8 v185; // di
  unsigned __int32 v186; // r8d
  int v187; // ett
  __int64 v188; // r8
  __int64 v189; // rdx
  int v190; // eax
  unsigned __int64 v191; // rcx
  int v192; // eax
  int v193; // edx
  int v194; // eax
  unsigned __int32 v195; // ecx
  int v196; // ett
  unsigned int v197; // ecx
  unsigned int v198; // edx
  int v199; // eax
  int v200; // ecx
  PVOID v201; // rdx
  char v202; // al
  __int64 v203; // r8
  __int64 v204; // r8
  char *v205; // rdx
  char v206; // al
  __int64 v207; // r8
  unsigned int v208; // r15d
  __int64 v209; // r8
  __int64 v210; // r12
  int v211; // r11d
  char v212; // r10
  __int64 v213; // rsi
  unsigned __int8 v214; // r9
  int v215; // r14d
  char v216; // cl
  int v217; // eax
  void *v218; // r13
  __int64 v219; // rdi
  __int64 v220; // r8
  __int64 v221; // r15
  __int64 v222; // r8
  unsigned int **v223; // rsi
  volatile signed __int32 *v224; // rax
  __int64 v226; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 *v228; // r8
  int v229; // eax
  PKSPIN_LOCK v230; // rsi
  __int64 v231; // rcx
  __int64 v232; // rax
  __int64 v233; // r8
  volatile signed __int32 *v234; // rsi
  __int64 v235; // r13
  volatile signed __int32 *v236; // rsi
  volatile signed __int32 *v237; // rdi
  volatile signed __int32 *v238; // r15
  char v239; // al
  __int64 v240; // r8
  char v241; // al
  __int64 v242; // r8
  __int64 v243; // rax
  char v244; // cl
  char v245; // al
  char v246; // al
  char v247; // al
  unsigned int v248; // ebx
  __int64 port; // [rsp+20h] [rbp-E0h]
  _WORD v250[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v251; // [rsp+64h] [rbp-9Ch]
  char v252; // [rsp+68h] [rbp-98h]
  int v253; // [rsp+6Ch] [rbp-94h]
  __int64 v254; // [rsp+70h] [rbp-90h]
  unsigned int v255; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v256; // [rsp+80h] [rbp-80h] BYREF
  __int64 v257; // [rsp+88h] [rbp-78h]
  int v258; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v259; // [rsp+98h] [rbp-68h]
  PVOID v260; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  int v262; // [rsp+B0h] [rbp-50h]
  int v263; // [rsp+B4h] [rbp-4Ch]
  int v264; // [rsp+B8h] [rbp-48h]
  int v265; // [rsp+BCh] [rbp-44h]
  unsigned int v266; // [rsp+C0h] [rbp-40h]
  int v267; // [rsp+C4h] [rbp-3Ch]
  int v268; // [rsp+C8h] [rbp-38h]
  void *Buf2; // [rsp+D0h] [rbp-30h]
  __int64 v270; // [rsp+D8h] [rbp-28h]
  __int64 v271; // [rsp+E0h] [rbp-20h]
  char *v272; // [rsp+E8h] [rbp-18h]
  int v273; // [rsp+F0h] [rbp-10h]
  int v274; // [rsp+F4h] [rbp-Ch]
  unsigned int v275; // [rsp+F8h] [rbp-8h]
  volatile signed __int32 *v276; // [rsp+100h] [rbp+0h]
  unsigned __int16 v277[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v278; // [rsp+10Ch] [rbp+Ch] BYREF
  _QWORD *v279; // [rsp+110h] [rbp+10h]
  __int64 v280; // [rsp+118h] [rbp+18h] BYREF
  int v281; // [rsp+120h] [rbp+20h] BYREF
  __int64 v282; // [rsp+128h] [rbp+28h]
  unsigned int v283; // [rsp+130h] [rbp+30h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp+38h]
  PVOID v285; // [rsp+140h] [rbp+40h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v287; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v288; // [rsp+150h] [rbp+50h]
  unsigned int v289; // [rsp+154h] [rbp+54h]
  char *v290; // [rsp+158h] [rbp+58h]
  __int64 *v291; // [rsp+160h] [rbp+60h]
  int v292; // [rsp+168h] [rbp+68h] BYREF
  __int64 v293; // [rsp+170h] [rbp+70h]
  volatile signed __int32 **v294; // [rsp+178h] [rbp+78h]
  PVOID NodeOrParent; // [rsp+180h] [rbp+80h] BYREF
  __int64 v296; // [rsp+188h] [rbp+88h]
  __int64 v297; // [rsp+190h] [rbp+90h]
  __int64 v298; // [rsp+198h] [rbp+98h] BYREF
  __int64 v299; // [rsp+1A0h] [rbp+A0h]
  __int64 v300; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v301; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v302; // [rsp+1B8h] [rbp+B8h]
  __int64 v303; // [rsp+1C0h] [rbp+C0h] BYREF
  _KLOCK_QUEUE_HANDLE v304; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v305; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v306; // [rsp+1F0h] [rbp+F0h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+200h] [rbp+100h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+218h] [rbp+118h] BYREF
  _KLOCK_QUEUE_HANDLE v309; // [rsp+230h] [rbp+130h] BYREF
  _KLOCK_QUEUE_HANDLE v310; // [rsp+248h] [rbp+148h] BYREF
  _KLOCK_QUEUE_HANDLE v311; // [rsp+260h] [rbp+160h] BYREF
  _KLOCK_QUEUE_HANDLE v312; // [rsp+278h] [rbp+178h] BYREF
  _KLOCK_QUEUE_HANDLE v313; // [rsp+290h] [rbp+190h] BYREF
  sockaddr a; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v315; // [rsp+2C0h] [rbp+1C0h]
  __int128 v316; // [rsp+2D0h] [rbp+1D0h]
  __int128 v317; // [rsp+2E0h] [rbp+1E0h]
  __int128 v318; // [rsp+2F0h] [rbp+1F0h]
  __int128 v319; // [rsp+300h] [rbp+200h]
  __int128 v320; // [rsp+310h] [rbp+210h]
  __int128 v321; // [rsp+320h] [rbp+220h]
  _BYTE v322[32]; // [rsp+330h] [rbp+230h] BYREF

  v11 = a5;
  v279 = a1;
  v12 = a4;
  v14 = a1[5];
  v15 = a2;
  v290 = a10;
  SpinLock = a1 + 24;
  v298 = 0LL;
  v16 = a1[64];
  v250[0] = 0;
  v280 = 0LL;
  v293 = v16;
  v17 = *(_QWORD *)(v14 + 16);
  v294 = a9;
  v291 = a11;
  v254 = a8;
  v18 = *(unsigned __int16 *)(v17 + 6);
  v19 = *(__int64 (__fastcall **)(char *))(v14 + 176);
  v259 = a4;
  Buf2 = a2;
  v287 = a5;
  v296 = v14;
  v20 = v19(a2);
  v252 = 0;
  v256 = 0LL;
  v257 = 0LL;
  v263 = 0;
  v289 = 0;
  v260 = 0LL;
  v282 = 0LL;
  v267 = 0;
  v288 = 0;
  P = 0LL;
  v270 = 0LL;
  v264 = 0;
  v283 = 0;
  LOBYTE(v258) = 0;
  LOBYTE(v265) = 0;
  LOBYTE(v262) = 0;
  LOBYTE(v268) = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)a10 = 0;
  v273 = v20;
  v275 = LockArray_high;
  *v294 = 0LL;
  if ( v291 )
  {
    *v291 = 0LL;
  }
  if ( v20 == 5 )
  {
    return 3221226021LL;
  }
  v274 = (*(__int64 (__fastcall **)(char *))(v14 + 168))(v15);
  if ( v273 == 3 && (!v254 || (*(_BYTE *)(v254 + 20) & 8) == 0) )
  {
    if ( !v12 )
    {
      if ( v254 )
      {
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface((__int64)v279, v254, v15, a5);
      }
      else
      {
        AddressInScope = IppFindAddressInScopeEx((__int64)v279, a5, v15);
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
        *v294 = (volatile signed __int32 *)p_OrderedPointer;
        if ( v12 && v254 )
        {
          *(_BYTE *)(v254 + 20) |= 8u;
          return 0LL;
        }
        return 0LL;
      }
      LockArray_high = v275;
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
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v12, (__int64)v15, 1);
      v31 = AddressInAddressSetUnderLock;
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v12, (__int64)Buf2, 4);
        v31 = AddressInAddressSetUnderLock;
        if ( !AddressInAddressSetUnderLock )
        {
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v12, (__int64)Buf2, 2);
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
      v12 = v259;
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
  v297 = v18;
  if ( a3 )
  {
    v37 = v36 & *(_DWORD *)(v18 + a3 - 4);
    v290[1] |= 8u;
    v38 = 1103515245 * v37;
  }
  else
  {
    v38 = 1103515245 * v36;
  }
  v39 = v296;
  v251 = v38 + 12345;
  v266 = 0;
  if ( (*(unsigned int (__fastcall **)(char *))(v296 + 176))(v15) == 3 )
  {
    v40 = *(_DWORD *)(v39 + 80);
LABEL_56:
    v266 = v40;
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
    v322,
    v250);
  v41 = SpinLock;
  v42 = LockArray_high;
  memset(&v309, 0, sizeof(v309));
  v43 = LockArray_high & (_DWORD)SpinLock[1];
  v299 = v42;
  v44 = (volatile signed __int32 *)&SpinLock[8 * v43 + 8];
  _InterlockedIncrement(v44);
  if ( !KeTestSpinLock(v41) )
  {
    _InterlockedDecrement(v44);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v41, &v309);
    _InterlockedIncrement(v44);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v309);
  }
  v45 = v254;
  if ( v254 )
  {
    v46 = *(_BYTE *)(v254 + 20);
    if ( (v46 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
      goto LABEL_307;
    }
    if ( (v46 & 4) != 0 )
    {
      v48 = *(_DWORD *)(v254 + 16) == -1;
      *(_BYTE *)(v254 + 20) = v46 & 0xFB;
      if ( v48 )
      {
        *(_DWORD *)(v45 + 16) = *((_DWORD *)v279 + 5);
      }
    }
  }
  v49 = v293;
  LongestMatch = PtGetLongestMatch(v293, (__int64)v322, (__int64)&v280);
  v275 = a6;
  if ( LongestMatch < 0 )
  {
LABEL_440:
    v63 = v263;
    v208 = v266;
    goto LABEL_441;
  }
LABEL_66:
  PtGetKey(v280, (__int64)&v298, (__int64)v250);
  if ( v250[0] < v266 )
  {
    goto LABEL_440;
  }
  v51 = v280;
  v271 = v280;
  while ( 1 )
  {
    v52 = 0;
    v53 = *(_QWORD *)(v51 + 48);
    v54 = unk_1C0222705 & 0x20;
    v55 = v275;
    v302 = *(_QWORD *)(v51 + 8) - 8LL;
    v56 = *(_DWORD *)(v53 + 1024);
    if ( v275 == -1 )
    {
      goto LABEL_75;
    }
    if ( a7 )
    {
      v57 = (v56 & v275) != 0;
      goto LABEL_74;
    }
    if ( ((v275 | v56) & 0xFFFFFFFE) == 0 )
    {
      v57 = (v56 ^ ~(_BYTE)v275) & 1;
LABEL_74:
      if ( !v57 )
      {
        goto LABEL_91;
      }
      goto LABEL_75;
    }
    if ( ((v275 ^ v56) & 0xFFFFFFFE) != 0 )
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
      if ( v250[0] < *(_WORD *)v45 )
      {
        v60 = 0;
      }
      v61 = *(_DWORD *)(v51 + 56) <= *(_DWORD *)(v45 + 16);
      v62 = v251;
      if ( v61 )
      {
        v59 = v250[0] < v58;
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
        v12 = v259;
        if ( !v48 )
        {
          LODWORD(port) = v11;
          IppLogRouteBlockedEvent((__int64)v279, Buf2, v51, (__int64)v259, port, v60);
        }
        v290[1] = v290[1] & 0xFD | (2 * v52);
        goto LABEL_86;
      }
      v55 = v275;
    }
    else
    {
      v62 = v251;
    }
    if ( (*(_BYTE *)(v53 + 411) & 1) != 0 && !v250[0] )
    {
      v60 = 4;
      goto LABEL_83;
    }
    v64 = *(_BYTE *)(v53 + 430);
    v65 = v64 & 1;
    if ( ((v64 & 1) != 0 || (v64 & 2) != 0 && IppIsOffLinkRoute(v51))
      && v55 == -1
      && !v259
      && ((v11 >> 28) - 1 > 2 || (v11 & 0xFFFFFFF) == 0) )
    {
      v60 = 5;
      if ( !v65 )
      {
        v60 = 10;
      }
      goto LABEL_83;
    }
    v66 = (__int64)v279;
    v67 = (int *)Buf2;
    v68 = (*(__int64 (__fastcall **)(void *))(v279[5] + 176LL))(Buf2);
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
      v12 = v259;
      if ( !v48 )
      {
        LODWORD(port) = v11;
        IppLogRouteBlockedEvent(v66, v67, v51, (__int64)v259, port, v69);
      }
      goto LABEL_86;
    }
    v70 = *(char **)(v51 + 144);
    v272 = 0LL;
    v285 = 0LL;
    if ( !v70 )
    {
      break;
    }
    if ( (*(_BYTE *)(v51 + 28) & 1) != 0 )
    {
      v146 = HIDWORD(KeGetPcr()[1].LockArray);
      v147 = *((_QWORD *)v70 + 4);
      v285 = v70;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v147 + *(_DWORD *)(v147 + 16) * (v146 % *(_DWORD *)(v147 + 20))),
              2uLL) & 1) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v147 + 24), 2uLL);
      }
      v273 = *((_DWORD *)v70 + 6);
LABEL_259:
      v253 = 2;
      v141 = 2;
      v145 = (12345 - 1043968403 * (*(_DWORD *)(v297 + v51 + 156) ^ v62)) & 0x7FFFFFFF;
      v255 = v145;
      v276 = (volatile signed __int32 *)v285;
      goto LABEL_260;
    }
    v83 = v70;
    v272 = v70;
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
        v253 = 1;
      }
      else
      {
        memset(&v312, 0, sizeof(v312));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v142 + 296), &v312);
        while ( *(_DWORD *)(v142 + 304) )
        {
          ;
        }
        *((_DWORD *)v83 + 8) = v140;
        v141 = 2;
        v253 = 2;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v312);
      }
    }
    else
    {
      v143 = *((_QWORD *)v83 + 2);
      memset(&v313, 0, sizeof(v313));
      v144 = *(_QWORD *)(v143 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v144 + 304));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v144 + 296)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v144 + 304));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v144 + 296), &v313);
        _InterlockedIncrement((volatile signed __int32 *)(v144 + 304));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v313);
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
      v253 = v141;
    }
    v145 = (12345 - 1043968403 * (*(_DWORD *)(v297 + v51 + 156) ^ v62)) & 0x7FFFFFFF;
    v255 = v145;
    v276 = (volatile signed __int32 *)v83;
LABEL_260:
    if ( v259 )
    {
      if ( v259 != *(volatile signed __int32 **)(v51 + 48) )
      {
        goto LABEL_271;
      }
    }
    else if ( (v11 & 0xFFFFFFF) != 0 )
    {
      v148 = *(_QWORD *)(v51 + 48);
      if ( v274 > 1LL )
      {
        v149 = v274 < 14LL ? *(_DWORD *)(v148 + 4LL * v274 + 784) & 0xFFFFFFF : **(_DWORD **)v148;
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
          IppLogRouteBlockedEvent((__int64)v279, Buf2, v51, (__int64)v259, port, 9 - (v259 != 0LL));
        }
        goto LABEL_314;
      }
    }
    v151 = v256;
    v152 = v263;
    v153 = (unsigned __int8)v268;
    if ( !*(_QWORD *)(v51 + 144) )
    {
      v153 = 1;
    }
    v268 = v153;
    v154 = unk_1C0222705 & 0x20;
    v281 = 0;
    v155 = v257;
    v156 = v289;
    if ( !v256 )
    {
      goto LABEL_288;
    }
    v157 = IppCompareRoutes(v271, v141, v145, v257, v263, v289, &v281);
    if ( v157 > 0 )
    {
      if ( !(_BYTE)v258 && v152 == 1 )
      {
        v61 = (int)IppCompareRoutes(v271, v253, 0, v155, 2, 0, 0LL) < v157;
        v158 = (unsigned __int8)v258;
        if ( v61 )
        {
          v158 = 1;
        }
        v258 = v158;
      }
      if ( v154 )
      {
        IppLogRouteSelectionEvent((__int64)v279, Buf2, v271, v155, (__int64)v276, (__int64)v256, v281);
      }
      if ( *v256 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v256);
      }
      else if ( *v256 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v256);
      }
LABEL_288:
      v159 = v276;
      if ( *v276 == 1634496585 )
      {
        v168 = *((_QWORD *)v276 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v168
                                          + (unsigned int)(*(_DWORD *)(v168 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v168 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v168 + 24), 2uLL);
        }
      }
      else if ( *v276 == 1701736521 )
      {
        _InterlockedIncrement(v276 + 1);
      }
      v163 = v271;
      v263 = v253;
      v164 = v271;
      v289 = v255;
      v256 = v159;
      v257 = v271;
      goto LABEL_302;
    }
    if ( !(_BYTE)v258 && v253 == 1 )
    {
      v160 = IppCompareRoutes(v271, 2, 0, v155, v152, 0, 0LL);
      v161 = v258;
      if ( v160 > v157 )
      {
        v161 = 1;
      }
      LOBYTE(v258) = v161;
    }
    if ( v154 )
    {
      v162 = v281;
      if ( !v157 )
      {
        v162 = 5;
      }
      v281 = v162;
      IppLogRouteSelectionEvent((__int64)v279, Buf2, v155, v271, (__int64)v256, (__int64)v276, v162);
    }
    v163 = v271;
    v164 = v155;
LABEL_302:
    if ( !v254 )
    {
      goto LABEL_313;
    }
    if ( v164 == v163 )
    {
      if ( v155 && (int)IppAddQualifiedRouteAndNextHop(v254, v155, (__int64)v151, v152, v156) < 0 )
      {
        goto LABEL_305;
      }
LABEL_313:
      v51 = v271;
LABEL_314:
      v165 = v276;
      v166 = v253;
      v167 = v255;
      goto LABEL_315;
    }
    v165 = v276;
    v51 = v271;
    v166 = v253;
    v167 = v255;
    if ( (int)IppAddQualifiedRouteAndNextHop(v254, v271, (__int64)v276, v253, v255) < 0 )
    {
      goto LABEL_305;
    }
LABEL_315:
    if ( !v259 )
    {
      goto LABEL_341;
    }
    if ( (v11 & 0xFFFFFFF) != 0 )
    {
      v169 = *(_QWORD *)(v51 + 48);
      if ( v274 > 1LL )
      {
        v170 = v274 < 14LL ? *(_DWORD *)(v169 + 4LL * v274 + 784) & 0xFFFFFFF : **(_DWORD **)v169;
      }
      else
      {
        v170 = *(_DWORD *)(v169 + 8);
      }
      if ( (v11 & 0xFFFFFFF) != v170 )
      {
LABEL_342:
        if ( !P )
        {
          goto LABEL_410;
        }
        v174 = v264;
        v300 = 0LL;
        v175 = 0;
        v301 = 0LL;
        v277[0] = 0;
        v278 = 0;
        if ( v166 > v264 )
        {
          v175 = 1;
          goto LABEL_395;
        }
        if ( v166 < v264 )
        {
          v176 = v270;
          goto LABEL_392;
        }
        PtGetKey(v51, (__int64)&v300, (__int64)v277);
        v177 = v270;
        PtGetKey(v270, (__int64)&v301, (__int64)&v278);
        if ( v277[0] > v278 )
        {
          v174 = v264;
          v175 = 1;
          goto LABEL_396;
        }
        if ( v277[0] < v278 )
        {
          v176 = v177;
          goto LABEL_392;
        }
        v178 = *(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL);
        v179 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v180 = *(_DWORD *)(v51 + 116);
        v181 = (v179 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v179) >> 1)) >> 8;
        if ( *(_BYTE *)(v178 + 19740) && v180 == 1 )
        {
          if ( (unsigned int)(v181 - *(_DWORD *)(v51 + 120)) >= *(_DWORD *)(v178 + 19748) )
          {
            v182 = 0;
            v183 = 2;
            goto LABEL_358;
          }
        }
        else if ( v180 == 2 && (unsigned int)(v181 - *(_DWORD *)(v51 + 120)) >= *(_DWORD *)(v178 + 19744) )
        {
          v182 = 1;
          v183 = 1;
LABEL_358:
          IppUpdateRouteDgdState(v51, v183, 0, 0, v182);
        }
        if ( (*(_BYTE *)(v51 + 28) & 0x40) == 0 )
        {
          v184 = *(_DWORD *)(v51 + 116);
          if ( !v184 )
          {
            v185 = 0;
LABEL_368:
            v176 = v270;
            v188 = *(_QWORD *)(**(_QWORD **)(v270 + 48) + 40LL);
            v189 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                  / 0x2710uLL
                  * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v190 = *(_DWORD *)(v270 + 116);
            v191 = (v189 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v189) >> 1)) >> 8;
            if ( *(_BYTE *)(v188 + 19740) && v190 == 1 )
            {
              if ( (unsigned int)(v191 - *(_DWORD *)(v270 + 120)) >= *(_DWORD *)(v188 + 19748) )
              {
                v192 = 0;
                v193 = 2;
                goto LABEL_375;
              }
            }
            else if ( v190 == 2 && (unsigned int)(v191 - *(_DWORD *)(v270 + 120)) >= *(_DWORD *)(v188 + 19744) )
            {
              v192 = 1;
              v193 = 1;
LABEL_375:
              IppUpdateRouteDgdState(v270, v193, 0, 0, v192);
              v176 = v270;
            }
            if ( (*(_BYTE *)(v176 + 28) & 0x40) != 0 )
            {
              goto LABEL_383;
            }
            v194 = *(_DWORD *)(v176 + 116);
            if ( !v194 )
            {
              goto LABEL_384;
            }
            if ( v194 != 2
              || *(_DWORD *)(v176 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v176 + 48)
                                                                                         + 40LL)
                                                                             + 19742LL) )
            {
              goto LABEL_383;
            }
            do
            {
              v195 = 1664525 * IppRandomValue + 1013904223;
              v196 = IppRandomValue;
            }
            while ( v196 != _InterlockedCompareExchange(&IppRandomValue, v195, IppRandomValue) );
            if ( (100 * (unsigned __int64)v195) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v176 + 48) + 40LL)
                                                                            + 19743LL) )
            {
LABEL_383:
              LOBYTE(v194) = 1;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v176 + 136));
              LOBYTE(v194) = 0;
            }
LABEL_384:
            if ( v185 == (_BYTE)v194 )
            {
              v197 = *(_DWORD *)(v51 + 108) + *(_DWORD *)(*(_QWORD *)(v51 + 48) + 416LL);
              v198 = *(_DWORD *)(v176 + 108) + *(_DWORD *)(*(_QWORD *)(v176 + 48) + 416LL);
              if ( v197 >= v198 )
              {
                if ( v197 <= v198 )
                {
                  if ( v167 > v283 )
                  {
                    v175 = 1;
                    goto LABEL_393;
                  }
                  if ( v167 >= v283 )
                  {
                    goto LABEL_418;
                  }
                }
LABEL_392:
                v175 = -1;
                goto LABEL_393;
              }
              v175 = 1;
            }
            else
            {
              v175 = 2 * (v185 ^ 1) - 1;
LABEL_393:
              if ( v175 <= 0 )
              {
LABEL_418:
                if ( !(_BYTE)v262 && v166 == 1 )
                {
                  LOBYTE(v262) = (int)IppCompareRoutes(v51, 2, 0, v176, v264, 0, 0LL) > v175;
                }
                goto LABEL_424;
              }
            }
            v174 = v264;
LABEL_395:
            v177 = v270;
LABEL_396:
            if ( !(_BYTE)v262 && v174 == 1 )
            {
              v199 = IppCompareRoutes(v51, v166, 0, v177, 2, 0, 0LL);
              v200 = (unsigned __int8)v262;
              if ( v199 < v175 )
              {
                v200 = 1;
              }
              v262 = v200;
            }
            v201 = P;
            if ( *(_DWORD *)P == 1634496585 )
            {
              if ( *((_DWORD *)P + 6) == 3 )
              {
                IppDereferenceLocalMulticastAddress((char *)P);
              }
              else
              {
                v203 = *((_QWORD *)P + 4);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v203
                                                  + (unsigned int)(*(_DWORD *)(v203 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v203 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && !_InterlockedAdd64((volatile signed __int64 *)(v203 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                {
                  IppCleanupLocalAddress(P);
                }
              }
            }
            else if ( *(_DWORD *)P == 1701736521 )
            {
              if ( *((_DWORD *)P + 1) == 2 )
              {
                v202 = *((_BYTE *)P + 69);
                if ( (v202 & 1) == 0 && (v202 & 8) != 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v201 + 1) + 344LL) + 56LL));
                }
              }
              if ( *((int *)v201 + 1) <= 0 )
              {
                goto LABEL_614;
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v201 + 1, 0xFFFFFFFF) == 1 )
              {
                IppCleanupNeighbor(P);
              }
            }
LABEL_410:
            if ( *v165 == 1634496585 )
            {
              v204 = *((_QWORD *)v165 + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v204
                                                + (unsigned int)(*(_DWORD *)(v204 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v204 + 20)))),
                      2uLL) & 1) != 0 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v204 + 24), 2uLL);
              }
            }
            else if ( *v165 == 1701736521 )
            {
              _InterlockedIncrement(v165 + 1);
            }
            P = (PVOID)v165;
            v270 = v51;
            v264 = v166;
            v283 = v167;
            goto LABEL_424;
          }
          if ( v184 == 2
            && *(_DWORD *)(v51 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL)
                                                                         + 19742LL) )
          {
            do
            {
              v186 = 1664525 * IppRandomValue + 1013904223;
              v187 = IppRandomValue;
            }
            while ( v187 != _InterlockedCompareExchange(&IppRandomValue, v186, IppRandomValue) );
            if ( (100 * (unsigned __int64)v186) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL)
                                                                           + 19743LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v51 + 136));
              v185 = 0;
              goto LABEL_368;
            }
          }
        }
        v185 = 1;
        goto LABEL_368;
      }
    }
    if ( !v260 )
    {
      goto LABEL_331;
    }
    v171 = v267;
    v172 = IppCompareRoutes(v51, v166, v167, v282, v267, v288, &v292);
    if ( v172 > 0 )
    {
      if ( !(_BYTE)v265 && v267 == 1 )
      {
        v265 = (int)IppCompareRoutes(v51, v166, 0, v282, 2, 0, 0LL) < v172;
      }
      if ( *(_DWORD *)v260 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v260);
      }
      else if ( *(_DWORD *)v260 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v260);
      }
LABEL_331:
      if ( *v165 == 1634496585 )
      {
        v173 = *((_QWORD *)v165 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v173
                                          + (unsigned int)(*(_DWORD *)(v173 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v173 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v173 + 24), 2uLL);
        }
      }
      else if ( *v165 == 1701736521 )
      {
        _InterlockedIncrement(v165 + 1);
      }
      v260 = (PVOID)v165;
      v282 = v51;
      v267 = v166;
      v288 = v167;
      goto LABEL_341;
    }
    if ( !(_BYTE)v265 && v166 == 1 )
    {
      LOBYTE(v265) = (int)IppCompareRoutes(v51, 2, 0, v282, v171, 0, 0LL) > v172;
    }
LABEL_341:
    if ( (v11 & 0xFFFFFFF) != 0 )
    {
      goto LABEL_342;
    }
LABEL_424:
    v205 = v272;
    if ( v272 )
    {
      if ( *((_DWORD *)v272 + 1) == 2 )
      {
        v206 = v272[69];
        if ( (v206 & 1) == 0 && (v206 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v272 + 1) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v205 + 1) + 344LL) + 56LL));
        }
      }
      if ( *((int *)v205 + 1) <= 0 )
      {
        goto LABEL_614;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v205 + 1, 0xFFFFFFFF) == 1 )
      {
        IppCleanupNeighbor(v205);
      }
LABEL_432:
      v12 = v259;
      goto LABEL_86;
    }
    if ( *((_DWORD *)v285 + 6) == 3 )
    {
      IppDereferenceLocalMulticastAddress((char *)v285);
      v12 = v259;
    }
    else
    {
      v207 = *((_QWORD *)v285 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v207
                                        + (unsigned int)(*(_DWORD *)(v207 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v207 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedAdd64((volatile signed __int64 *)(v207 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        goto LABEL_432;
      }
      IppCleanupLocalAddress(v285);
      v12 = v259;
    }
LABEL_86:
    v51 = v302;
    v271 = v302;
    if ( v280 == v302 )
    {
      v63 = v263;
      v49 = v293;
      if ( v263 >= 2 )
      {
        v208 = v250[0];
        v266 = v250[0];
LABEL_441:
        if ( v12 || !v256 )
        {
          v213 = v282;
          v211 = v267;
          v212 = v258;
          v214 = v265;
          v210 = v257;
        }
        else
        {
          if ( *v256 == 1634496585 )
          {
            v209 = *((_QWORD *)v256 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v209
                                              + (unsigned int)(*(_DWORD *)(v209 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v209 + 20)))),
                    2uLL) & 1) != 0 )
            {
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v209 + 24), 2uLL);
            }
          }
          else if ( *v256 == 1701736521 )
          {
            _InterlockedIncrement(v256 + 1);
          }
          v210 = v257;
          v211 = v63;
          v212 = v258;
          v213 = v257;
          v267 = v63;
          v214 = v258;
          v265 = (unsigned __int8)v258;
          v260 = (PVOID)v256;
          v282 = v257;
        }
        v215 = v11 & 0xFFFFFFF;
        if ( (v11 & 0xFFFFFFF) != 0 || !v260 )
        {
          v216 = v262;
          v213 = v270;
        }
        else
        {
          if ( *(_DWORD *)v260 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)v260 + 4), 1);
          }
          else if ( *(_DWORD *)v260 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v260 + 1);
          }
          v216 = v214;
          P = v260;
          v262 = v214;
          v270 = v213;
          v264 = v211;
        }
        v217 = v268;
        if ( (_BYTE)v268 )
        {
          if ( *(_QWORD *)(v210 + 144) && (v217 = *(unsigned __int8 *)(v210 + 28), (v217 & 1) == 0) )
          {
            LOBYTE(v217) = v268;
          }
          else
          {
            LOBYTE(v217) = 0;
            v268 = v217;
          }
        }
        if ( (v212 || v214 || v216 || (_BYTE)v217) && (int)PtGetLongestMatch(v49, (__int64)v322, (__int64)&v280) >= 0 )
        {
          v218 = Buf2;
          while ( 1 )
          {
            PtGetKey(v280, (__int64)&v298, (__int64)v250);
            if ( v250[0] < v208 )
            {
              break;
            }
            v219 = v280;
            v220 = v254;
            do
            {
              v221 = *(_QWORD *)(v219 + 8) - 8LL;
              if ( !IppIsRouteAllowedPerConstraints(
                      (__int64)v279,
                      v218,
                      v219,
                      v250[0],
                      v275,
                      a7,
                      (__int64)v259,
                      v11,
                      v220,
                      0,
                      0LL)
                || !*(_DWORD *)(v219 + 100) )
              {
                goto LABEL_509;
              }
              if ( (_BYTE)v262 && (int)IppCompareRoutes(v219, 2, 0, v213, v264, 0, 0LL) > 0 )
              {
                goto LABEL_489;
              }
              v223 = (unsigned int **)(v219 + 48);
              if ( (!v215 || v215 == (unsigned int)IppGetInterfaceScopeZoneInline(*v223, v274))
                && (_BYTE)v265
                && (int)IppCompareRoutes(v219, 2, 0, v282, v267, 0, 0LL) > 0 )
              {
                goto LABEL_489;
              }
              v224 = v259;
              if ( v259 )
              {
                if ( v259 != (volatile signed __int32 *)*v223 )
                {
                  goto LABEL_513;
                }
              }
              else
              {
                if ( v215 && v215 != (unsigned int)IppGetInterfaceScopeZoneInline(*v223, v274) )
                {
                  goto LABEL_503;
                }
                v224 = v259;
              }
              if ( (_BYTE)v258 )
              {
                if ( (int)IppCompareRoutes(v219, 2, 0, v257, v263, 0, 0LL) > 0 )
                {
LABEL_489:
                  v226 = *(_QWORD *)(v219 + 144);
                  if ( !v226 )
                  {
                    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v219 + 48), 0LL, v218, v273);
                    goto LABEL_494;
                  }
                  if ( (*(_BYTE *)(v219 + 28) & 1) != 0 )
                  {
                    NeighborAtDpc = 0LL;
LABEL_494:
                    v226 = NeighborAtDpc;
                  }
                  else
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v226 + 4));
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 5u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(WPP_GLOBAL_Control->Logger, 0xAu, v222, v257, v256, v219, v226);
                  }
                  if ( v226 )
                  {
                    IppProbeNeighborReachability(v226);
                    IppDereferenceNeighbor(v226);
                  }
                }
                v224 = v259;
              }
              if ( v224 )
              {
LABEL_513:
                v228 = (__int64 *)(v219 + 48);
                if ( v224 != *(volatile signed __int32 **)(v219 + 48) )
                {
                  goto LABEL_508;
                }
                goto LABEL_514;
              }
LABEL_503:
              if ( !v215 || v215 == (unsigned int)IppGetInterfaceScopeZoneInline(*(unsigned int **)(v219 + 48), v274) )
              {
                v229 = 1;
                v228 = (__int64 *)(v219 + 48);
              }
              else
              {
                v229 = 0;
              }
              if ( !v229 )
              {
LABEL_508:
                v210 = v257;
LABEL_509:
                v220 = v254;
                goto LABEL_510;
              }
LABEL_514:
              if ( !(_BYTE)v268 || *(_QWORD *)(v219 + 144) )
              {
                goto LABEL_508;
              }
              v231 = *v228;
              v220 = v254;
              if ( v231 == *(_QWORD *)(v257 + 48) )
              {
                if ( v254 && v250[0] >= *(_WORD *)v254 )
                {
                  v210 = v257;
                }
                else
                {
                  v232 = IppFindOrCreateNeighborAtDpc(v231, 0LL, v218, v273);
                  v234 = (volatile signed __int32 *)v232;
                  if ( !v232 )
                  {
                    goto LABEL_305;
                  }
                  if ( (unk_1C0222705 & 0x20) != 0 )
                  {
                    IppLogRouteSelectionEvent((__int64)v279, v218, v219, v257, v232, (__int64)v256, 7);
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 5u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(WPP_GLOBAL_Control->Logger, 0xBu, v233, v257, v256, v219, v234);
                  }
                  if ( P == v256 )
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
                    _InterlockedIncrement(v234 + 1);
                    P = (PVOID)v234;
                  }
                  if ( v260 == v256 )
                  {
                    if ( v260 )
                    {
                      if ( *(_DWORD *)v260 == 1634496585 )
                      {
                        IppDereferenceLocalAddress((__int64)v260);
                      }
                      else if ( *(_DWORD *)v260 == 1701736521 )
                      {
                        IppDereferenceNeighbor((__int64)v260);
                      }
                    }
                    _InterlockedIncrement(v234 + 1);
                    v260 = (PVOID)v234;
                  }
                  if ( v256 )
                  {
                    if ( *v256 == 1634496585 )
                    {
                      IppDereferenceLocalAddress((__int64)v256);
                    }
                    else if ( *v256 == 1701736521 )
                    {
                      IppDereferenceNeighbor((__int64)v256);
                    }
                  }
                  v220 = v254;
                  if ( v254 )
                  {
                    IppRemoveQualifiedRouteAndNextHop(v254, v219);
                    v45 = v254;
                    if ( (int)IppAddQualifiedRouteAndNextHop(v254, v257, (__int64)v256, 2, 0) < 0 )
                    {
                      goto LABEL_306;
                    }
                    v220 = v45;
                  }
                  v256 = v234;
                  v210 = v219;
                  v257 = v219;
                  LOBYTE(v268) = 0;
                }
              }
              else
              {
                v210 = v257;
              }
LABEL_510:
              v219 = v221;
              v213 = v270;
            }
            while ( v280 != v221 );
            v230 = SpinLock;
            if ( (int)PtGetNextShorterMatch((__int64)SpinLock, v280, (__int64)&v280) < 0 )
            {
              goto LABEL_552;
            }
            v213 = v270;
            v208 = v266;
          }
        }
        v230 = SpinLock;
LABEL_552:
        v235 = v254;
        if ( v210 )
        {
          if ( v254 )
          {
            v303 = 0LL;
            IppGetRouteKeyUnderLock(v210, v254 + 48);
            PtGetKey(v210, (__int64)&v303, v235);
          }
          if ( v291 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v210 + 32));
          }
          if ( !*(_QWORD *)(v210 + 144) || (v48 = (*(_BYTE *)(v210 + 28) & 1) == 0, v252 = 1, !v48) )
          {
            v252 = 0;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)&v230[8 * ((unsigned int)v299 & (_DWORD)v230[1]) + 8]);
        v236 = (volatile signed __int32 *)P;
        v237 = (volatile signed __int32 *)v260;
        if ( P && v260 && v256 || v273 != 3 && v274 != 2 )
        {
          v238 = v259;
        }
        else
        {
          v238 = v259;
          NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                                   (__int64)v279,
                                   (char *)Buf2,
                                   v11,
                                   v259,
                                   (__int64 *)&P,
                                   (__int64 *)&v260,
                                   (__int64 *)&v256);
          if ( NextHopForOnLinkDest < 0 )
          {
            if ( v291 && v210 )
            {
              IppDereferenceRoute(v210);
            }
            v45 = v254;
            goto LABEL_570;
          }
          v237 = (volatile signed __int32 *)v260;
          v236 = (volatile signed __int32 *)P;
        }
        if ( v236 )
        {
          if ( *v236 != 1634496585 )
          {
            if ( *v236 != 1701736521 )
            {
              goto LABEL_606;
            }
            if ( *((_DWORD *)v236 + 1) == 2 )
            {
              v239 = *((_BYTE *)v236 + 69);
              if ( (v239 & 1) == 0 && (v239 & 8) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v236 + 1) + 316LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v236 + 1) + 344LL) + 56LL));
              }
            }
            if ( *((int *)v236 + 1) <= 0 )
            {
LABEL_614:
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd(v236 + 1, 0xFFFFFFFF) == 1 )
            {
              v236 = (volatile signed __int32 *)P;
              IppCleanupNeighbor(P);
              v237 = (volatile signed __int32 *)v260;
              goto LABEL_606;
            }
LABEL_604:
            v237 = (volatile signed __int32 *)v260;
            v236 = (volatile signed __int32 *)P;
            goto LABEL_606;
          }
          if ( *((_DWORD *)v236 + 6) != 3 )
          {
            v240 = *((_QWORD *)v236 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v240
                                              + (unsigned int)(*(_DWORD *)(v240 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v240 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v240 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              v236 = (volatile signed __int32 *)P;
              IppCleanupLocalAddress(P);
              v237 = (volatile signed __int32 *)v260;
              goto LABEL_606;
            }
            goto LABEL_604;
          }
          IppDereferenceLocalMulticastAddress((char *)v236);
        }
LABEL_606:
        if ( !v237 )
        {
          goto LABEL_623;
        }
        if ( *v237 == 1634496585 )
        {
          if ( *((_DWORD *)v237 + 6) == 3 )
          {
            IppDereferenceLocalMulticastAddress((char *)v237);
LABEL_623:
            if ( v275 == -1
              && v256
              && (v243 = *((_QWORD *)v256 + 1)) != 0
              && ((v244 = *(_BYTE *)(v243 + 430), (v244 & 1) != 0) || (v244 & 2) != 0 && v252) )
            {
              v245 = 2;
              if ( !v238 )
              {
                v245 = 4;
              }
              *v290 |= v245;
            }
            else if ( v256 != v236 )
            {
              v246 = *v290;
              if ( v256 == v237 )
              {
                v247 = v246 | 4;
              }
              else
              {
                v247 = v246 | 2;
              }
              *v290 = v247;
            }
            if ( v256 )
            {
              *v294 = v256;
              if ( v235 && !v210 )
              {
                *(_BYTE *)(v235 + 20) |= 1u;
              }
              if ( v291 )
              {
                *v291 = v210;
              }
              return 0LL;
            }
            if ( v235 )
            {
              *(_BYTE *)(v235 + 20) |= 1u;
            }
            if ( v215 && !v237 )
            {
              v248 = -1073741275;
              if ( v238 )
              {
                return (unsigned int)-1073741305;
              }
              return v248;
            }
            return 3221226021LL;
          }
          v242 = *((_QWORD *)v237 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v242
                                            + (unsigned int)(*(_DWORD *)(v242 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v242 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v242 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            v237 = (volatile signed __int32 *)v260;
            IppCleanupLocalAddress(v260);
            v236 = (volatile signed __int32 *)P;
            goto LABEL_623;
          }
        }
        else
        {
          if ( *v237 != 1701736521 )
          {
            goto LABEL_623;
          }
          if ( *((_DWORD *)v237 + 1) == 2 )
          {
            v241 = *((_BYTE *)v237 + 69);
            if ( (v241 & 1) == 0 && (v241 & 8) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v237 + 1) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v237 + 1) + 344LL) + 56LL));
            }
          }
          if ( *((int *)v237 + 1) <= 0 )
          {
            goto LABEL_614;
          }
          if ( _InterlockedExchangeAdd(v237 + 1, 0xFFFFFFFF) == 1 )
          {
            v237 = (volatile signed __int32 *)v260;
            IppCleanupNeighbor(v260);
            v236 = (volatile signed __int32 *)P;
            goto LABEL_623;
          }
        }
        v237 = (volatile signed __int32 *)v260;
        v236 = (volatile signed __int32 *)P;
        goto LABEL_623;
      }
      if ( (int)PtGetNextShorterMatch(v293, v280, (__int64)&v280) < 0 )
      {
        goto LABEL_440;
      }
      v45 = v254;
      goto LABEL_66;
    }
    v45 = v254;
  }
  if ( (int *)v296 == &Ipv4Global && *(_BYTE *)v67 == 127 )
  {
    v71 = *v67;
    if ( *v67 != in4addr_loopback
      && v71 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v71 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc((char *)v67, *(unsigned int **)(v51 + 48), (char **)&v285) < 0 )
      {
        goto LABEL_305;
      }
      v251 = v62;
      goto LABEL_259;
    }
  }
  v72 = *(_QWORD *)(v51 + 48);
  memset(&v304, 0, sizeof(v304));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v72 + 296), &v304);
  v251 = v62;
  while ( *(_DWORD *)(v72 + 304) )
  {
    ;
  }
  v73 = v273;
  v74 = *(_QWORD *)(v72 + 344);
  *(_OWORD *)&Context.ChainHead = 0LL;
  if ( v273 == 2 )
  {
    v73 = 1;
  }
  Context.Signature = 0LL;
  v75 = *(_QWORD *)v72;
  v255 = v73;
  v76 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v75 + 40) + 16LL) + 6LL);
  v272 = 0LL;
  v77 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, v76);
  v78 = RtlCompute37Hash(v77, v72 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v310, 0, sizeof(v310));
  _InterlockedIncrement((volatile signed __int32 *)(v74 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v74) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v74, &v310);
    _InterlockedIncrement((volatile signed __int32 *)(v74 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v310);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v74 + 16), v78, &Context);
  if ( NextEntryHashTable )
  {
    v80 = v272;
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
    v73 = v255;
    v272 = v80;
    v83 = v80;
    v11 = v287;
    if ( v83 )
    {
      v62 = v251;
      if ( *((_DWORD *)v83 + 1) == 1 )
      {
        v84 = v83[69];
        if ( (v84 & 1) == 0 && (v84 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v72 + 316));
          v85 = *(_QWORD *)(v72 + 344);
          v251 = v62;
          _InterlockedDecrement((volatile signed __int32 *)(v85 + 56));
          if ( *(int *)(v72 + 316) < 0 )
          {
            *(_DWORD *)(v72 + 316) = 0;
          }
          v86 = *(_QWORD *)(v72 + 344);
          if ( *(int *)(v86 + 56) < 0 )
          {
            *(_DWORD *)(v86 + 56) = 0;
            v251 = v62;
          }
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v83 + 1);
      _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v304);
      v51 = v271;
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
    v276 = v90;
    if ( *(_WORD *)(v89 + 28) != 2 )
    {
      v87 = 1651390025;
    }
    Pool2 = (char *)ExAllocatePool2(
                      POOL_FLAG_NON_PAGED,
                      *(unsigned __int16 *)(*(_QWORD *)(v89 + 16) + 6LL) + 168LL,
                      v87);
    v272 = Pool2;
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
      v305 = 0LL;
      v306 = 0LL;
      if ( (v99 & 1) != 0 )
      {
        goto LABEL_227;
      }
      if ( (v99 & 0x10) != 0 )
      {
        IppInspectNeighborDiscoveryComplete(v93, 0);
        *(_BYTE *)(v93 + 69) &= ~0x10u;
      }
      *(_QWORD *)&v305 = *(_QWORD *)(v100 + 112);
      v102 = (_OWORD *)(v93 + v101 + 136);
      v48 = *(_DWORD *)(v93 + 36) == 4;
      v103 = &in4addr_broadcast;
      *(_QWORD *)&v306 = v102;
      if ( !v48 )
      {
        v103 = v95;
      }
      *((_QWORD *)&v305 + 1) = v103;
      if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v100 + 120) + 24LL) + 48LL))(&v305) == 1 )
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
      if ( (v108 = *((_QWORD *)&v306 + 1), *(_QWORD *)(v93 + 112) = 0LL, *(_QWORD *)(v93 + 104) = 0LL, !v108)
        && ((v109 = *(_QWORD *)(v100 + 368), v109 != v100 + 368) ? (v108 = v109 - 64) : (v108 = 0LL), !v108)
        || *(_QWORD *)(v108 + 48) )
      {
LABEL_227:
        IppCleanupNeighbor((_QWORD *)v93);
        LODWORD(v90) = (_DWORD)v276;
        v83 = 0LL;
        v272 = 0LL;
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
        memset(&v311, 0, sizeof(v311));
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
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v116, &v311);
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
        v125 = v251;
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && v124 )
        {
          if ( !IppTimerNextExpirationTick || (int)(v124 - IppTimerNextExpirationTick) < 0 )
          {
            IppTimerNextExpirationTick = v124;
            goto LABEL_210;
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v272 = (char *)v93;
          v251 = v125;
          v126 = 5000000 * (v124 - (unsigned __int64)(unsigned int)v113);
          if ( v126 < (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          {
            ++IppTimerRescheduleCountDueToTimerRebasing;
            v272 = (char *)v93;
            v251 = v125;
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
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v311);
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
                LODWORD(v90) = (_DWORD)v276;
                v83 = v272;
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
                v315 = 0LL;
                v316 = 0LL;
                v317 = 0LL;
                v318 = 0LL;
                v319 = 0LL;
                v320 = 0LL;
                v321 = 0LL;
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
              LODWORD(v90) = (_DWORD)v276;
              v83 = v272;
              goto LABEL_231;
            }
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
        LODWORD(v90) = (_DWORD)v276;
        v83 = v272;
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
      v272 = 0LL;
    }
LABEL_231:
    v62 = v251;
    if ( (*(_DWORD *)(v72 + 360) & 1) != 0
      && *(_DWORD *)(*(_QWORD *)(v72 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(v72 + 344) + 60LL) )
    {
      IppFlushNeighborSet(v72, (unsigned int)v90, 0);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v304);
    if ( !v83 )
    {
      goto LABEL_305;
    }
    v51 = v271;
    goto LABEL_238;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v304);
LABEL_305:
  v45 = v254;
LABEL_306:
  NextHopForOnLinkDest = -1073741670;
LABEL_307:
  _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v299 & (_DWORD)SpinLock[1]) + 8]);
LABEL_570:
  if ( v256 )
  {
    if ( *v256 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v256);
    }
    else if ( *v256 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v256);
    }
  }
  if ( v260 )
  {
    if ( *(_DWORD *)v260 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v260);
    }
    else if ( *(_DWORD *)v260 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v260);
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
