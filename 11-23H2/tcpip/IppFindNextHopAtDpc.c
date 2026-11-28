/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C0043FC0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076A68 (IppFindNextHopAtDpcHelper.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B42E4 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x1C01840AC (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01889E8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01AF98C (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01AFD2C (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     IppTimerReschedule @ 0x1C0015900 (IppTimerReschedule.c)
 *     IppIsOffLinkRoute @ 0x1C0016B78 (IppIsOffLinkRoute.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00186F8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0082E4C (IppDereferenceSubInterface.c)
 *     IppCompareRoutes @ 0x1C0085C7C (IppCompareRoutes.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086A24 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00926A0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00A2BE8 (IppFindAddressInScopeEx.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB9A0 (IppFindNextHopForOnLinkDest.c)
 *     IppDereferenceNsiClientContext @ 0x1C00AC4B4 (IppDereferenceNsiClientContext.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00B4E34 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C00DE402 (IppInspectNeighborDiscoveryComplete.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFlushNeighborSet @ 0x1C0181850 (IppFlushNeighborSet.c)
 *     IppProbeNeighborReachability @ 0x1C0181E5C (IppProbeNeighborReachability.c)
 *     IppTraceNeighborState @ 0x1C0182910 (IppTraceNeighborState.c)
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer @ 0x1C0182B30 (McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0183720 (IppAddQualifiedRouteAndNextHop.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C0183FA4 (IppFindMulticastAddressOnNextInterface.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0184FC8 (IppIsRouteAllowedPerConstraints.c)
 *     IppLogRouteBlockedEvent @ 0x1C018510C (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0185834 (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C0186A60 (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppUpdateRouteDgdState @ 0x1C0187060 (IppUpdateRouteDgdState.c)
 *     WPP_SF_qqqq @ 0x1C01880F8 (WPP_SF_qqqq.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C018C644 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        char a7,
        __int64 a8,
        volatile signed __int32 **a9,
        char *a10,
        __int64 *a11)
{
  unsigned int v11; // ebx
  __int64 v12; // r14
  __int64 v14; // r15
  char *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r12
  __int64 (__fastcall *v19)(char *); // rax
  unsigned int v20; // eax
  unsigned int LockArray_high; // edi
  KIRQL v22; // r15
  _RTL_AVL_TABLE *v23; // rsi
  _RTL_AVL_TABLE *Parent; // rdi
  size_t v25; // rcx
  char *v26; // rax
  size_t v27; // r14
  TABLE_SEARCH_RESULT v28; // eax
  char *p_OrderedPointer; // rdi
  __int64 v30; // r8
  __int64 v31; // rsi
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 MulticastAddressOnNextInterface; // rax
  __int64 AddressInScope; // rax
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
  int v60; // r10d
  bool v61; // cc
  int v62; // r12d
  int v63; // r9d
  char v64; // al
  char v65; // dl
  int v66; // edi
  int *v67; // rsi
  int v68; // ecx
  int v69; // eax
  char *v70; // r9
  int v71; // eax
  __int64 *v72; // r13
  unsigned int v73; // r12d
  __int64 v74; // rsi
  KSPIN_LOCK v75; // rax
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
  __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // rcx
  signed __int32 *v90; // rsi
  __int64 Pool2; // rax
  __int64 v92; // r8
  __int64 v93; // rdi
  _QWORD *v94; // rax
  IN_ADDR *v95; // r15
  __int64 v96; // rax
  size_t v97; // r8
  unsigned __int64 v98; // kr00_8
  void *v99; // rdx
  char v100; // dl
  __int64 v101; // r14
  __int64 v102; // rsi
  _OWORD *v103; // rsi
  const IN_ADDR *v104; // rax
  int v105; // eax
  __int64 v106; // rdx
  int v107; // r8d
  char v108; // al
  __int64 v109; // rsi
  __int64 v110; // rsi
  void *v111; // rcx
  __int64 v112; // r15
  unsigned __int64 v113; // r12
  __int64 v114; // rdx
  unsigned __int64 v115; // r12
  unsigned int v116; // eax
  int v117; // eax
  __int64 v118; // rsi
  unsigned int v119; // r14d
  __int64 v120; // rcx
  __int64 v121; // rsi
  int v122; // r14d
  unsigned int v123; // eax
  __int64 v124; // r15
  unsigned int NextExpirationTimerWheelTick; // r14d
  unsigned int v126; // esi
  int v127; // r14d
  __int64 v128; // r8
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 *v130; // rax
  __int64 v131; // r14
  signed __int32 v132; // eax
  __int64 v133; // rax
  __int64 v134; // r8
  _DWORD *v135; // rsi
  __int16 v136; // r14
  UCHAR v137; // al
  _DWORD *v138; // rdx
  int v139; // ecx
  int v140; // r8d
  __int64 v141; // r10
  unsigned __int64 v142; // rdi
  int v143; // edi
  __int64 v144; // rsi
  __int64 v145; // r14
  __int64 v146; // rsi
  int v147; // edx
  unsigned int v148; // eax
  __int64 v149; // r8
  __int64 v150; // rax
  int v151; // eax
  int v153; // r15d
  int v154; // r12d
  int v155; // eax
  char v156; // si
  __int64 v157; // r14
  unsigned int v158; // r13d
  int v159; // edi
  int v160; // ecx
  volatile signed __int32 *v161; // r9
  int v162; // eax
  char v163; // cl
  int v164; // eax
  __int64 v165; // rax
  __int64 v166; // rcx
  volatile signed __int32 *v167; // r14
  int v168; // r15d
  unsigned int v169; // r12d
  __int64 v170; // r8
  __int64 v171; // rax
  int v172; // eax
  int v173; // esi
  int v174; // edi
  int v175; // esi
  __int64 v176; // r8
  int v177; // r10d
  int v178; // esi
  __int64 v179; // r10
  int v180; // edi
  __int64 v181; // r8
  __int64 v182; // rdx
  int v183; // eax
  unsigned __int64 v184; // rcx
  int v185; // eax
  int v186; // edx
  int v187; // eax
  unsigned __int8 v188; // di
  unsigned __int32 v189; // r8d
  int v190; // ett
  __int64 v191; // r8
  __int64 v192; // rdx
  int v193; // eax
  unsigned __int64 v194; // rcx
  int v195; // eax
  int v196; // edx
  int v197; // eax
  unsigned __int32 v198; // ecx
  int v199; // ett
  unsigned int v200; // ecx
  unsigned int v201; // edx
  int v202; // eax
  int v203; // ecx
  PVOID v204; // rdx
  char v205; // al
  __int64 v206; // r8
  __int64 v207; // r8
  __int64 v208; // rdx
  char v209; // al
  __int64 v210; // r8
  unsigned int v211; // r15d
  __int64 v212; // r8
  __int64 v213; // r12
  int v214; // r11d
  char v215; // r10
  __int64 v216; // rsi
  unsigned __int8 v217; // r9
  int v218; // r14d
  char v219; // cl
  int v220; // eax
  void *v221; // r13
  __int64 v222; // rdi
  __int64 v223; // r8
  __int64 v224; // r15
  __int64 v225; // r8
  _QWORD *v226; // rsi
  __int64 v227; // rax
  __int64 v229; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 *v231; // r8
  int v232; // eax
  PKSPIN_LOCK v233; // rsi
  __int64 v234; // rcx
  __int64 v235; // rax
  __int64 v236; // r8
  volatile signed __int32 *v237; // rsi
  __int64 v238; // r13
  volatile signed __int32 *v239; // rsi
  volatile signed __int32 *v240; // rdi
  __int64 v241; // r15
  char v242; // al
  __int64 v243; // r8
  char v244; // al
  __int64 v245; // r8
  __int64 v246; // rax
  char v247; // cl
  char v248; // al
  char v249; // al
  char v250; // al
  unsigned int v251; // ebx
  _WORD v252[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v253; // [rsp+64h] [rbp-9Ch]
  char v254; // [rsp+68h] [rbp-98h]
  int v255; // [rsp+6Ch] [rbp-94h]
  __int64 v256; // [rsp+70h] [rbp-90h]
  unsigned int v257; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v258; // [rsp+80h] [rbp-80h] BYREF
  __int64 v259; // [rsp+88h] [rbp-78h]
  int v260; // [rsp+90h] [rbp-70h]
  __int64 v261; // [rsp+98h] [rbp-68h]
  PVOID v262; // [rsp+A0h] [rbp-60h] BYREF
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  int v264; // [rsp+B0h] [rbp-50h]
  int v265; // [rsp+B4h] [rbp-4Ch]
  int v266; // [rsp+B8h] [rbp-48h]
  int v267; // [rsp+BCh] [rbp-44h]
  unsigned int v268; // [rsp+C0h] [rbp-40h]
  int v269; // [rsp+C4h] [rbp-3Ch]
  int v270; // [rsp+C8h] [rbp-38h]
  void *Buf2; // [rsp+D0h] [rbp-30h]
  __int64 v272; // [rsp+D8h] [rbp-28h]
  __int64 v273; // [rsp+E0h] [rbp-20h]
  __int64 v274; // [rsp+E8h] [rbp-18h]
  unsigned int v275; // [rsp+F0h] [rbp-10h]
  unsigned int v276; // [rsp+F4h] [rbp-Ch]
  int v277; // [rsp+F8h] [rbp-8h]
  volatile signed __int32 *v278; // [rsp+100h] [rbp+0h]
  unsigned __int16 v279[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v280; // [rsp+10Ch] [rbp+Ch] BYREF
  _QWORD *v281; // [rsp+110h] [rbp+10h]
  __int64 v282; // [rsp+118h] [rbp+18h] BYREF
  int v283; // [rsp+120h] [rbp+20h] BYREF
  __int64 v284; // [rsp+128h] [rbp+28h]
  unsigned int v285; // [rsp+130h] [rbp+30h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp+38h]
  PVOID v287; // [rsp+140h] [rbp+40h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v289; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v290; // [rsp+150h] [rbp+50h]
  unsigned int v291; // [rsp+154h] [rbp+54h]
  char *v292; // [rsp+158h] [rbp+58h]
  __int64 *v293; // [rsp+160h] [rbp+60h]
  char v294[8]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v295; // [rsp+170h] [rbp+70h]
  volatile signed __int32 **v296; // [rsp+178h] [rbp+78h]
  PVOID NodeOrParent; // [rsp+180h] [rbp+80h] BYREF
  __int64 v298; // [rsp+188h] [rbp+88h]
  __int64 v299; // [rsp+190h] [rbp+90h]
  __int64 v300; // [rsp+198h] [rbp+98h] BYREF
  __int64 v301; // [rsp+1A0h] [rbp+A0h]
  __int64 v302; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v303; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v304; // [rsp+1B8h] [rbp+B8h]
  __int64 v305; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v306; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v307; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v308; // [rsp+1F0h] [rbp+F0h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v311; // [rsp+230h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v312; // [rsp+248h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v313; // [rsp+260h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v314; // [rsp+278h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v315; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v316[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v317[32]; // [rsp+330h] [rbp+230h] BYREF

  v11 = a5;
  v281 = a1;
  v12 = a4;
  v14 = a1[5];
  v15 = a2;
  v292 = a10;
  SpinLock = a1 + 24;
  v300 = 0LL;
  v16 = a1[64];
  v252[0] = 0;
  v282 = 0LL;
  v295 = v16;
  v17 = *(_QWORD *)(v14 + 16);
  v296 = a9;
  v293 = a11;
  v256 = a8;
  v18 = *(unsigned __int16 *)(v17 + 6);
  v19 = *(__int64 (__fastcall **)(char *))(v14 + 176);
  v261 = a4;
  Buf2 = a2;
  v289 = a5;
  v298 = v14;
  v20 = v19(a2);
  v254 = 0;
  v258 = 0LL;
  v259 = 0LL;
  v265 = 0;
  v291 = 0;
  v262 = 0LL;
  v284 = 0LL;
  v269 = 0;
  v290 = 0;
  P = 0LL;
  v272 = 0LL;
  v266 = 0;
  v285 = 0;
  LOBYTE(v260) = 0;
  LOBYTE(v267) = 0;
  LOBYTE(v264) = 0;
  LOBYTE(v270) = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)a10 = 0;
  v275 = v20;
  v277 = LockArray_high;
  *v296 = 0LL;
  if ( v293 )
    *v293 = 0LL;
  if ( v20 == 5 )
    return 3221226021LL;
  v276 = (*(__int64 (__fastcall **)(char *))(v14 + 168))(v15);
  if ( v275 == 3 && (!v256 || (*(_BYTE *)(v256 + 20) & 8) == 0) )
  {
    if ( !v12 )
    {
      if ( v256 )
      {
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v281, v256, v15, a5);
      }
      else
      {
        AddressInScope = IppFindAddressInScopeEx(v281, a5, v15);
        p_OrderedPointer = (char *)AddressInScope;
        if ( !AddressInScope || *(_DWORD *)(AddressInScope + 24) != 1 || *(int *)(AddressInScope + 104) >= 3 )
          goto LABEL_44;
        IppDereferenceLocalAddress(AddressInScope);
        MulticastAddressOnNextInterface = 0LL;
      }
      p_OrderedPointer = (char *)MulticastAddressOnNextInterface;
LABEL_44:
      if ( p_OrderedPointer )
      {
        *v296 = (volatile signed __int32 *)p_OrderedPointer;
        if ( v12 && v256 )
        {
          *(_BYTE *)(v256 + 20) |= 8u;
          return 0LL;
        }
        return 0LL;
      }
      LockArray_high = v277;
      goto LABEL_49;
    }
    v22 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 400));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 392)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 400));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 392), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 400));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 176LL))(v15) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, v15, 1LL);
      v31 = AddressInAddressSetUnderLock;
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, Buf2, 4LL);
        v31 = AddressInAddressSetUnderLock;
        if ( !AddressInAddressSetUnderLock )
        {
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, Buf2, 2LL);
          v31 = AddressInAddressSetUnderLock;
          if ( !AddressInAddressSetUnderLock )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 400));
            KeLowerIrql(v22);
LABEL_35:
            p_OrderedPointer = 0LL;
            goto LABEL_36;
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 400));
      p_OrderedPointer = (char *)AddressInAddressSetUnderLock;
      KeLowerIrql(v22);
LABEL_31:
      if ( *(_DWORD *)(v31 + 24) != 1 || *(int *)(v31 + 104) >= 3 )
        goto LABEL_36;
      IppDereferenceLocalAddress(v31);
      goto LABEL_35;
    }
    v23 = (_RTL_AVL_TABLE *)(v12 + 680);
    Parent = *(_RTL_AVL_TABLE **)(v12 + 680);
    v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 16LL) + 6LL);
    NodeOrParent = 0LL;
    SearchResult = TableEmptyTree;
    if ( *(_QWORD *)(v12 + 688) )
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
          Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          if ( Parent == v23 )
            goto LABEL_18;
        }
        v28 = TableFoundNode;
        v23 = Parent;
      }
      v12 = v261;
      NodeOrParent = v23;
      SearchResult = v28;
    }
    else
    {
      v26 = (char *)RtlLookupElementGenericTableFullAvl(Parent, (char *)Buf2 - 120, &NodeOrParent, &SearchResult);
      if ( !v26 )
        goto LABEL_21;
      Parent = (_RTL_AVL_TABLE *)(v26 - 32);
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
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
LABEL_25:
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 400));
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
  v299 = v18;
  if ( a3 )
  {
    v37 = v36 & *(_DWORD *)(v18 + a3 - 4);
    v292[1] |= 8u;
    v38 = 1103515245 * v37;
  }
  else
  {
    v38 = 1103515245 * v36;
  }
  v39 = v298;
  v253 = v38 + 12345;
  v268 = 0;
  if ( (*(unsigned int (__fastcall **)(char *))(v298 + 176))(v15) == 3 )
  {
    v40 = *(_DWORD *)(v39 + 80);
LABEL_56:
    v268 = v40;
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
    v317,
    v252);
  v41 = SpinLock;
  v42 = LockArray_high;
  memset(&v311, 0, sizeof(v311));
  v43 = LockArray_high & (_DWORD)SpinLock[1];
  v301 = v42;
  v44 = (volatile signed __int32 *)&SpinLock[8 * v43 + 8];
  _InterlockedIncrement(v44);
  if ( !KeTestSpinLock(v41) )
  {
    _InterlockedDecrement(v44);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v41, &v311);
    _InterlockedIncrement(v44);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v311);
  }
  v45 = v256;
  if ( v256 )
  {
    v46 = *(_BYTE *)(v256 + 20);
    if ( (v46 & 1) != 0 )
    {
      NextHopForOnLinkDest = -1073741275;
      goto LABEL_307;
    }
    if ( (v46 & 4) != 0 )
    {
      v48 = *(_DWORD *)(v256 + 16) == -1;
      *(_BYTE *)(v256 + 20) = v46 & 0xFB;
      if ( v48 )
        *(_DWORD *)(v45 + 16) = *((_DWORD *)v281 + 5);
    }
  }
  v49 = v295;
  LongestMatch = PtGetLongestMatch(v295, v317, &v282);
  v277 = a6;
  if ( LongestMatch < 0 )
  {
LABEL_442:
    v63 = v265;
    v211 = v268;
    goto LABEL_443;
  }
LABEL_66:
  PtGetKey(v282, &v300, v252);
  if ( v252[0] < v268 )
    goto LABEL_442;
  v51 = v282;
  v273 = v282;
  while ( 1 )
  {
    v52 = 0;
    v53 = *(_QWORD *)(v51 + 48);
    v54 = byte_1C0222705 & 0x20;
    v55 = v277;
    v304 = *(_QWORD *)(v51 + 8) - 8LL;
    v56 = *(_DWORD *)(v53 + 1024);
    if ( v277 == -1 )
      goto LABEL_75;
    if ( a7 )
    {
      v57 = (v56 & v277) != 0;
      goto LABEL_74;
    }
    if ( ((v277 | v56) & 0xFFFFFFFE) == 0 )
    {
      v57 = (v56 ^ ~(_BYTE)v277) & 1;
LABEL_74:
      if ( !v57 )
        goto LABEL_91;
      goto LABEL_75;
    }
    if ( ((v277 ^ v56) & 0xFFFFFFFE) != 0 )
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
      if ( v252[0] < *(_WORD *)v45 )
        v60 = 0;
      v61 = *(_DWORD *)(v51 + 56) <= *(_DWORD *)(v45 + 16);
      v62 = v253;
      if ( v61 )
        v59 = v252[0] < v58;
      else
        v60 = 3;
      if ( !v59 )
      {
        v52 = 1;
LABEL_83:
        v48 = v54 == 0;
        v12 = v261;
        if ( !v48 )
          IppLogRouteBlockedEvent((_DWORD)v281, (_DWORD)Buf2, v51, v261, v11, v60);
        v292[1] = v292[1] & 0xFD | (2 * v52);
        goto LABEL_86;
      }
      v55 = v277;
    }
    else
    {
      v62 = v253;
    }
    if ( (*(_BYTE *)(v53 + 411) & 1) != 0 && !v252[0] )
    {
      v60 = 4;
      goto LABEL_83;
    }
    v64 = *(_BYTE *)(v53 + 430);
    v65 = v64 & 1;
    if ( ((v64 & 1) != 0 || (v64 & 2) != 0 && IppIsOffLinkRoute(v51))
      && v55 == -1
      && !v261
      && ((v11 >> 28) - 1 > 2 || (v11 & 0xFFFFFFF) == 0) )
    {
      v60 = 5;
      if ( !v65 )
        v60 = 10;
      goto LABEL_83;
    }
    v66 = (int)v281;
    v67 = (int *)Buf2;
    v68 = (*(__int64 (__fastcall **)(void *))(v281[5] + 176LL))(Buf2);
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
      v12 = v261;
      if ( !v48 )
        IppLogRouteBlockedEvent(v66, (_DWORD)v67, v51, v261, v11, v69);
      goto LABEL_86;
    }
    v70 = *(char **)(v51 + 144);
    v274 = 0LL;
    v287 = 0LL;
    if ( !v70 )
      break;
    if ( (*(_BYTE *)(v51 + 28) & 1) != 0 )
    {
      v148 = HIDWORD(KeGetPcr()[1].LockArray);
      v149 = *((_QWORD *)v70 + 4);
      v287 = v70;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v149 + *(_DWORD *)(v149 + 16) * (v148 % *(_DWORD *)(v149 + 20))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v149 + 24), 2uLL);
      v275 = *((_DWORD *)v70 + 6);
LABEL_259:
      v255 = 2;
      v143 = 2;
      v147 = (12345 - 1043968403 * (*(_DWORD *)(v299 + v51 + 156) ^ v62)) & 0x7FFFFFFF;
      v257 = v147;
      v278 = (volatile signed __int32 *)v287;
      goto LABEL_260;
    }
    v83 = v70;
    v274 = (__int64)v70;
    _InterlockedIncrement((volatile signed __int32 *)v70 + 1);
LABEL_238:
    if ( (*(_BYTE *)(*((_QWORD *)v83 + 1) + 411LL) & 8) != 0 )
    {
      v142 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *((_DWORD *)v83 + 16) != 6 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v83 + 1) + 48LL) + 36LL) & 0x10) != 0
        || (unsigned int)(v142 - *((_DWORD *)v83 + 8)) < 0x78
        || (v144 = *((_QWORD *)v83 + 1), (*(_DWORD *)(*(_QWORD *)(v144 + 48) + 36LL) & 0x10) == 0)
        && *(char *)(v144 + 408) >= 0
        || (v83[69] & 1) != 0 )
      {
        v143 = 1;
        v255 = 1;
      }
      else
      {
        memset(&v314, 0, sizeof(v314));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v144 + 296), &v314);
        while ( *(_DWORD *)(v144 + 304) )
          ;
        *((_DWORD *)v83 + 8) = v142;
        v143 = 2;
        v255 = 2;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v314);
      }
    }
    else
    {
      v145 = *((_QWORD *)v83 + 2);
      memset(&v315, 0, sizeof(v315));
      v146 = *(_QWORD *)(v145 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v146 + 304));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v146 + 296)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v146 + 304));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v146 + 296), &v315);
        _InterlockedIncrement((volatile signed __int32 *)(v146 + 304));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v315);
      }
      if ( *(_DWORD *)(v145 + 88) == 1 )
        v143 = 2 - (v83[68] != 0);
      else
        v143 = 0;
      _InterlockedDecrement((volatile signed __int32 *)(v146 + 304));
      v255 = v143;
    }
    v147 = (12345 - 1043968403 * (*(_DWORD *)(v299 + v51 + 156) ^ v62)) & 0x7FFFFFFF;
    v257 = v147;
    v278 = (volatile signed __int32 *)v83;
LABEL_260:
    if ( v261 )
    {
      if ( v261 != *(_QWORD *)(v51 + 48) )
        goto LABEL_271;
    }
    else if ( (v11 & 0xFFFFFFF) != 0 )
    {
      v150 = *(_QWORD *)(v51 + 48);
      if ( (int)v276 > 1LL )
        v151 = (int)v276 < 14LL ? *(_DWORD *)(v150 + 4LL * (int)v276 + 784) & 0xFFFFFFF : **(_DWORD **)v150;
      else
        v151 = *(_DWORD *)(v150 + 8);
      if ( (v11 & 0xFFFFFFF) != v151 )
      {
LABEL_271:
        if ( (byte_1C0222705 & 0x20) != 0 )
          IppLogRouteBlockedEvent((_DWORD)v281, (_DWORD)Buf2, v51, v261, v11, 9 - (v261 != 0));
        goto LABEL_314;
      }
    }
    v153 = (int)v258;
    v154 = v265;
    v155 = (unsigned __int8)v270;
    if ( !*(_QWORD *)(v51 + 144) )
      v155 = 1;
    v270 = v155;
    v156 = byte_1C0222705 & 0x20;
    v283 = 0;
    v157 = v259;
    v158 = v291;
    if ( !v258 )
      goto LABEL_288;
    v159 = IppCompareRoutes(v273, v143, v147, v259, v265, v291, (__int64)&v283);
    if ( v159 > 0 )
    {
      if ( !(_BYTE)v260 && v154 == 1 )
      {
        v61 = (int)IppCompareRoutes(v273, v255, 0, v157, 2, 0, 0LL) < v159;
        v160 = (unsigned __int8)v260;
        if ( v61 )
          v160 = 1;
        v260 = v160;
      }
      if ( v156 )
        IppLogRouteSelectionEvent((_DWORD)v281, (_DWORD)Buf2, v273, v157, (__int64)v278, (__int64)v258, v283);
      if ( *v258 == 1634496585 )
      {
        IppDereferenceLocalAddress(v258);
      }
      else if ( *v258 == 1701736521 )
      {
        IppDereferenceNeighbor(v258);
      }
LABEL_288:
      v161 = v278;
      if ( *v278 == 1634496585 )
      {
        v170 = *((_QWORD *)v278 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v170
                                          + (unsigned int)(*(_DWORD *)(v170 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v170 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v170 + 24), 2uLL);
      }
      else if ( *v278 == 1701736521 )
      {
        _InterlockedIncrement(v278 + 1);
      }
      v165 = v273;
      v265 = v255;
      v166 = v273;
      v291 = v257;
      v258 = v161;
      v259 = v273;
      goto LABEL_302;
    }
    if ( !(_BYTE)v260 && v255 == 1 )
    {
      v162 = IppCompareRoutes(v273, 2, 0, v157, v154, 0, 0LL);
      v163 = v260;
      if ( v162 > v159 )
        v163 = 1;
      LOBYTE(v260) = v163;
    }
    if ( v156 )
    {
      v164 = v283;
      if ( !v159 )
        v164 = 5;
      v283 = v164;
      IppLogRouteSelectionEvent((_DWORD)v281, (_DWORD)Buf2, v157, v273, (__int64)v258, (__int64)v278, v164);
    }
    v165 = v273;
    v166 = v157;
LABEL_302:
    if ( !v256 )
      goto LABEL_313;
    if ( v166 == v165 )
    {
      if ( v157 && (int)IppAddQualifiedRouteAndNextHop(v256, v157, v153, v154, v158) < 0 )
        goto LABEL_305;
LABEL_313:
      v51 = v273;
LABEL_314:
      v167 = v278;
      v168 = v255;
      v169 = v257;
      goto LABEL_315;
    }
    v167 = v278;
    v51 = v273;
    v168 = v255;
    v169 = v257;
    if ( (int)IppAddQualifiedRouteAndNextHop(v256, v273, (_DWORD)v278, v255, v257) < 0 )
      goto LABEL_305;
LABEL_315:
    if ( !v261 )
      goto LABEL_343;
    if ( (v11 & 0xFFFFFFF) != 0 )
    {
      v171 = *(_QWORD *)(v51 + 48);
      if ( (int)v276 > 1LL )
        v172 = (int)v276 < 14LL ? *(_DWORD *)(v171 + 4LL * (int)v276 + 784) & 0xFFFFFFF : **(_DWORD **)v171;
      else
        v172 = *(_DWORD *)(v171 + 8);
      if ( (v11 & 0xFFFFFFF) != v172 )
      {
LABEL_344:
        if ( !P )
          goto LABEL_412;
        v177 = v266;
        v302 = 0LL;
        v178 = 0;
        v303 = 0LL;
        v279[0] = 0;
        v280 = 0;
        if ( v168 > v266 )
        {
          v178 = 1;
          goto LABEL_397;
        }
        if ( v168 < v266 )
        {
          LODWORD(v179) = v272;
          goto LABEL_394;
        }
        PtGetKey(v51, &v302, v279);
        v180 = v272;
        PtGetKey(v272, &v303, &v280);
        if ( v279[0] > v280 )
        {
          v177 = v266;
          v178 = 1;
          goto LABEL_398;
        }
        if ( v279[0] < v280 )
        {
          LODWORD(v179) = v180;
          goto LABEL_394;
        }
        v181 = *(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL);
        v182 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v183 = *(_DWORD *)(v51 + 116);
        v184 = (v182 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v182) >> 1)) >> 8;
        if ( *(_BYTE *)(v181 + 19740) && v183 == 1 )
        {
          if ( (unsigned int)(v184 - *(_DWORD *)(v51 + 120)) >= *(_DWORD *)(v181 + 19748) )
          {
            v185 = 0;
            v186 = 2;
            goto LABEL_360;
          }
        }
        else if ( v183 == 2 && (unsigned int)(v184 - *(_DWORD *)(v51 + 120)) >= *(_DWORD *)(v181 + 19744) )
        {
          v185 = 1;
          v186 = 1;
LABEL_360:
          IppUpdateRouteDgdState(v51, v186, 0, 0, v185);
        }
        if ( (*(_BYTE *)(v51 + 28) & 0x40) == 0 )
        {
          v187 = *(_DWORD *)(v51 + 116);
          if ( !v187 )
          {
            v188 = 0;
LABEL_370:
            v179 = v272;
            v191 = *(_QWORD *)(**(_QWORD **)(v272 + 48) + 40LL);
            v192 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
            v193 = *(_DWORD *)(v272 + 116);
            v194 = (v192 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v192) >> 1)) >> 8;
            if ( *(_BYTE *)(v191 + 19740) && v193 == 1 )
            {
              if ( (unsigned int)(v194 - *(_DWORD *)(v272 + 120)) >= *(_DWORD *)(v191 + 19748) )
              {
                v195 = 0;
                v196 = 2;
                goto LABEL_377;
              }
            }
            else if ( v193 == 2 && (unsigned int)(v194 - *(_DWORD *)(v272 + 120)) >= *(_DWORD *)(v191 + 19744) )
            {
              v195 = 1;
              v196 = 1;
LABEL_377:
              IppUpdateRouteDgdState(v272, v196, 0, 0, v195);
              v179 = v272;
            }
            if ( (*(_BYTE *)(v179 + 28) & 0x40) != 0 )
              goto LABEL_385;
            v197 = *(_DWORD *)(v179 + 116);
            if ( !v197 )
              goto LABEL_386;
            if ( v197 != 2
              || *(_DWORD *)(v179 + 136) >= (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v179 + 48)
                                                                                         + 40LL)
                                                                             + 19742LL) )
            {
              goto LABEL_385;
            }
            do
            {
              v198 = 1664525 * IppRandomValue + 1013904223;
              v199 = IppRandomValue;
            }
            while ( v199 != _InterlockedCompareExchange(&IppRandomValue, v198, IppRandomValue) );
            if ( (100 * (unsigned __int64)v198) >> 32 >= *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v179 + 48) + 40LL)
                                                                            + 19743LL) )
            {
LABEL_385:
              LOBYTE(v197) = 1;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v179 + 136));
              LOBYTE(v197) = 0;
            }
LABEL_386:
            if ( v188 == (_BYTE)v197 )
            {
              v200 = *(_DWORD *)(v51 + 108) + *(_DWORD *)(*(_QWORD *)(v51 + 48) + 416LL);
              v201 = *(_DWORD *)(v179 + 108) + *(_DWORD *)(*(_QWORD *)(v179 + 48) + 416LL);
              if ( v200 >= v201 )
              {
                if ( v200 <= v201 )
                {
                  if ( v169 > v285 )
                  {
                    v178 = 1;
                    goto LABEL_395;
                  }
                  if ( v169 >= v285 )
                    goto LABEL_420;
                }
LABEL_394:
                v178 = -1;
                goto LABEL_395;
              }
              v178 = 1;
            }
            else
            {
              v178 = 2 * (v188 ^ 1) - 1;
LABEL_395:
              if ( v178 <= 0 )
              {
LABEL_420:
                if ( !(_BYTE)v264 && v168 == 1 )
                  LOBYTE(v264) = (int)IppCompareRoutes(v51, 2, 0, v179, v266, 0, 0LL) > v178;
                goto LABEL_426;
              }
            }
            v177 = v266;
LABEL_397:
            v180 = v272;
LABEL_398:
            if ( !(_BYTE)v264 && v177 == 1 )
            {
              v202 = IppCompareRoutes(v51, v168, 0, v180, 2, 0, 0LL);
              v203 = (unsigned __int8)v264;
              if ( v202 < v178 )
                v203 = 1;
              v264 = v203;
            }
            v204 = P;
            if ( *(_DWORD *)P == 1634496585 )
            {
              if ( *((_DWORD *)P + 6) == 3 )
              {
                IppDereferenceLocalMulticastAddress(P);
              }
              else
              {
                v206 = *((_QWORD *)P + 4);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v206
                                                  + (unsigned int)(*(_DWORD *)(v206 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v206 + 20)))),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && !_InterlockedAdd64((volatile signed __int64 *)(v206 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                {
                  IppCleanupLocalAddress(P);
                }
              }
            }
            else if ( *(_DWORD *)P == 1701736521 )
            {
              if ( *((_DWORD *)P + 1) == 2 )
              {
                v205 = *((_BYTE *)P + 69);
                if ( (v205 & 1) == 0 && (v205 & 8) != 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v204 + 1) + 344LL) + 56LL));
                }
              }
              if ( *((int *)v204 + 1) <= 0 )
                goto LABEL_616;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v204 + 1, 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(P);
            }
LABEL_412:
            if ( *v167 == 1634496585 )
            {
              v207 = *((_QWORD *)v167 + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v207
                                                + (unsigned int)(*(_DWORD *)(v207 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v207 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v207 + 24), 2uLL);
            }
            else if ( *v167 == 1701736521 )
            {
              _InterlockedIncrement(v167 + 1);
            }
            P = (PVOID)v167;
            v272 = v51;
            v266 = v168;
            v285 = v169;
            goto LABEL_426;
          }
          if ( v187 == 2
            && *(_DWORD *)(v51 + 136) < (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL)
                                                                         + 19742LL) )
          {
            do
            {
              v189 = 1664525 * IppRandomValue + 1013904223;
              v190 = IppRandomValue;
            }
            while ( v190 != _InterlockedCompareExchange(&IppRandomValue, v189, IppRandomValue) );
            if ( (100 * (unsigned __int64)v189) >> 32 < *(unsigned __int8 *)(*(_QWORD *)(**(_QWORD **)(v51 + 48) + 40LL)
                                                                           + 19743LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v51 + 136));
              v188 = 0;
              goto LABEL_370;
            }
          }
        }
        v188 = 1;
        goto LABEL_370;
      }
    }
    if ( !v262 )
      goto LABEL_333;
    v173 = v269;
    v174 = IppCompareRoutes(v51, v168, v169, v284, v269, v290, (__int64)v294);
    if ( v174 > 0 )
    {
      if ( !(_BYTE)v267 && v269 == 1 )
      {
        v175 = (unsigned __int8)v267;
        if ( (int)IppCompareRoutes(v51, v168, 0, v284, 2, 0, 0LL) < v174 )
          v175 = 1;
        v267 = v175;
      }
      if ( *(_DWORD *)v262 == 1634496585 )
      {
        IppDereferenceLocalAddress(v262);
      }
      else if ( *(_DWORD *)v262 == 1701736521 )
      {
        IppDereferenceNeighbor(v262);
      }
LABEL_333:
      if ( *v167 == 1634496585 )
      {
        v176 = *((_QWORD *)v167 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v176
                                          + (unsigned int)(*(_DWORD *)(v176 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v176 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v176 + 24), 2uLL);
      }
      else if ( *v167 == 1701736521 )
      {
        _InterlockedIncrement(v167 + 1);
      }
      v262 = (PVOID)v167;
      v284 = v51;
      v269 = v168;
      v290 = v169;
      goto LABEL_343;
    }
    if ( !(_BYTE)v267 && v168 == 1 )
      LOBYTE(v267) = (int)IppCompareRoutes(v51, 2, 0, v284, v173, 0, 0LL) > v174;
LABEL_343:
    if ( (v11 & 0xFFFFFFF) != 0 )
      goto LABEL_344;
LABEL_426:
    v208 = v274;
    if ( v274 )
    {
      if ( *(_DWORD *)(v274 + 4) == 2 )
      {
        v209 = *(_BYTE *)(v274 + 69);
        if ( (v209 & 1) == 0 && (v209 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v274 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v208 + 8) + 344LL) + 56LL));
        }
      }
      if ( *(int *)(v208 + 4) <= 0 )
        goto LABEL_616;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v208 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v208);
LABEL_434:
      v12 = v261;
      goto LABEL_86;
    }
    if ( *((_DWORD *)v287 + 6) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v287);
      v12 = v261;
    }
    else
    {
      v210 = *((_QWORD *)v287 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v210
                                        + (unsigned int)(*(_DWORD *)(v210 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v210 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
        || _InterlockedAdd64((volatile signed __int64 *)(v210 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        goto LABEL_434;
      }
      IppCleanupLocalAddress(v287);
      v12 = v261;
    }
LABEL_86:
    v51 = v304;
    v273 = v304;
    if ( v282 == v304 )
    {
      v63 = v265;
      v49 = v295;
      if ( v265 >= 2 )
      {
        v211 = v252[0];
        v268 = v252[0];
LABEL_443:
        if ( v12 || !v258 )
        {
          v216 = v284;
          v214 = v269;
          v215 = v260;
          v217 = v267;
          v213 = v259;
        }
        else
        {
          if ( *v258 == 1634496585 )
          {
            v212 = *((_QWORD *)v258 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v212
                                              + (unsigned int)(*(_DWORD *)(v212 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v212 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v212 + 24), 2uLL);
          }
          else if ( *v258 == 1701736521 )
          {
            _InterlockedIncrement(v258 + 1);
          }
          v213 = v259;
          v214 = v63;
          v215 = v260;
          v216 = v259;
          v269 = v63;
          v217 = v260;
          v267 = (unsigned __int8)v260;
          v262 = (PVOID)v258;
          v284 = v259;
        }
        v218 = v11 & 0xFFFFFFF;
        if ( (v11 & 0xFFFFFFF) != 0 || !v262 )
        {
          v219 = v264;
          LODWORD(v216) = v272;
        }
        else
        {
          if ( *(_DWORD *)v262 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*((_QWORD *)v262 + 4), 1LL);
          }
          else if ( *(_DWORD *)v262 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v262 + 1);
          }
          v219 = v217;
          P = v262;
          v264 = v217;
          v272 = v216;
          v266 = v214;
        }
        v220 = v270;
        if ( (_BYTE)v270 )
        {
          if ( *(_QWORD *)(v213 + 144) && (v220 = *(unsigned __int8 *)(v213 + 28), (v220 & 1) == 0) )
          {
            LOBYTE(v220) = v270;
          }
          else
          {
            LOBYTE(v220) = 0;
            v270 = v220;
          }
        }
        if ( (v215 || v217 || v219 || (_BYTE)v220) && (int)PtGetLongestMatch(v49, v317, &v282) >= 0 )
        {
          v221 = Buf2;
          while ( 1 )
          {
            PtGetKey(v282, &v300, v252);
            if ( v252[0] < v211 )
              break;
            v222 = v282;
            v223 = v256;
            do
            {
              v224 = *(_QWORD *)(v222 + 8) - 8LL;
              if ( !(unsigned __int8)IppIsRouteAllowedPerConstraints(
                                       (_DWORD)v281,
                                       (_DWORD)v221,
                                       v222,
                                       v252[0],
                                       v277,
                                       a7,
                                       v261,
                                       v11,
                                       v223,
                                       0,
                                       0LL)
                || !*(_DWORD *)(v222 + 100) )
              {
                goto LABEL_511;
              }
              if ( (_BYTE)v264 && (int)IppCompareRoutes(v222, 2, 0, v216, v266, 0, 0LL) > 0 )
                goto LABEL_491;
              v226 = (_QWORD *)(v222 + 48);
              if ( (!v218 || v218 == (unsigned int)IppGetInterfaceScopeZoneInline(*v226, v276))
                && (_BYTE)v267
                && (int)IppCompareRoutes(v222, 2, 0, v284, v269, 0, 0LL) > 0 )
              {
                goto LABEL_491;
              }
              v227 = v261;
              if ( v261 )
              {
                if ( v261 != *v226 )
                  goto LABEL_515;
              }
              else
              {
                if ( v218 && v218 != (unsigned int)IppGetInterfaceScopeZoneInline(*v226, v276) )
                  goto LABEL_505;
                v227 = v261;
              }
              if ( (_BYTE)v260 )
              {
                if ( (int)IppCompareRoutes(v222, 2, 0, v259, v265, 0, 0LL) > 0 )
                {
LABEL_491:
                  v229 = *(_QWORD *)(v222 + 144);
                  if ( !v229 )
                  {
                    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v222 + 48), 0LL, (__int64)v221, v275);
                    goto LABEL_496;
                  }
                  if ( (*(_BYTE *)(v222 + 28) & 1) != 0 )
                  {
                    NeighborAtDpc = 0LL;
LABEL_496:
                    v229 = NeighborAtDpc;
                  }
                  else
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v229 + 4));
                  }
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v225, v259, v258, v222, v229);
                  }
                  if ( v229 )
                  {
                    IppProbeNeighborReachability(v229);
                    IppDereferenceNeighbor(v229);
                  }
                }
                v227 = v261;
              }
              if ( v227 )
              {
LABEL_515:
                v231 = (__int64 *)(v222 + 48);
                if ( v227 != *(_QWORD *)(v222 + 48) )
                  goto LABEL_510;
                goto LABEL_516;
              }
LABEL_505:
              if ( !v218 || v218 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v222 + 48), v276) )
              {
                v232 = 1;
                v231 = (__int64 *)(v222 + 48);
              }
              else
              {
                v232 = 0;
              }
              if ( !v232 )
              {
LABEL_510:
                v213 = v259;
LABEL_511:
                v223 = v256;
                goto LABEL_512;
              }
LABEL_516:
              if ( !(_BYTE)v270 || *(_QWORD *)(v222 + 144) )
                goto LABEL_510;
              v234 = *v231;
              v223 = v256;
              if ( v234 == *(_QWORD *)(v259 + 48) )
              {
                if ( v256 && v252[0] >= *(_WORD *)v256 )
                {
                  v213 = v259;
                }
                else
                {
                  v235 = IppFindOrCreateNeighborAtDpc(v234, 0LL, (__int64)v221, v275);
                  v237 = (volatile signed __int32 *)v235;
                  if ( !v235 )
                    goto LABEL_305;
                  if ( (byte_1C0222705 & 0x20) != 0 )
                    IppLogRouteSelectionEvent((_DWORD)v281, (_DWORD)v221, v222, v259, v235, (__int64)v258, 7);
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v236, v259, v258, v222, v237);
                  }
                  if ( P == v258 )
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
                    _InterlockedIncrement(v237 + 1);
                    P = (PVOID)v237;
                  }
                  if ( v262 == v258 )
                  {
                    if ( v262 )
                    {
                      if ( *(_DWORD *)v262 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v262);
                      }
                      else if ( *(_DWORD *)v262 == 1701736521 )
                      {
                        IppDereferenceNeighbor(v262);
                      }
                    }
                    _InterlockedIncrement(v237 + 1);
                    v262 = (PVOID)v237;
                  }
                  if ( v258 )
                  {
                    if ( *v258 == 1634496585 )
                    {
                      IppDereferenceLocalAddress(v258);
                    }
                    else if ( *v258 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v258);
                    }
                  }
                  v223 = v256;
                  if ( v256 )
                  {
                    IppRemoveQualifiedRouteAndNextHop(v256, v222);
                    v45 = v256;
                    if ( (int)IppAddQualifiedRouteAndNextHop(v256, v259, (_DWORD)v258, 2, 0) < 0 )
                      goto LABEL_306;
                    v223 = v45;
                  }
                  v258 = v237;
                  v213 = v222;
                  v259 = v222;
                  LOBYTE(v270) = 0;
                }
              }
              else
              {
                v213 = v259;
              }
LABEL_512:
              v222 = v224;
              LODWORD(v216) = v272;
            }
            while ( v282 != v224 );
            v233 = SpinLock;
            if ( (int)PtGetNextShorterMatch(SpinLock, v282, &v282) < 0 )
              goto LABEL_554;
            LODWORD(v216) = v272;
            v211 = v268;
          }
        }
        v233 = SpinLock;
LABEL_554:
        v238 = v256;
        if ( v213 )
        {
          if ( v256 )
          {
            v305 = 0LL;
            IppGetRouteKeyUnderLock(v213, v256 + 48);
            PtGetKey(v213, &v305, v238);
          }
          if ( v293 )
            _InterlockedIncrement((volatile signed __int32 *)(v213 + 32));
          if ( !*(_QWORD *)(v213 + 144) || (v48 = (*(_BYTE *)(v213 + 28) & 1) == 0, v254 = 1, !v48) )
            v254 = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)&v233[8 * ((unsigned int)v301 & (_DWORD)v233[1]) + 8]);
        v239 = (volatile signed __int32 *)P;
        v240 = (volatile signed __int32 *)v262;
        if ( P && v262 && v258 || v275 != 3 && v276 != 2 )
        {
          v241 = v261;
        }
        else
        {
          v241 = v261;
          NextHopForOnLinkDest = IppFindNextHopForOnLinkDest(
                                   (_DWORD)v281,
                                   (_DWORD)Buf2,
                                   v11,
                                   v261,
                                   (__int64)&P,
                                   (__int64)&v262,
                                   (__int64)&v258);
          if ( NextHopForOnLinkDest < 0 )
          {
            if ( v293 && v213 )
              IppDereferenceRoute(v213);
            v45 = v256;
            goto LABEL_572;
          }
          v240 = (volatile signed __int32 *)v262;
          v239 = (volatile signed __int32 *)P;
        }
        if ( v239 )
        {
          if ( *v239 != 1634496585 )
          {
            if ( *v239 != 1701736521 )
              goto LABEL_608;
            if ( *((_DWORD *)v239 + 1) == 2 )
            {
              v242 = *((_BYTE *)v239 + 69);
              if ( (v242 & 1) == 0 && (v242 & 8) != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v239 + 1) + 316LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v239 + 1) + 344LL) + 56LL));
              }
            }
            if ( *((int *)v239 + 1) <= 0 )
LABEL_616:
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v239 + 1, 0xFFFFFFFF) == 1 )
            {
              v239 = (volatile signed __int32 *)P;
              IppCleanupNeighbor(P);
              v240 = (volatile signed __int32 *)v262;
              goto LABEL_608;
            }
LABEL_606:
            v240 = (volatile signed __int32 *)v262;
            v239 = (volatile signed __int32 *)P;
            goto LABEL_608;
          }
          if ( *((_DWORD *)v239 + 6) != 3 )
          {
            v243 = *((_QWORD *)v239 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v243
                                              + (unsigned int)(*(_DWORD *)(v243 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v243 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v243 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              v239 = (volatile signed __int32 *)P;
              IppCleanupLocalAddress(P);
              v240 = (volatile signed __int32 *)v262;
              goto LABEL_608;
            }
            goto LABEL_606;
          }
          IppDereferenceLocalMulticastAddress((PVOID)v239);
        }
LABEL_608:
        if ( !v240 )
          goto LABEL_625;
        if ( *v240 == 1634496585 )
        {
          if ( *((_DWORD *)v240 + 6) == 3 )
          {
            IppDereferenceLocalMulticastAddress((PVOID)v240);
LABEL_625:
            if ( v277 == -1
              && v258
              && (v246 = *((_QWORD *)v258 + 1)) != 0
              && ((v247 = *(_BYTE *)(v246 + 430), (v247 & 1) != 0) || (v247 & 2) != 0 && v254) )
            {
              v248 = 2;
              if ( !v241 )
                v248 = 4;
              *v292 |= v248;
            }
            else if ( v258 != v239 )
            {
              v249 = *v292;
              if ( v258 == v240 )
                v250 = v249 | 4;
              else
                v250 = v249 | 2;
              *v292 = v250;
            }
            if ( v258 )
            {
              *v296 = v258;
              if ( v238 && !v213 )
                *(_BYTE *)(v238 + 20) |= 1u;
              if ( v293 )
                *v293 = v213;
              return 0LL;
            }
            if ( v238 )
              *(_BYTE *)(v238 + 20) |= 1u;
            if ( v218 && !v240 )
            {
              v251 = -1073741275;
              if ( v241 )
                return (unsigned int)-1073741305;
              return v251;
            }
            return 3221226021LL;
          }
          v245 = *((_QWORD *)v240 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v245
                                            + (unsigned int)(*(_DWORD *)(v245 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v245 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v245 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            v240 = (volatile signed __int32 *)v262;
            IppCleanupLocalAddress(v262);
            v239 = (volatile signed __int32 *)P;
            goto LABEL_625;
          }
        }
        else
        {
          if ( *v240 != 1701736521 )
            goto LABEL_625;
          if ( *((_DWORD *)v240 + 1) == 2 )
          {
            v244 = *((_BYTE *)v240 + 69);
            if ( (v244 & 1) == 0 && (v244 & 8) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v240 + 1) + 316LL));
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v240 + 1) + 344LL) + 56LL));
            }
          }
          if ( *((int *)v240 + 1) <= 0 )
            goto LABEL_616;
          if ( _InterlockedExchangeAdd(v240 + 1, 0xFFFFFFFF) == 1 )
          {
            v240 = (volatile signed __int32 *)v262;
            IppCleanupNeighbor(v262);
            v239 = (volatile signed __int32 *)P;
            goto LABEL_625;
          }
        }
        v240 = (volatile signed __int32 *)v262;
        v239 = (volatile signed __int32 *)P;
        goto LABEL_625;
      }
      if ( (int)PtGetNextShorterMatch(v295, v282, &v282) < 0 )
        goto LABEL_442;
      v45 = v256;
      goto LABEL_66;
    }
    v45 = v256;
  }
  if ( (int *)v298 == &Ipv4Global && *(_BYTE *)v67 == 127 )
  {
    v71 = *v67;
    if ( *v67 != in4addr_loopback
      && v71 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v71 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc((int)v67) < 0 )
        goto LABEL_305;
      v253 = v62;
      goto LABEL_259;
    }
  }
  v72 = *(__int64 **)(v51 + 48);
  memset(&v306, 0, sizeof(v306));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v72 + 37, &v306);
  v253 = v62;
  while ( *((_DWORD *)v72 + 76) )
    ;
  v73 = v275;
  v74 = v72[43];
  *(_OWORD *)&Context.ChainHead = 0LL;
  if ( v275 == 2 )
    v73 = 1;
  Context.Signature = 0LL;
  v75 = *v72;
  v257 = v73;
  v76 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v75 + 40) + 16LL) + 6LL);
  v274 = 0LL;
  v77 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v76);
  v78 = RtlCompute37Hash(v77, v72 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  memset(&v312, 0, sizeof(v312));
  _InterlockedIncrement((volatile signed __int32 *)(v74 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v74) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v74, &v312);
    _InterlockedIncrement((volatile signed __int32 *)(v74 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v312);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v74 + 16), v78, &Context);
  if ( NextEntryHashTable )
  {
    v80 = (char *)v274;
    v81 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v72
        && !memcmp(p_Blink + 17, v81, v76)
        && (!v80 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v80 + 16)) )
      {
        v80 = (char *)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v74 + 16), &Context);
    }
    while ( NextEntryHashTable );
    v73 = v257;
    v274 = (__int64)v80;
    v83 = v80;
    v11 = v289;
    if ( v83 )
    {
      v62 = v253;
      if ( *((_DWORD *)v83 + 1) == 1 )
      {
        v84 = v83[69];
        if ( (v84 & 1) == 0 && (v84 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v72 + 79);
          v85 = v72[43];
          v253 = v62;
          _InterlockedDecrement((volatile signed __int32 *)(v85 + 56));
          if ( *((int *)v72 + 79) < 0 )
            *((_DWORD *)v72 + 79) = 0;
          v86 = v72[43];
          if ( *(int *)(v86 + 56) < 0 )
          {
            *(_DWORD *)(v86 + 56) = 0;
            v253 = v62;
          }
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v83 + 1);
      _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
      v51 = v273;
      goto LABEL_238;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v74 + 8));
  if ( v73 != 3 || (*(_DWORD *)(v72[6] + 36) & 2) != 0 )
  {
    v87 = 1651389513LL;
    v88 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v89 = *(_QWORD *)(*v72 + 40);
    v90 = (signed __int32 *)((v88 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v88) >> 1)) >> 8);
    v278 = v90;
    if ( *(_WORD *)(v89 + 28) != 2 )
      v87 = 1651390025LL;
    Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)(*(_QWORD *)(v89 + 16) + 6LL) + 168LL, v87);
    v274 = Pool2;
    v93 = Pool2;
    v83 = (char *)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1701736521;
      *(_QWORD *)(Pool2 + 8) = v72;
      *(_OWORD *)(Pool2 + 72) = 0LL;
      *(_QWORD *)(Pool2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 72, 0LL, 0LL);
      v94 = v83 + 120;
      *((_QWORD *)v83 + 16) = v83 + 120;
      v95 = (IN_ADDR *)(v83 + 136);
      *v94 = v94;
      v96 = *(_QWORD *)&v95[-32].S_un.S_un_b.s_b1;
      v95[-18].S_un.S_addr = 7;
      v97 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 40LL) + 16LL) + 6LL);
      v98 = MEMORY[0xFFFFF78000000008];
      v95[-25].S_un.S_addr = v73;
      v99 = Buf2;
      v95[-28].S_un.S_addr = v98 / 0x2710 / 0x1F4 - 1;
      memmove(v95, v99, v97);
      v100 = *(_BYTE *)(v93 + 69);
      v101 = *(_QWORD *)(v93 + 8);
      *(_BYTE *)(v93 + 69) = v100 | 0x80;
      v102 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v101 + 40LL) + 16LL) + 6LL);
      v307 = 0LL;
      v308 = 0LL;
      if ( (v100 & 1) != 0 )
        goto LABEL_227;
      if ( (v100 & 0x10) != 0 )
      {
        IppInspectNeighborDiscoveryComplete(v93, 0LL, 0LL, 0LL);
        *(_BYTE *)(v93 + 69) &= ~0x10u;
      }
      *(_QWORD *)&v307 = *(_QWORD *)(v101 + 112);
      v103 = (_OWORD *)(v93 + v102 + 136);
      v48 = *(_DWORD *)(v93 + 36) == 4;
      v104 = &in4addr_broadcast;
      *(_QWORD *)&v308 = v103;
      if ( !v48 )
        v104 = v95;
      *((_QWORD *)&v307 + 1) = v104;
      if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)(v101 + 120) + 24LL) + 48LL))(&v307) == 1 )
      {
        *v103 = 0LL;
        v103[1] = 0LL;
        if ( (byte_1C0222708 & 8) != 0 )
          IppTraceNeighborState(v93, 0LL, 0LL);
        *(_DWORD *)(v93 + 64) = 0;
      }
      else
      {
        if ( *(char *)(v101 + 408) < 0 && *(_DWORD *)(v93 + 36) == 1 )
        {
          if ( (byte_1C0222708 & 8) != 0 )
            IppTraceNeighborState(v93, 4LL, 0LL);
          v105 = 4;
        }
        else
        {
          if ( (byte_1C0222708 & 8) != 0 )
            IppTraceNeighborState(v93, 6LL, 0LL);
          v105 = 6;
        }
        *(_DWORD *)(v93 + 64) = v105;
        *(_BYTE *)(v93 + 69) |= 0x20u;
      }
      v106 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v107 = ((v106 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v106) >> 1)) >> 8)
           - 3 * *(_DWORD *)(v101 + 456)
           - *(_DWORD *)(v101 + 452);
      *(_DWORD *)(v93 + 32) = v107 - 131;
      *(_DWORD *)(v93 + 28) = v107 - 131;
      v108 = *(_BYTE *)(v93 + 69) & 0xF9 | 4;
      v48 = *(_BYTE *)(v93 + 68) == 0;
      *(_BYTE *)(v93 + 69) = v108;
      if ( !v48 )
      {
        *(_BYTE *)(v93 + 68) = 0;
        *(_BYTE *)(v93 + 69) = v108 | 0x80;
      }
      if ( (v109 = *((_QWORD *)&v308 + 1), *(_QWORD *)(v93 + 112) = 0LL, *(_QWORD *)(v93 + 104) = 0LL, !v109)
        && ((v110 = *(_QWORD *)(v101 + 368), v110 != v101 + 368) ? (v109 = v110 - 64) : (v109 = 0LL), !v109)
        || *(_QWORD *)(v109 + 48) )
      {
LABEL_227:
        IppCleanupNeighbor(v93);
        LODWORD(v90) = (_DWORD)v278;
        v83 = 0LL;
        v274 = 0LL;
      }
      else
      {
        v111 = *(void **)(v93 + 16);
        if ( v111 != (void *)v109 )
        {
          if ( v111 )
            IppDereferenceSubInterface(v111);
          *(_QWORD *)(v93 + 16) = v109;
          _InterlockedIncrement((volatile signed __int32 *)(v109 + 4));
        }
        v112 = *(_QWORD *)(v93 + 8);
        memset(&v313, 0, sizeof(v313));
        v113 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
        v114 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v93 + 4) = 1;
        v115 = (v114 + ((v113 - v114) >> 1)) >> 8;
        v116 = RtlCompute37Hash(
                 (unsigned int)g_37HashSeed,
                 Buf2,
                 *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v112 + 40LL) + 16LL) + 6LL));
        v117 = RtlCompute37Hash(v116, v112 + 8, 4LL);
        v118 = *(_QWORD *)(v112 + 344);
        v119 = v117 | 0x80000000;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v118, &v313);
        while ( *(_DWORD *)(v118 + 8) )
          ;
        v120 = *(_QWORD *)(v112 + 344);
        ++*(_DWORD *)(v112 + 312);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v120 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v93 + 40),
          v119,
          0LL);
        v121 = *(_QWORD *)(v112 + 344);
        v122 = 8;
        if ( *(_DWORD *)(v121 + 36) > (unsigned int)(4 * *(_DWORD *)(v121 + 40)) )
        {
          do
          {
            if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)(v121 + 16)) )
              break;
            --v122;
            if ( *(_DWORD *)(v121 + 36) <= (unsigned int)(4 * *(_DWORD *)(v121 + 40)) )
              break;
          }
          while ( v122 );
        }
        if ( *(_DWORD *)(v112 + 352) == (_DWORD)v115 )
        {
          v123 = *(_DWORD *)(v112 + 356) + 1;
          *(_DWORD *)(v112 + 356) = v123;
          if ( v123 > 0x1F4 )
            *(_DWORD *)(v112 + 360) |= 1u;
        }
        else
        {
          *(_DWORD *)(v112 + 352) = v115;
          *(_DWORD *)(v112 + 356) = 1;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v112 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(v112 + 344) + 60LL)
          || (*(_DWORD *)(v112 + 360) & 1) != 0
          || *(_QWORD *)(v112 + 328) )
        {
          v126 = v115 + 1;
          if ( (_DWORD)v115 == -1 )
            v126 = 1;
        }
        else
        {
          v124 = *(_QWORD *)(v112 + 336);
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v124);
          v126 = NextExpirationTimerWheelTick;
          if ( NextExpirationTimerWheelTick || (unsigned __int8)RtlIsTimerWheelSuspended(v124) )
          {
            if ( NextExpirationTimerWheelTick )
            {
              if ( (int)(NextExpirationTimerWheelTick - v115) <= 0 )
              {
                v126 = v115 + 1;
                if ( (_DWORD)v115 == -1 )
                  v126 = 1;
              }
            }
          }
          else
          {
            RtlSuspendTimerWheel(v124);
          }
        }
        v127 = v253;
        KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
        if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && v126 )
        {
          if ( !IppTimerNextExpirationTick || (int)(v126 - IppTimerNextExpirationTick) < 0 )
          {
            IppTimerNextExpirationTick = v126;
            goto LABEL_210;
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v274 = v93;
          v253 = v127;
          v128 = 5000000 * (v126 - (unsigned __int64)(unsigned int)v115);
          if ( v128 < (__int64)(IppTimerLastSetUnbiasedInterruptTime - UnbiasedInterruptTime - IppTimerLastSetDueTime) )
          {
            ++IppTimerRescheduleCountDueToTimerRebasing;
            v274 = v93;
            v253 = v127;
LABEL_210:
            if ( !IppTimerRescheduleInProgress )
            {
              if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
              {
                IppTimerNextExpirationTick = v115 + 1;
                if ( (_DWORD)v115 == -1 )
                  IppTimerNextExpirationTick = 1;
              }
              IppTimerReschedule(v115, IppTimerAperiodicMode, v128);
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v313);
        *(_BYTE *)(v93 + 69) |= 8u;
        v130 = *(__int64 **)(v93 + 8);
        v131 = *v130;
        v90 = *(signed __int32 **)(*v130 + 40);
        if ( (*(_BYTE *)(*v130 + 64) & 0x40) != 0 )
        {
          while ( 1 )
          {
            v132 = v90[4884];
            if ( (v132 & 1) != 0 )
              break;
            if ( v132 == _InterlockedCompareExchange(v90 + 4884, v132 + 2, v132) )
            {
              if ( !*(_BYTE *)(*((_QWORD *)v90 + 2441) + 47LL) )
              {
                IppDereferenceNsiClientContext(v90);
                _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
                LODWORD(v90) = (_DWORD)v278;
                v83 = (char *)v274;
                goto LABEL_231;
              }
              v133 = ExAllocatePool2(64LL, 56LL, 1735290953LL);
              if ( v133 )
              {
                *(_QWORD *)(v133 + 16) = v93;
                *(_QWORD *)(v133 + 8) = IppNotifyNeighborChangeAtPassive;
                *(_DWORD *)(v133 + 24) = 1;
                *(_DWORD *)(v133 + 28) = 1;
                _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
                NetioInsertWorkQueue(v131 + 80, v133);
                memset(v316, 0, sizeof(v316));
                if ( (byte_1C022270B & 0x20) != 0 )
                {
                  v135 = *(_DWORD **)(v93 + 8);
                  v136 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v135 + 40LL) + 28LL);
                  INETADDR_SETSOCKADDR(v136, (__int64)v316, (__int128 *)(v93 + 136), scopeid_unspecified.Value, 0);
                  if ( (byte_1C022270B & 0x20) != 0 )
                  {
                    v137 = SOCKADDR_SIZE(v136);
                    McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
                      v139,
                      (_DWORD)v138,
                      v140,
                      v137,
                      (__int64)v316,
                      v140,
                      v141,
                      v135[2],
                      *v138,
                      *(_DWORD *)(v93 + 64),
                      0);
                  }
                }
                break;
              }
              IppDereferenceNsiClientContext(v90);
              if ( byte_1C0222703 >= 0 )
                break;
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v134,
                L"neighbor change notify workitem (IPNG)");
              _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
              LODWORD(v90) = (_DWORD)v278;
              v83 = (char *)v274;
              goto LABEL_231;
            }
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v93 + 4));
        LODWORD(v90) = (_DWORD)v278;
        v83 = (char *)v274;
      }
    }
    else
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v92,
          L"neighbor (IPNG)");
      v274 = 0LL;
    }
LABEL_231:
    v62 = v253;
    if ( (v72[45] & 1) != 0 && *(_DWORD *)(v72[43] + 56) > *(_DWORD *)(v72[43] + 60) )
      IppFlushNeighborSet(v72, (unsigned int)v90, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
    if ( !v83 )
      goto LABEL_305;
    v51 = v273;
    goto LABEL_238;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v306);
LABEL_305:
  v45 = v256;
LABEL_306:
  NextHopForOnLinkDest = -1073741670;
LABEL_307:
  _InterlockedDecrement((volatile signed __int32 *)&SpinLock[8 * ((unsigned int)v301 & (_DWORD)SpinLock[1]) + 8]);
LABEL_572:
  if ( v258 )
  {
    if ( *v258 == 1634496585 )
    {
      IppDereferenceLocalAddress(v258);
    }
    else if ( *v258 == 1701736521 )
    {
      IppDereferenceNeighbor(v258);
    }
  }
  if ( v262 )
  {
    if ( *(_DWORD *)v262 == 1634496585 )
    {
      IppDereferenceLocalAddress(v262);
    }
    else if ( *(_DWORD *)v262 == 1701736521 )
    {
      IppDereferenceNeighbor(v262);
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
  if ( v45 )
    *(_BYTE *)(v45 + 20) |= 1u;
  return (unsigned int)NextHopForOnLinkDest;
}
