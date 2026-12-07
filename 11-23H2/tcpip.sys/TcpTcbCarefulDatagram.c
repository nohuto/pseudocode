/*
 * XREFs of TcpTcbCarefulDatagram
 * Callers:
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleNotifyEndpointDeactivate
 *     CcmClientEcnEcho
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxxii_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NetioAdvanceNetBuffer
 *     NlppIsReachabilityInformationCurrent
 *     RLedbatDataReceive
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpAcceptFin
 *     TcpAllocateUrgentTcbDelivery
 *     TcpApplySynOptionsToTcb
 *     TcpBeginProbeTcbSend
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpCloseTcb
 *     TcpComputeBacklogTcbSend
 *     TcpContinueProbeTcbSend
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateTimeWaitTcb
 *     TcpDeferExecution
 *     TcpDeliverReceive
 *     TcpDequeueTcbSend
 *     TcpDisconnectTcbComplete
 *     TcpDropSynRcvdFromPartition
 *     TcpEndProbeTcbSend
 *     TcpExpectedReceiveNext
 *     TcpFlushRequestReceive
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInspectFin
 *     TcpInspectReceive
 *     TcpLeaveTcbDelivery
 *     TcpNetBufferListChainDelay
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 *     TcpReceiveSack
 *     TcpResetSend
 *     TcpSelectUrgentTcbDelivery
 *     TcpSetFastopenPathInfoTcb
 *     TcpShutdownTcb
 *     TcpSignalUrgentTcbDelivery
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpStopTimerTcbAndTraceInternal
 *     TcpSwitchTcbInput
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbIncreaseDupAckCount
 *     TcpTcbIncrementReceiverDetectionRound
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbReassemblyClearDsack
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRetrieveSegments
 *     TcpTcbReassemblySetDsack
 *     TcpTcbSend
 *     TcpTcbSetReassembly
 *     TcpTerminateSpuriousRtoDetection
 *     TcpTimerUpdateNextExpirationTick
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpTryToStartSynOrRstValidation
 *     TcpUpdateTcbSend
 *     TcpValidateSynOptions
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpStringCchCopyA
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 ***a4,
        unsigned int *a5,
        int *a6,
        int *a7,
        __int64 a8)
{
  int *v9; // r8
  int v10; // r15d
  int *v12; // rdx
  unsigned int *v13; // r9
  bool v14; // zf
  _BYTE *v15; // rsi
  char v16; // r12
  unsigned int v17; // r11d
  unsigned int v18; // r13d
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int8 v21; // r10
  char v22; // dl
  _QWORD *v23; // rcx
  __int64 v24; // r8
  _DWORD *v25; // r9
  int v26; // ebx
  int v27; // ebx
  int v28; // esi
  _QWORD *v29; // rsi
  int v30; // edx
  int v31; // r10d
  int v32; // ecx
  unsigned int *v33; // rbx
  int v34; // r8d
  unsigned int v35; // ecx
  unsigned int v36; // r8d
  unsigned int v37; // ebx
  int v38; // eax
  int v39; // ecx
  unsigned int *v40; // rbx
  __int64 v41; // rdx
  unsigned int v42; // eax
  bool v43; // cc
  int v44; // eax
  int *v45; // rbx
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  volatile signed __int32 *v50; // r8
  volatile signed __int32 *v51; // rdx
  volatile signed __int32 ***v52; // r10
  _DWORD *v53; // rsi
  int v54; // r10d
  int v55; // eax
  int v57; // r8d
  int v58; // eax
  unsigned int Data1; // r10d
  unsigned __int8 v60; // r9
  signed int v61; // ebx
  unsigned int *v62; // rdx
  unsigned int v63; // eax
  unsigned int v64; // ecx
  unsigned int v65; // r10d
  char v66; // cl
  __int16 v67; // dx
  int v68; // r8d
  unsigned int v69; // eax
  unsigned int v70; // edx
  unsigned int *v71; // rbx
  __int64 v72; // rdx
  int v73; // r8d
  __int64 v74; // r9
  __int64 v75; // r8
  unsigned __int64 v76; // rcx
  int v77; // eax
  __int64 *v78; // r10
  __int16 v79; // r8
  __int16 v80; // r11
  __int64 v81; // rax
  __int64 v82; // r9
  __int64 v83; // rdx
  __int64 *v84; // rcx
  __int64 v85; // rdx
  unsigned __int64 v86; // r12
  unsigned __int64 v87; // r14
  PRTL_DYNAMIC_HASH_TABLE *v88; // rbx
  PKSPIN_LOCK v89; // rsi
  unsigned __int64 v90; // r12
  __int16 v91; // r14
  PRTL_DYNAMIC_HASH_TABLE *v92; // rbx
  PKSPIN_LOCK v93; // rsi
  __int64 v94; // rbx
  int v95; // eax
  __int64 v96; // rsi
  signed __int32 v97; // ecx
  void *v98; // rsi
  __int64 v99; // rax
  volatile signed __int32 *v100; // r14
  int v101; // ecx
  int v102; // ecx
  int v103; // esi
  PVOID v104; // rax
  __int64 v105; // rcx
  unsigned int v106; // r8d
  int v107; // eax
  int v108; // edx
  int v109; // r9d
  __int64 v110; // rax
  int v111; // edx
  __int64 v112; // r8
  __int64 v113; // rcx
  int v114; // edx
  _QWORD *v115; // rcx
  __int64 v116; // rdx
  int v117; // ebx
  unsigned __int64 v118; // rbx
  int v119; // eax
  _BYTE *v120; // rdx
  _BYTE *v121; // r9
  int v122; // ecx
  char v123; // al
  char v124; // al
  unsigned int v125; // eax
  int v126; // edx
  _POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B v127; // rcx
  int v128; // eax
  int v129; // r12d
  char *v130; // rdx
  __int64 v131; // r12
  char v132; // bl
  unsigned int *v133; // r13
  _QWORD *v134; // rax
  __int64 v135; // rcx
  __int64 v136; // r8
  volatile signed __int32 *v137; // r8
  volatile signed __int32 *v138; // rdx
  volatile signed __int32 ***v139; // r10
  volatile signed __int32 *v140; // rcx
  volatile signed __int32 **v141; // rax
  unsigned int v142; // eax
  unsigned __int8 v143; // cl
  unsigned int v144; // r9d
  unsigned int v145; // r8d
  int v146; // eax
  int v147; // eax
  unsigned int v148; // ebx
  __int64 v149; // r8
  char *v150; // rdx
  ULONG v151; // r9d
  unsigned __int64 v152; // r10
  int v153; // eax
  int v154; // ecx
  int v155; // eax
  __int64 v156; // r9
  __int64 v157; // r10
  unsigned __int64 v158; // rcx
  char v159; // al
  unsigned __int64 v160; // r8
  __int64 v161; // rcx
  __int64 v162; // rcx
  unsigned int v163; // r8d
  int v164; // esi
  unsigned int v165; // r14d
  unsigned int v166; // r9d
  char v167; // al
  int v168; // ebx
  unsigned __int64 v169; // r8
  int v170; // eax
  int v171; // eax
  int v172; // ecx
  unsigned int v173; // ecx
  __int64 v174; // r12
  KSPIN_LOCK *v175; // rax
  __int64 *v176; // rcx
  __int64 v177; // rbx
  int v178; // r8d
  unsigned __int8 i; // r9
  char v180; // dl
  unsigned __int8 v181; // cl
  __int64 v182; // rax
  __int64 v183; // r8
  _POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B v184; // r9
  unsigned int v185; // ebx
  _QWORD *v186; // rax
  __int64 v187; // rcx
  __int64 v188; // rdx
  __int64 v189; // r8
  __int64 v190; // rcx
  int v191; // ecx
  int v192; // ecx
  int v193; // edx
  __int64 v194; // rax
  __int64 v195; // rcx
  unsigned int v196; // eax
  __int16 v197; // ax
  unsigned int v198; // r9d
  unsigned __int64 v199; // rcx
  unsigned int v200; // edx
  unsigned __int64 v201; // kr00_8
  unsigned __int64 v202; // r8
  unsigned int v203; // eax
  unsigned int v204; // ecx
  char v205; // bl
  int v206; // r11d
  __int16 v207; // ax
  __int64 v208; // rdx
  int v209; // eax
  int v210; // ecx
  unsigned int v211; // eax
  unsigned int v212; // ebx
  __int64 v213; // rdx
  unsigned int v214; // eax
  unsigned int *v215; // r10
  unsigned int v216; // ebx
  unsigned int v217; // r9d
  int v218; // eax
  int v219; // eax
  unsigned int v220; // r8d
  __int64 v221; // r9
  char *v222; // rdx
  __int64 v223; // rdx
  __int64 v224; // rax
  __int64 v225; // rcx
  volatile signed __int32 *v226; // r8
  volatile signed __int32 *v227; // rdx
  volatile signed __int32 ***v228; // r10
  __int16 v229; // r12
  char *v230; // rbx
  PKSPIN_LOCK v231; // r14
  char IsTimerWheelSuspended; // al
  int v233; // r12d
  int v234; // ecx
  unsigned __int64 v235; // rbx
  ULONG ActiveProcessorCount; // eax
  signed __int64 v237; // r8
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v239; // rax
  unsigned __int64 *v240; // rcx
  unsigned __int64 v241; // rcx
  __int64 v242; // rdx
  __int64 v243; // rcx
  unsigned int v244; // r9d
  unsigned int v245; // ecx
  __int16 v246; // ax
  int v247; // eax
  int v248; // eax
  int v249; // ebx
  unsigned int *v250; // rax
  bool v251; // r8
  signed __int64 v252; // r8
  unsigned __int64 v253; // rax
  unsigned int v254; // edx
  int v255; // r8d
  int v256; // ecx
  int v257; // eax
  int v258; // eax
  unsigned int *v259; // rax
  __int64 v260; // rax
  unsigned int v261; // edx
  __int64 v262; // rcx
  unsigned int v263; // eax
  unsigned int v264; // esi
  bool v265; // cf
  unsigned __int64 v266; // rax
  __int64 *v267; // r14
  ADDRESS_FAMILY v268; // bx
  char v269; // r10
  ADDRESS_FAMILY v270; // r12
  char v271; // r13
  char *v272; // rax
  char *v273; // rsi
  int v274; // ebx
  __int64 v275; // r8
  _DWORD *v276; // rcx
  unsigned __int64 v277; // rax
  volatile signed __int32 *v278; // rcx
  int v279; // eax
  char v280; // r12
  unsigned int v281; // eax
  int v282; // ecx
  int v283; // eax
  unsigned int *v284; // rax
  __int64 *v285; // r14
  ADDRESS_FAMILY v286; // bx
  char v287; // r10
  ADDRESS_FAMILY v288; // r12
  char v289; // r13
  char *v290; // rax
  char *v291; // rsi
  int v292; // ebx
  __int64 v293; // r8
  char **v294; // rcx
  char *v295; // rcx
  char v296; // al
  __int64 *v297; // r14
  ADDRESS_FAMILY v298; // bx
  char v299; // r10
  ADDRESS_FAMILY v300; // r12
  char v301; // r13
  char *v302; // rax
  char *v303; // rsi
  int v304; // ebx
  __int64 v305; // r8
  __int64 v306; // rdx
  __int64 v307; // rbx
  __int64 v308; // r11
  __int16 v309; // ax
  unsigned __int16 v310; // dx
  int v311; // eax
  __int64 v312; // rcx
  char v313; // r10
  ADDRESS_FAMILY v314; // bx
  __int64 v315; // rax
  char *v316; // rsi
  int v317; // ebx
  UCHAR v318; // al
  __int64 v319; // rdx
  _DWORD *v320; // rcx
  volatile signed __int32 *v321; // rcx
  unsigned int *v322; // rcx
  unsigned int v323; // r10d
  int v324; // eax
  _DWORD *v325; // r10
  _DWORD *v326; // rdx
  _DWORD *v327; // r11
  unsigned __int64 MicrosecondCount; // rax
  int v329; // r9d
  __int16 v330; // r14
  PKSPIN_LOCK v331; // rsi
  __int16 v332; // r14
  PKSPIN_LOCK v333; // rsi
  __int64 v334; // rcx
  char v335; // dl
  ADDRESS_FAMILY v336; // bx
  ADDRESS_FAMILY v337; // r12
  char v338; // r13
  char *v339; // rax
  __int64 v340; // rsi
  int v341; // ebx
  UCHAR v342; // al
  __int64 v343; // rdx
  unsigned int v344; // edx
  int v345; // r8d
  int v346; // eax
  int v347; // r9d
  int v348; // eax
  int v349; // r9d
  unsigned int v350; // edx
  __int64 v351; // rax
  char v352; // al
  ULONG v353; // ebx
  unsigned int v354; // eax
  KSPIN_LOCK *v355; // rdx
  int v356; // r13d
  unsigned int v357; // eax
  int v358; // r10d
  __int64 v359; // rcx
  __int64 v360; // rdx
  __int64 v361; // rcx
  __int64 v362; // rdx
  unsigned int *v363; // rax
  unsigned __int64 v364; // rax
  unsigned __int64 v365; // r14
  PKSPIN_LOCK v366; // r12
  __int64 v367; // r10
  __int16 v368; // ax
  unsigned __int16 v369; // dx
  ULONG ExtendedParametersCount[2]; // [rsp+20h] [rbp-E0h]
  ULONG ExtendedParametersCounta[2]; // [rsp+20h] [rbp-E0h]
  ULONG ExtendedParametersCountb[2]; // [rsp+20h] [rbp-E0h]
  ULONG ExtendedParametersCountc[2]; // [rsp+20h] [rbp-E0h]
  ULONG ExtendedParametersCountd[2]; // [rsp+20h] [rbp-E0h]
  ULONG ExtendedParametersCounte[2]; // [rsp+20h] [rbp-E0h]
  __int64 v376; // [rsp+28h] [rbp-D8h]
  __int64 v377; // [rsp+28h] [rbp-D8h]
  __int64 v378; // [rsp+28h] [rbp-D8h]
  char v379; // [rsp+28h] [rbp-D8h]
  char v380; // [rsp+28h] [rbp-D8h]
  char v381; // [rsp+28h] [rbp-D8h]
  char v382; // [rsp+28h] [rbp-D8h]
  char v383; // [rsp+28h] [rbp-D8h]
  unsigned int v384; // [rsp+28h] [rbp-D8h]
  const wchar_t *v385; // [rsp+30h] [rbp-D0h]
  unsigned int v386; // [rsp+30h] [rbp-D0h]
  char v387[8]; // [rsp+38h] [rbp-C8h]
  __int64 v388; // [rsp+40h] [rbp-C0h]
  __int64 v389; // [rsp+48h] [rbp-B8h]
  __int64 v390; // [rsp+50h] [rbp-B0h]
  __int64 v391; // [rsp+58h] [rbp-A8h]
  int v392; // [rsp+58h] [rbp-A8h]
  __int64 v393; // [rsp+60h] [rbp-A0h]
  int v394; // [rsp+60h] [rbp-A0h]
  int v395; // [rsp+68h] [rbp-98h]
  char v396; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v397; // [rsp+71h] [rbp-8Fh]
  unsigned __int8 v398; // [rsp+72h] [rbp-8Eh]
  int v399; // [rsp+74h] [rbp-8Ch]
  unsigned int v400; // [rsp+78h] [rbp-88h]
  unsigned int v401; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v402; // [rsp+80h] [rbp-80h]
  __int16 v403; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v404; // [rsp+88h] [rbp-78h] BYREF
  __int64 v405; // [rsp+90h] [rbp-70h]
  void *v406; // [rsp+98h] [rbp-68h] BYREF
  __int64 v407; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v408; // [rsp+A8h] [rbp-58h]
  int v409; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v410; // [rsp+B4h] [rbp-4Ch]
  volatile signed __int32 ***v411; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v412; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v413; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK *v414; // [rsp+D0h] [rbp-30h]
  _BYTE v415[32]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v416; // [rsp+F8h] [rbp-8h]
  _WORD Argument2[2]; // [rsp+100h] [rbp+0h] BYREF
  int v418; // [rsp+104h] [rbp+4h]
  __int64 v419; // [rsp+108h] [rbp+8h]
  __int64 v420; // [rsp+110h] [rbp+10h]
  __int64 v421; // [rsp+118h] [rbp+18h]
  __int16 v422; // [rsp+120h] [rbp+20h]
  __int16 v423; // [rsp+122h] [rbp+22h]
  int v424; // [rsp+124h] [rbp+24h]
  int v425; // [rsp+128h] [rbp+28h]
  int v426; // [rsp+12Ch] [rbp+2Ch]
  _KLOCK_QUEUE_HANDLE v427; // [rsp+130h] [rbp+30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _KLOCK_QUEUE_HANDLE v429; // [rsp+160h] [rbp+60h] BYREF
  _KLOCK_QUEUE_HANDLE v430; // [rsp+178h] [rbp+78h] BYREF
  __int128 v431; // [rsp+190h] [rbp+90h]
  __int64 v432; // [rsp+1A0h] [rbp+A0h]
  unsigned __int128 v433; // [rsp+1A8h] [rbp+A8h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+1B8h] [rbp+B8h] BYREF
  GUID v435; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned __int128 v436; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned __int128 v437; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned __int128 v438; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned __int128 v439; // [rsp+208h] [rbp+108h] BYREF
  unsigned __int128 v440; // [rsp+218h] [rbp+118h] BYREF
  unsigned __int128 v441; // [rsp+228h] [rbp+128h] BYREF
  unsigned __int128 v442; // [rsp+238h] [rbp+138h] BYREF
  unsigned __int128 v443; // [rsp+248h] [rbp+148h] BYREF
  unsigned __int128 v444; // [rsp+258h] [rbp+158h] BYREF
  GUID v445; // [rsp+268h] [rbp+168h] BYREF
  GUID v446; // [rsp+278h] [rbp+178h] BYREF
  GUID v447; // [rsp+288h] [rbp+188h] BYREF
  __int128 v448; // [rsp+298h] [rbp+198h] BYREF
  char v449; // [rsp+2A8h] [rbp+1A8h]

  v9 = a6;
  v10 = 0;
  v405 = a8;
  v12 = a7;
  v411 = a4;
  v13 = a5;
  *a6 = 34;
  *a7 = -536850433;
  v14 = *(_DWORD *)(a2 + 108) == 2;
  v15 = *(_BYTE **)(a3 + 24);
  v16 = *(_BYTE *)(a3 + 48);
  v17 = *(_DWORD *)(a3 + 36);
  v18 = *(_DWORD *)(a3 + 32);
  v406 = *(void **)a3;
  v399 = *(_DWORD *)(a3 + 44);
  v401 = *(_DWORD *)(a3 + 40);
  v407 = a1;
  *(_QWORD *)&v433 = a5;
  *(_QWORD *)&v437 = a6;
  *(_QWORD *)&v436 = a7;
  LOBYTE(v403) = 0;
  v410 = 0;
  v413 = 0LL;
  v412 = 0LL;
  v409 = 0;
  v404 = (unsigned __int64)v15;
  v435.Data1 = v17;
  v396 = v16;
  if ( !v14 )
  {
    if ( !*(_BYTE *)(a3 + 49) )
    {
      v19 = v15 + 20;
      v20 = (unsigned __int64)&v15[4 * ((unsigned __int8)v15[12] >> 4)];
      *(_QWORD *)(a3 + 8) = 0LL;
      *(_QWORD *)(a3 + 16) = 0LL;
      if ( (unsigned __int64)(v15 + 20) < v20 )
      {
        do
        {
          v159 = *v19;
          if ( *v19 == 1 )
          {
            ++v19;
          }
          else
          {
            if ( !v159 )
            {
              break;
            }
            v160 = v20 - (_QWORD)v19;
            if ( v159 == 8 )
            {
              if ( v160 < 0xA || v19[1] != 10 )
              {
                break;
              }
              *(_QWORD *)(a3 + 8) = v19;
              v19 += 10;
            }
            else if ( v159 == 5 )
            {
              if ( v160 < 2 )
              {
                break;
              }
              v237 = (unsigned __int8)v19[1];
              if ( (__int64)(v20 - (_QWORD)v19) < v237 || (unsigned __int8)v237 < 2u || (((_BYTE)v237 - 2) & 7) != 0 )
              {
                break;
              }
              *(_QWORD *)(a3 + 16) = v19;
              v19 += (unsigned __int8)v19[1];
            }
            else
            {
              if ( v160 < 2 )
              {
                break;
              }
              v252 = (unsigned __int8)v19[1];
              if ( (__int64)(v20 - (_QWORD)v19) < v252 || (unsigned __int8)v252 < 2u )
              {
                break;
              }
              v19 += v252;
            }
          }
        }
        while ( (unsigned __int64)v19 < v20 );
      }
    }
    v21 = *(_BYTE *)(a2 + 801);
    v22 = v16 & 4;
    if ( ((v21 >> 2) & ((v16 & 4) == 0)) != 0 )
    {
      v136 = *(_QWORD *)(a3 + 8);
      if ( v136 )
      {
        if ( a5[1] - *(_DWORD *)(a2 + 740) <= 0x7B98A000
          && (int)(_byteswap_ulong(*(_DWORD *)(v136 + 2)) - *(_DWORD *)(a3 + 56) - *(_DWORD *)(a2 + 736)) < 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *(_DWORD *)v437 = 13;
          *(_DWORD *)v436 = -536853234;
          return 0;
        }
      }
    }
    if ( (v16 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
    {
      v57 = *(_DWORD *)(a2 + 536);
      if ( (v16 & 0x17) == 2 )
      {
        if ( (int)(v18 - v57 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 552) - v57) > 0 )
        {
          TcpUpdateTcbSend(a2, *(_DWORD *)(a2 + 128));
          TcpTcbSend((PKSPIN_LOCK)a2, 2u, *(_DWORD *)v433, *(_DWORD *)(v433 + 4));
          *(_DWORD *)v437 = 15;
          *(_DWORD *)v436 = -536853233;
          return 0;
        }
        if ( v18 == v57 - 1 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0222510);
          *(_DWORD *)v437 = 14;
          *(_DWORD *)v436 = -536853232;
          return 0;
        }
      }
      else
      {
        if ( (int)(v18 - v57 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 552) - v57) > 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0222510);
          *(_DWORD *)v437 = 14;
          *(_DWORD *)v436 = -536853231;
          return 0;
        }
        if ( (v16 & 0x12) == 0x12
          && ((int)(v17 - *(_DWORD *)(a2 + 128)) <= 0
           || (int)(v17 - *(_DWORD *)(a2 + 136)) > 0
           || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0222510);
          if ( (unk_1C0222702 & 2) != 0 )
          {
            McTemplateK0qqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LAND_ATTACK_SEGMENT_DROP,
              &MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C0222510,
              0);
          }
          *(_DWORD *)v437 = 14;
          *(_DWORD *)v436 = -536853230;
          return 0;
        }
      }
    }
    if ( *(_DWORD *)(a2 + 552) )
    {
      v23 = *(_QWORD **)(a2 + 664);
      if ( v23 )
      {
        v24 = v23[4] + v23[10] + v23[9] - v23[11];
      }
      else
      {
        LODWORD(v24) = 0;
      }
      v25 = (_DWORD *)(a2 + 536);
      v26 = v24 + *(_DWORD *)(a2 + 592) + *(_DWORD *)(a2 + 632) + *(_DWORD *)(a2 + 640) - *(_DWORD *)(a2 + 648);
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(a2 + 536);
      v27 = *(_DWORD *)(a2 + 536) + v26;
      v28 = v18 - v27;
      if ( (int)(v18 - v27) >= 0 )
      {
LABEL_11:
        v29 = v406;
LABEL_12:
        v30 = *v25 + *(_DWORD *)(a2 + 552);
        v31 = v399;
        v32 = v18 - v30;
        if ( (int)(v18 - v30 + v399) > 0 )
        {
          if ( v32 <= 0 )
          {
            if ( (v16 & 1) != 0 )
            {
              v31 = v399 - 1;
              v16 &= ~1u;
              v396 = v16;
            }
            v260 = v29[1];
            v261 = v32 + v31;
            v31 = -v32;
            v399 = -v32;
            v262 = *(_QWORD *)(v260 + 8);
            v263 = *(_DWORD *)(v262 + 24);
            if ( v261 > v263 )
            {
              v16 &= ~2u;
              v261 = *(_DWORD *)(v262 + 24);
              v396 = v16;
            }
            *(_DWORD *)(v262 + 88) += v261;
            *(_DWORD *)(v262 + 24) = v263 - v261;
          }
          else if ( v18 != v30 + 1 || v399 )
          {
            if ( (v16 & 4) != 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            }
            else
            {
              TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
            }
            *(_DWORD *)v437 = 16;
            *(_DWORD *)v436 = -536853228;
            return 0;
          }
        }
        v15 = (_BYTE *)v404;
        goto LABEL_14;
      }
      v101 = v399;
      if ( v28 + v399 > 0 )
      {
        v402 = v27 - v18;
        TcpTcbReassemblySetDsack(a2, v18, v27 - v18);
        v257 = v399;
        if ( (v16 & 2) != 0 )
        {
          v257 = v399 - 1;
          v16 &= ~2u;
          v396 = v16;
        }
        v14 = v28 + v257 == 0;
        v258 = v28 + v257;
        v29 = v406;
        v399 = v258;
        if ( v14 )
        {
          v16 &= ~1u;
          v396 = v16;
        }
        else
        {
          NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*((_QWORD *)v406 + 1) + 8LL), v402);
        }
        v18 = v27;
        v25 = (_DWORD *)(a2 + 536);
        goto LABEL_12;
      }
      v399 = 0;
      v102 = v101 - (v16 & 1);
      v103 = v102;
      v16 &= 0x30u;
      if ( v16 && (int)(v17 - *(_DWORD *)(a2 + 128)) > 0 && (int)(v17 - *(_DWORD *)(a2 + 136)) <= 0 )
      {
        if ( v102 )
        {
          TcpTcbReassemblySetDsack(a2, v18, v102);
          v25 = (_DWORD *)(a2 + 536);
        }
        v18 = v27;
        v396 = v16;
        goto LABEL_11;
      }
      if ( v22 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_160;
      }
      if ( !v102
        || (v21 & 1) == 0
        || !*(_QWORD *)(a2 + 944)
        && (ExtendedParameters.Reserved2 = 0LL,
            ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL,
            v104 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x38uLL, 'ARcT', &ExtendedParameters, 1u),
            (*(_QWORD *)(a2 + 944) = v104) == 0LL) )
      {
LABEL_159:
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
LABEL_160:
        *(_DWORD *)v437 = 17;
        *(_DWORD *)v436 = -536853229;
        return 0;
      }
      v105 = *(_QWORD *)(a2 + 944);
      v106 = v103 + v18;
      v107 = *(_DWORD *)(v105 + 48);
      v108 = *(_DWORD *)(v105 + 44);
      v109 = v107 + v108;
      if ( v107 )
      {
        if ( (int)(v18 - v108) >= 0 )
        {
          if ( (int)(v18 - v109) <= 0 && (int)(v106 - v109) > 0 )
          {
            *(_DWORD *)(v105 + 48) = v106 - v108;
          }
          goto LABEL_158;
        }
        if ( (int)(v106 - v108) < 0 )
        {
LABEL_158:
          TcpTcbSetReassembly(a2, 1u);
          goto LABEL_159;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 944) + 44LL) = v18;
        if ( (int)(v106 - v109) <= 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL) = v109 - v18;
          goto LABEL_158;
        }
      }
      else
      {
        *(_DWORD *)(v105 + 44) = v18;
      }
      *(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL) = v103;
      goto LABEL_158;
    }
    v282 = *(_DWORD *)(a2 + 536);
    if ( v18 != v282 )
    {
      if ( v22 )
      {
        if ( v18 - 1 == v282 )
        {
          v18 = *(_DWORD *)(a2 + 536);
          goto LABEL_613;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      }
      *(_DWORD *)v437 = 18;
      *(_DWORD *)v436 = -536853227;
      return 0;
    }
LABEL_613:
    v31 = v399;
    v25 = (_DWORD *)(a2 + 536);
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(a2 + 536);
    if ( !v399 )
    {
      goto LABEL_15;
    }
    v283 = *(_DWORD *)(a2 + 816);
    if ( (v283 & 0x1000) != 0 && *(_BYTE *)(a3 + 50) )
    {
      *(_DWORD *)(a2 + 816) = v283 | 0x2000;
    }
    v16 &= 0xFCu;
    v399 = 0;
    v396 = v16;
    v31 = 0;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(a2 + 536);
    if ( (v16 & 4) != 0 )
    {
LABEL_15:
      if ( (*(_BYTE *)(a2 + 801) & 4) != 0 && (v161 = *(_QWORD *)(a3 + 8)) != 0 )
      {
        v33 = (unsigned int *)v433;
        if ( (int)(v18 - *(_DWORD *)(a2 + 752)) <= 0 )
        {
          *(_DWORD *)(a2 + 736) = _byteswap_ulong(*(_DWORD *)(v161 + 2));
          *(_DWORD *)(a2 + 740) = v33[1];
        }
      }
      else
      {
        v33 = (unsigned int *)v433;
      }
      if ( (v16 & 4) != 0 )
      {
        if ( v18 == *v25 )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (unk_1C0222706 & 2) != 0 )
          {
            v285 = (__int64 *)(a2 + 16);
            if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
            {
              v286 = 23;
              v287 = 1;
              v288 = 23;
              v289 = 1;
            }
            else
            {
              v287 = 0;
              v289 = 0;
              v286 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
              v288 = v286;
            }
            v290 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(*v285 + 24),
                     v287,
                     1,
                     *(const IN_ADDR **)(*(_QWORD *)(a2 + 24) + 16LL),
                     *(SCOPE_ID *)(*(_QWORD *)(a2 + 24) + 8LL),
                     *(_WORD *)(a2 + 114));
            ExtendedParameters.Reserved2 = 0LL;
            v291 = v290;
            ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)a2;
            v292 = SOCKADDR_SIZE(v286);
            InetFormatLocalSockAddrAtDispatchLevel(*v285, v289, **(_QWORD **)(a2 + 24), *(_WORD *)(a2 + 112));
            ExtendedParametersCountd[0] = SOCKADDR_SIZE(v288);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECTION_TERMINATED_RCVD_RST,
              (const GUID *)&ExtendedParameters,
              a2,
              *(_QWORD *)ExtendedParametersCountd,
              v293,
              v292,
              v291,
              0,
              0);
          }
          v58 = *(_DWORD *)(a2 + 116) | 0x200;
          *(_DWORD *)(a2 + 116) = v58;
          if ( (v58 & 0x600000) != 0 )
          {
            v294 = (char **)(a2 + 560);
            if ( (v58 & 0x200000) == 0 )
            {
              v294 = *(char ***)(a2 + 664);
            }
            v295 = *v294;
            v296 = *v295;
            if ( (*v295 & 2) == 0 )
            {
              *((_DWORD *)v295 + 2) = -1073741299;
              *v295 = v296 | 2;
            }
          }
          else if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)a2, 0xC000020D, 1, 0x11u) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            TcpCloseTcb((PKSPIN_LOCK)a2, 0LL);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          }
        }
        else if ( (*(_DWORD *)(a2 + 120) & 1) == 0 && !_bittest((const signed __int32 *)(a2 + 816), 8u) )
        {
          TcpTryToStartSynOrRstValidation(a2, *v33, v33[1]);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        *(_DWORD *)v437 = 10;
        *(_DWORD *)v436 = -536853226;
        return 0;
      }
      if ( (v16 & 2) != 0 )
      {
        if ( v18 == *v25 )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (unk_1C0222706 & 2) != 0 )
          {
            v297 = (__int64 *)(a2 + 16);
            if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
            {
              v298 = 23;
              v299 = 1;
              v300 = 23;
              v301 = 1;
            }
            else
            {
              v299 = 0;
              v301 = 0;
              v298 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
              v300 = v298;
            }
            v302 = InetFormatSockAddrAtDispatchLevel(
                     *(_WORD *)(*v297 + 24),
                     v299,
                     1,
                     *(const IN_ADDR **)(*(_QWORD *)(a2 + 24) + 16LL),
                     *(SCOPE_ID *)(*(_QWORD *)(a2 + 24) + 8LL),
                     *(_WORD *)(a2 + 114));
            ExtendedParameters.Reserved2 = 0LL;
            v303 = v302;
            ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)a2;
            v304 = SOCKADDR_SIZE(v298);
            InetFormatLocalSockAddrAtDispatchLevel(*v297, v301, **(_QWORD **)(a2 + 24), *(_WORD *)(a2 + 112));
            ExtendedParametersCounte[0] = SOCKADDR_SIZE(v300);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CONNECTION_TERMINATED_RCVD_SYN,
              (const GUID *)&ExtendedParameters,
              a2,
              *(_QWORD *)ExtendedParametersCounte,
              v305,
              v304,
              v303,
              *(_DWORD *)(a2 + 108),
              0);
            v15 = (_BYTE *)v404;
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          TcpAbortTcbDelivery((_DWORD *)a2, 0xC000020D);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *(_DWORD *)v387 = 7;
          LOBYTE(v385) = *((_BYTE *)v406 + 16) & 1;
          TcpResetSend(
            a2,
            (__int64)v15,
            v407,
            *((_QWORD *)v406 + 4),
            *((const IN_ADDR **)v406 + 3),
            *((_DWORD *)v406 + 5),
            v385,
            *(_QWORD *)v387);
        }
        else
        {
          if ( (*(_DWORD *)(a2 + 120) & 1) == 0 )
          {
            TcpTryToStartSynOrRstValidation(a2, *v33, v33[1]);
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        *(_DWORD *)v437 = 11;
        *(_DWORD *)v436 = -536853225;
        return 0;
      }
      LOBYTE(v400) = v16 & 0x10;
      if ( (v16 & 0x10) == 0 )
      {
        goto LABEL_852;
      }
      v34 = *(_DWORD *)(a2 + 136);
      if ( v17 != v34 )
      {
        if ( !*(_QWORD *)(a2 + 456) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
        {
          v254 = 1000;
          if ( 2 * (*(_DWORD *)(a2 + 720) / 0x1F40u) > 0x3E8 )
          {
            v254 = 2 * (*(_DWORD *)(a2 + 720) / 0x1F40u);
          }
          if ( v33[1] - *(_DWORD *)(a2 + 472) >= v254 )
          {
            goto LABEL_852;
          }
        }
        if ( (int)(v17 - v34) > 0 || (int)(v17 + 2 * *(_DWORD *)(a2 + 156) - *(_DWORD *)(a2 + 128)) < 0 )
        {
LABEL_852:
          TcpTcbReassemblyClearDsack(a2);
          if ( *(_DWORD *)(a2 + 108) == 3 && (_BYTE)v400 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            TcpResetSend(
              a2,
              (__int64)v15,
              v407,
              *((_QWORD *)v406 + 4),
              *((const IN_ADDR **)v406 + 3),
              *((_DWORD *)v406 + 5),
              *((_BYTE *)v406 + 16) & 1,
              8);
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          }
          *(_DWORD *)v437 = 8;
          *(_DWORD *)v436 = -536853224;
          return 0;
        }
      }
      v35 = *(_DWORD *)(a2 + 816) & 0xDFFFFFFF;
      v14 = (*(_BYTE *)(a2 + 802) & 4) == 0;
      *(_DWORD *)(a2 + 816) = v35;
      v36 = *v33;
      v37 = v33[1];
      v400 = v36;
      if ( v14 )
      {
        if ( (v35 & 0x100) == 0 )
        {
          goto LABEL_23;
        }
        TcpStopTimerTcbAndTraceInternal(a2, 4, 4);
LABEL_246:
        v31 = v399;
LABEL_23:
        *(_DWORD *)(a2 + 816) &= ~0x100u;
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
        {
          v440 = 0LL;
          if ( (unk_1C0222703 & 1) != 0 )
          {
            LODWORD(v385) = 1;
            LODWORD(v376) = v18;
            ExtendedParametersCount[0] = v31;
            v440 = (unsigned __int64)a2;
            McTemplateK0pqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_DATA_TRANSFER_RECEIVE_V1,
              (const GUID *)&v440,
              a2,
              *(_QWORD *)ExtendedParametersCount,
              v376,
              v385);
          }
        }
        if ( *(char *)(a2 + 784) >= 0 )
        {
LABEL_25:
          v38 = *(_DWORD *)(a2 + 108);
          if ( v38 >= 4 && v38 <= 6 )
          {
            v67 = *(_WORD *)(a2 + 124);
            if ( (v67 & 0x100) == 0
              && TcpRcvBufTuningAllowed
              && (*(_BYTE *)(a2 + 806) & 0x40) == 0
              && (*(char *)(a2 + 800) >= 0 || (*(_BYTE *)(a2 + 804) & 0x10) != 0)
              && *(_DWORD *)(a2 + 728) >= 0x3E8u )
            {
              v68 = *(_DWORD *)(a2 + 768);
              if ( (0xFFFF << *(_BYTE *)(a2 + 813)) - v68 >= *(_DWORD *)(a2 + 168) )
              {
                *(_DWORD *)(a2 + 808) = v68;
                *(_WORD *)(a2 + 124) = v67 | 0x100;
                if ( dword_1C021B774 )
                {
                  if ( !TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0 )
                  {
                    v441 = 0LL;
                    if ( (unk_1C0222703 & 8) != 0 )
                    {
                      v311 = *(_DWORD *)(a2 + 116);
                      v312 = a2 + 16;
                      v408 = a2 + 16;
                      if ( (v311 & 0x10) != 0 )
                      {
                        v313 = 1;
                        LOWORD(v400) = 23;
                        v402 = 1;
                        v314 = 23;
                      }
                      else
                      {
                        v315 = *(_QWORD *)v312;
                        v313 = 0;
                        v402 = 0;
                        v314 = *(_WORD *)(v315 + 24);
                        LOWORD(v400) = v314;
                      }
                      v316 = InetFormatSockAddrAtDispatchLevel(
                               *(_WORD *)(*(_QWORD *)v312 + 24LL),
                               v313,
                               1,
                               *(const IN_ADDR **)(*(_QWORD *)(a2 + 24) + 16LL),
                               *(SCOPE_ID *)(*(_QWORD *)(a2 + 24) + 8LL),
                               *(_WORD *)(a2 + 114));
                      v441 = (unsigned __int64)a2;
                      v317 = SOCKADDR_SIZE(v314);
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *(_QWORD *)v408,
                        v402,
                        **(_QWORD **)(a2 + 24),
                        *(_WORD *)(a2 + 112));
                      v318 = SOCKADDR_SIZE(v400);
                      McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCP_AUTOTUNING_BEGIN,
                        (const GUID *)&v441,
                        v318,
                        v319,
                        v317,
                        (__int64)v316,
                        0);
                      v15 = (_BYTE *)v404;
                    }
                  }
                }
              }
            }
          }
          v39 = *(_DWORD *)(a2 + 108);
          if ( v39 == 3 )
          {
            if ( (signed int)(v435.Data1 - *(_DWORD *)(a2 + 128)) <= 0
              || (signed int)(v435.Data1 - *(_DWORD *)(a2 + 136)) > 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              *(_DWORD *)v387 = 8;
              LOBYTE(v385) = *((_BYTE *)v406 + 16) & 1;
              TcpResetSend(
                a2,
                (__int64)v15,
                v407,
                *((_QWORD *)v406 + 4),
                *((const IN_ADDR **)v406 + 3),
                *((_DWORD *)v406 + 5),
                v385,
                *(_QWORD *)v387);
              *(_DWORD *)v437 = 8;
              *(_DWORD *)v436 = -536853222;
              return 0;
            }
            v40 = (unsigned int *)v433;
            TcpDequeueTcbSend(
              a2,
              v435.Data1,
              *(_QWORD *)(a3 + 8),
              (__int64)&v413,
              (__int64)&v412,
              *(_DWORD *)v433,
              *(_DWORD *)(v433 + 4),
              (LARGE_INTEGER)v405);
            v41 = v401;
            v42 = *(_DWORD *)(a2 + 156);
            v43 = v401 <= v42;
            *(_DWORD *)(a2 + 152) = v401;
            if ( !v43 )
            {
              v42 = v41;
            }
            *(_DWORD *)(a2 + 144) = v18;
            v14 = (*(_BYTE *)(a2 + 784) & 0x10) == 0;
            *(_DWORD *)(a2 + 156) = v42;
            if ( !v14 )
            {
              v320 = *(_DWORD **)(*(_QWORD *)(a2 + 936) + 32LL);
              if ( *v320 > (unsigned int)v41 )
              {
                *v320 = v41;
              }
            }
            if ( *(_QWORD *)(a2 + 456) )
            {
              *(_DWORD *)(a2 + 116) |= 0x4000u;
              TcpTcbDelay(a2, *v40);
            }
            if ( (*(_DWORD *)(a2 + 816) & 0x800) != 0 )
            {
              TcpTryToIncreaseBacklogTcbSend(a2, *v40);
            }
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (unk_1C0222701 & 0x40) != 0 )
            {
              v381 = *(_DWORD *)(a2 + 132);
              *(_QWORD *)v447.Data4 = 0LL;
              *(_QWORD *)&v447.Data1 = a2;
              McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v41, &v447, 3, 4, v381, a2);
            }
            *(_DWORD *)(a2 + 108) = 4;
            KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 896));
            v44 = *(_DWORD *)(a2 + 816);
            if ( (v44 & 0x1000) != 0 )
            {
              *(_DWORD *)(a2 + 816) = v44 & 0xFFFF9FFF;
            }
            v45 = (int *)(a2 + 120);
            if ( (*(_DWORD *)(a2 + 120) & 1) != 0 )
            {
              v46 = v433;
              v47 = 192LL * *(unsigned int *)v433;
              ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v47 + 16);
              v48 = *(_QWORD *)(a2 + 16);
              if ( *(_BYTE *)(v48 + 162) )
              {
                v49 = *(_QWORD *)(v48 + 128);
                if ( _bittest((const signed __int32 *)(a2 + 816), 0xCu) )
                {
                  ++*(_DWORD *)(v49 + v47 + 128);
                }
                else
                {
                  ++*(_DWORD *)(v49 + v47 + 132);
                }
              }
              if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
              {
                TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2, 0);
              }
              else
              {
                TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2, v46, 0LL);
              }
            }
            v50 = v412;
            v51 = v413;
            v52 = v411;
            if ( v413 != v412 )
            {
              do
              {
                v321 = v51;
                v51 = *(volatile signed __int32 **)v51;
                if ( _InterlockedExchangeAdd(v321 + 10, 0xFFFFFFFF) == 1 )
                {
                  **v52 = v321;
                  *v52 = (volatile signed __int32 **)**v52;
                }
              }
              while ( v51 != v50 );
              v16 = v396;
            }
            **v52 = 0LL;
            if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              *(_DWORD *)v437 = 19;
              *(_DWORD *)v436 = -536853223;
              return 0;
            }
LABEL_47:
            if ( (v16 & 0x20) == 0
              || (v344 = *(unsigned __int8 *)(a2 + 801),
                  v345 = *v45,
                  (((*v45 & 1) == 0) & (unsigned __int8)~((unsigned __int8)v344 >> 6)) == 0)
              || (v346 = *(_DWORD *)(a2 + 108), v346 < 4)
              || v346 > 6 )
            {
LABEL_48:
              v53 = (_DWORD *)ExtendedParameters.0;
LABEL_49:
              v54 = v399;
              v55 = *v45;
              if ( !v399 )
              {
                if ( (v55 & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL) )
                {
                  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                  return 0;
                }
                goto LABEL_51;
              }
              if ( (v55 & 0x10) != 0 )
              {
                v110 = *((_QWORD *)v406 + 1);
                if ( v110 )
                {
                  v111 = *(_DWORD *)(*(_QWORD *)(v110 + 8) + 24LL);
                }
                else
                {
                  v111 = 0;
                }
                v112 = *(_QWORD *)(a2 + 944);
                v113 = *(_QWORD *)(v112 + 8);
                if ( v113 )
                {
                  if ( (v114 = v18 + v111 - (*(_DWORD *)(v113 + 20) + *(_DWORD *)(v113 + 24)),
                        (*(_BYTE *)(v113 + 16) & 1) != 0)
                    && v114 > 0
                    || (v16 & 1) != 0 && v114 < 0 )
                  {
                    TcpTcbReassemblyEmptyList(a2);
                    if ( dword_1C021B774
                      && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0)
                      && (unk_1C0222703 & 4) != 0 )
                    {
                      ExtendedParametersCount[0] = *(_DWORD *)(a2 + 128);
                      ExtendedParameters = (POOL_EXTENDED_PARAMETER)(unsigned __int64)a2;
                      McTemplateK0pqqzq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCP_FLUSH_REASSEMBLY,
                        (const GUID *)&ExtendedParameters,
                        a2,
                        *(_QWORD *)ExtendedParametersCount);
                    }
                    TcpTcbReassemblyClearDsack(a2);
                    TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                    *(_DWORD *)v437 = 21;
                    *(_DWORD *)v436 = -536853214;
                    return 0;
                  }
                }
                v410 = *(_DWORD *)(v112 + 24);
              }
              v115 = *(_QWORD **)(a2 + 664);
              if ( v115 )
              {
                v116 = v115[9] + v115[10] + v115[4] - v115[11];
              }
              else
              {
                LODWORD(v116) = 0;
              }
              v117 = v116
                   + *(_DWORD *)(a2 + 592)
                   + *(_DWORD *)(a2 + 632)
                   + *(_DWORD *)(a2 + 640)
                   - *(_DWORD *)(a2 + 648);
              goto LABEL_171;
            }
            v347 = *(_DWORD *)(a3 + 32) + (unsigned __int16)__ROR2__(*((_WORD *)v15 + 9), 8) - (v344 >> 7);
            LODWORD(v407) = v347;
            if ( (v345 & 0x40) != 0 )
            {
              if ( v347 - *(_DWORD *)(a2 + 544) > 0 )
              {
                if ( (*(_BYTE *)(a2 + 802) & 1) == 0 )
                {
                  v53 = (_DWORD *)ExtendedParameters.0;
                  if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
                  {
                    *(_DWORD *)(a2 + 544) = v347;
                    *(_DWORD *)(a2 + 540) = v347 - 1;
                  }
                  goto LABEL_49;
                }
                *(_DWORD *)(a2 + 544) = v347;
              }
              goto LABEL_48;
            }
            v348 = TcpExpectedReceiveNext((_QWORD *)a2);
            v53 = (_DWORD *)ExtendedParameters.0;
            v350 = **(_DWORD **)&ExtendedParameters.0 + v348;
            v404 = v350;
            if ( (int)(v349 - v350) <= 0 )
            {
              goto LABEL_49;
            }
            v351 = a2 + 560;
            if ( (*(_BYTE *)(a2 + 802) & 8) == 0 )
            {
              v351 = *(_QWORD *)(a2 + 664);
            }
            if ( !v351 )
            {
              if ( !TcpAllocateUrgentTcbDelivery(a2) )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                *(_DWORD *)v437 = 24;
                *(_DWORD *)v436 = -536853217;
                return 0;
              }
              v349 = v407;
              v350 = v404;
            }
            *v45 |= 0x40u;
            v14 = (*(_BYTE *)(a2 + 802) & 1) == 0;
            *(_DWORD *)(a2 + 544) = v349;
            if ( v14 )
            {
              *(_DWORD *)(a2 + 540) = v349 - 1;
              if ( v350 != v349 - 1 )
              {
                goto LABEL_779;
              }
            }
            else
            {
              *(_DWORD *)(a2 + 540) = v350;
            }
            *(_DWORD *)(a2 + 116) |= 0x2000000u;
            TcpSwitchTcbInput(a2);
LABEL_779:
            TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
            if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              *(_DWORD *)v437 = 25;
              *(_DWORD *)v436 = -536853216;
              return 0;
            }
            goto LABEL_49;
          }
          Data1 = v435.Data1;
          if ( v39 == 6 && (signed int)(v435.Data1 - *(_DWORD *)(a2 + 128)) <= 0 )
          {
            if ( !_bittest16((const signed __int16 *)(a2 + 124), 0xCu) )
            {
              TcpStartTimerTcbAndTraceInternal(
                a2,
                0,
                1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                *(_DWORD *)(v433 + 4),
                *(_DWORD *)v433,
                0);
            }
            v45 = (int *)(a2 + 120);
            goto LABEL_47;
          }
          v60 = 0;
          v402 = *(_DWORD *)(a2 + 128);
          v61 = v435.Data1 - v402;
          v398 = 0;
          if ( (int)(v435.Data1 - v402) < 0 || (signed int)(v435.Data1 - *(_DWORD *)(a2 + 136)) > 0 )
          {
            if ( v61 >= 0 )
            {
              if ( v39 == 6 && !_bittest16((const signed __int16 *)(a2 + 124), 0xCu) )
              {
                TcpStartTimerTcbAndTraceInternal(
                  a2,
                  0,
                  1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                  *(_DWORD *)(v433 + 4),
                  *(_DWORD *)v433,
                  0);
              }
              TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
              *(_DWORD *)v437 = 8;
              *(_DWORD *)v436 = -536853220;
              return 0;
            }
            if ( (*(_BYTE *)(a2 + 801) & 1) == 0 )
            {
              if ( (*(_DWORD *)(a2 + 120) & 0xC0000) != 0x40000 )
              {
                *(_DWORD *)(a2 + 120) &= 0xFFFC03FF;
              }
LABEL_107:
              v72 = a2 + 120;
              v45 = (int *)(a2 + 120);
              if ( (*(_DWORD *)(a2 + 120) & 4) == 0 )
              {
                goto LABEL_47;
              }
              v73 = *(_DWORD *)(a2 + 136);
              if ( Data1 != v73 )
              {
                goto LABEL_47;
              }
              if ( (*(_DWORD *)(a2 + 816) & 0x20) != 0 )
              {
LABEL_116:
                *(_DWORD *)(a2 + 816) &= ~0x200u;
                v77 = *(_DWORD *)(a2 + 108);
                switch ( v77 )
                {
                  case 5:
                    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                    {
                      v444 = 0LL;
                      if ( (unk_1C0222701 & 0x40) != 0 )
                      {
                        v382 = *(_DWORD *)(a2 + 132);
                        v444 = (unsigned __int64)a2;
                        McTemplateK0qqqp_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          v72,
                          (const GUID *)&v444,
                          5,
                          6,
                          v382,
                          a2);
                      }
                    }
                    *(_DWORD *)(a2 + 116) &= ~0x4000u;
                    *(_DWORD *)(a2 + 108) = 6;
                    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 896));
                    if ( (*(_DWORD *)(a2 + 120) & 0x20) != 0 )
                    {
                      TcpEndProbeTcbSend(a2);
                    }
                    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                    LODWORD(v407) = LockArray_high;
                    if ( _bittest64(&TcpStartedModules, 8u) )
                    {
                      v239 = &TimerTable[51 * LockArray_high];
                      v405 = (__int64)v239;
                      v240 = v239 + 2;
                      v404 = (unsigned __int64)(v239 + 2);
                      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v239[3] )
                      {
                        v266 = TcpConvertPerformanceCounterToMicroseconds(
                                 (__int64)v239,
                                 *(__int64 *)&SharedUserData.InterruptTime.LowPart);
                        v240 = (unsigned __int64 *)v404;
                        *(_QWORD *)v404 = v266;
                        *(_QWORD *)(v405 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                      }
                      v241 = *v240;
                    }
                    else
                    {
                      v241 = TcpConvertPerformanceCounterToMicroseconds(
                               0LL,
                               *(__int64 *)&SharedUserData.InterruptTime.LowPart);
                    }
                    TcpStartTimerTcbAndTraceInternal(
                      a2,
                      0,
                      1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                      v241 / 0x3E8,
                      v407,
                      0);
                    TcpDisconnectTcbComplete((PKSPIN_LOCK)a2, 0);
                    if ( (*(_DWORD *)(a2 + 116) & 4) != 0 )
                    {
                      v16 = v396;
                      v45 = (int *)(a2 + 120);
                      goto LABEL_47;
                    }
                    break;
                  case 8:
                    *(_DWORD *)(a2 + 116) &= ~0x4000u;
                    TcpCreateTimeWaitTcb(a2, v72);
                    TcpDisconnectTcbComplete((PKSPIN_LOCK)a2, 0);
                    break;
                  case 9:
                    v78 = *(__int64 **)(a2 + 24);
                    v79 = *(_WORD *)(a2 + 112);
                    v80 = *(_WORD *)(a2 + 114);
                    v81 = *(_QWORD *)(a2 + 16);
                    memset(&v427, 0, sizeof(v427));
                    v82 = *v78;
                    v83 = v78[2];
                    Argument2[0] = *(_WORD *)(v81 + 24);
                    v84 = *(__int64 **)(v82 + 16);
                    Argument2[1] = 0;
                    v419 = 1LL;
                    v418 = 10;
                    v420 = *v84;
                    v421 = v83;
                    v422 = v79;
                    v423 = v80;
                    v424 = *((_DWORD *)v84 + 2);
                    v425 = *((_DWORD *)v78 + 2);
                    v426 = *(_DWORD *)(*(_QWORD *)(v82 + 8) + 8LL);
                    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                    {
                      v433 = 0LL;
                      if ( (unk_1C0222701 & 0x40) != 0 )
                      {
                        v329 = *(_DWORD *)(a2 + 108);
                        v383 = *(_DWORD *)(a2 + 132);
                        v433 = (unsigned __int64)a2;
                        McTemplateK0qqqp_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          v85,
                          (const GUID *)&v433,
                          v329,
                          0,
                          v383,
                          a2);
                      }
                    }
                    *(_DWORD *)(a2 + 108) = 0;
                    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 896));
                    v86 = *(_QWORD *)(a2 + 80);
                    v87 = (unsigned __int16)PartitionCount;
                    *(_DWORD *)(a2 + 116) &= ~4u;
                    memset(&LockHandle, 0, sizeof(LockHandle));
                    v88 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v86 % v87));
                    v89 = (PKSPIN_LOCK)*v88;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v88)->Flags, &LockHandle);
                    while ( *((_DWORD *)v89 + 2) )
                    {
                      ;
                    }
                    if ( (_WORD)v87 != PartitionCount )
                    {
                      do
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        v330 = PartitionCount;
                        v88 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                        + 192 * (v86 % (unsigned __int16)PartitionCount));
                        v331 = (PKSPIN_LOCK)*v88;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v88)->Flags, &LockHandle);
                        while ( *((_DWORD *)v331 + 2) )
                        {
                          ;
                        }
                      }
                      while ( v330 != PartitionCount );
                    }
                    RtlRemoveEntryHashTable(v88[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), 0LL);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    v90 = *(_QWORD *)(a2 + 56);
                    v91 = PartitionCount;
                    v92 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                    + 192 * (v90 % (unsigned __int16)PartitionCount));
                    v93 = (PKSPIN_LOCK)*v92;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v92)->Flags, &v427);
                    while ( *((_DWORD *)v93 + 2) )
                    {
                      ;
                    }
                    if ( v91 != PartitionCount )
                    {
                      do
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v427);
                        v332 = PartitionCount;
                        v92 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                        + 192 * (v90 % (unsigned __int16)PartitionCount));
                        v333 = (PKSPIN_LOCK)*v92;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v92)->Flags, &v427);
                        while ( *((_DWORD *)v333 + 2) )
                        {
                          ;
                        }
                      }
                      while ( v332 != PartitionCount );
                    }
                    *(_DWORD *)(a2 + 116) &= ~4u;
                    v431 = 0LL;
                    v432 = 0LL;
                    RtlRemoveEntryHashTable(v92[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), 0LL);
                    if ( (*(_DWORD *)(a2 + 816) & 8) != 0 )
                    {
                      TcpDropSynRcvdFromPartition(
                        (__int64)v92,
                        (*(_DWORD *)(a2 + 816) & 0x10) != 0,
                        (*(_WORD *)(a2 + 124) & 0x2000) != 0);
                    }
                    v94 = *(_QWORD *)(a2 + 912);
                    if ( v94 )
                    {
                      v95 = *(_DWORD *)(v94 + 48);
                      memset(&v430, 0, sizeof(v430));
                      if ( (v95 & 4) != 0 )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v94 + 352) + 24LL)
                                                                        + 36LL));
                      }
                      if ( (unsigned int)AleNotifyEndpointDeactivate((int *)v94, a2, 3) != 259 )
                      {
                        v96 = 0LL;
                        v404 = 0LL;
                        if ( gAleDebugEnabled )
                        {
                          v96 = WfpPoolAllocNonPaged(0x22uLL, 'LelA', &v404);
                          if ( !v96 )
                          {
                            WfpStringCchCopyA((__int64)"WfpAleEndpointDeactivationHandler", 0x22uLL, (_BYTE *)v404);
                          }
                        }
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v94, &v430);
                        while ( *(_DWORD *)(v94 + 8) )
                        {
                          ;
                        }
                        v14 = gAleDebugEnabled == 1;
                        *(_QWORD *)(v94 + 16) = KeGetCurrentThread();
                        if ( v14 && !v96 )
                        {
                          *(_QWORD *)(v94 + 24) = v404;
                        }
                        v405 = v94 + 128;
                        do
                        {
                          v97 = *(_DWORD *)v405;
                          if ( (*(_DWORD *)v405 & 1) == 0 )
                          {
                            goto LABEL_140;
                          }
                        }
                        while ( v97 != _InterlockedCompareExchange(
                                         (volatile signed __int32 *)v405,
                                         v97 & 0xFFFFFFFE,
                                         v97) );
                        if ( (v97 & 0xFFFFFFFE) < 4 )
                        {
                          (*(void (__fastcall **)(_QWORD))(v405 + 16))(*(_QWORD *)(v405 + 8));
                          if ( gAleDebugEnabled )
                          {
                            if ( *(_QWORD *)(v405 + 24) != 0xBADBADFABADBADFAuLL )
                            {
                              WfpPoolFree((void **)(v405 + 24));
                            }
                          }
                        }
LABEL_140:
                        v14 = gAleDebugEnabled == 1;
                        v98 = 0LL;
                        *(_QWORD *)(v94 + 16) = 0LL;
                        v406 = 0LL;
                        if ( v14 )
                        {
                          v98 = *(void **)(v94 + 24);
                          v406 = v98;
                          *(_QWORD *)(v94 + 24) = 0LL;
                        }
                        KeReleaseInStackQueuedSpinLock(&v430);
                        if ( gAleDebugEnabled == 1 && v98 )
                        {
                          WfpPoolFree(&v406);
                        }
                      }
                    }
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v427);
                    LODWORD(v99) = HIDWORD(KeGetPcr()[1].LockArray);
                    --*(_DWORD *)(192 * v99 + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 68);
                    v100 = *(volatile signed __int32 **)(a2 + 688);
                    *(_QWORD *)(a2 + 688) = 0LL;
                    *((_DWORD *)v100 + 5) = 0;
                    if ( _InterlockedExchangeAdd(v100 + 4, 0xFFFFFFFF) == 1 )
                    {
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                      {
                        ExtendedParameters = 0LL;
                        if ( (unk_1C0222701 & 0x20) != 0 )
                        {
                          v334 = *(_QWORD *)(a2 + 16);
                          if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
                          {
                            v335 = 1;
                            v336 = 23;
                            v337 = 23;
                            v338 = 1;
                          }
                          else
                          {
                            v335 = 0;
                            v337 = *(_WORD *)(v334 + 24);
                            v338 = 0;
                            v336 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                          }
                          v339 = InetFormatSockAddrAtDispatchLevel(
                                   *(_WORD *)(v334 + 24),
                                   v335,
                                   1,
                                   *(const IN_ADDR **)(*(_QWORD *)(a2 + 24) + 16LL),
                                   *(SCOPE_ID *)(*(_QWORD *)(a2 + 24) + 8LL),
                                   *(_WORD *)(a2 + 114));
                          ExtendedParameters.Reserved2 = 0LL;
                          v340 = (__int64)v339;
                          ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)a2;
                          v341 = SOCKADDR_SIZE(v336);
                          InetFormatLocalSockAddrAtDispatchLevel(
                            *(_QWORD *)(a2 + 16),
                            v338,
                            **(_QWORD **)(a2 + 24),
                            *(_WORD *)(a2 + 112));
                          v342 = SOCKADDR_SIZE(v337);
                          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCP_DISCONNECT_TCB_COMPLETE_V1,
                            (const GUID *)&ExtendedParameters,
                            v342,
                            v343,
                            v341,
                            v340,
                            0,
                            0,
                            0,
                            a2,
                            0);
                        }
                      }
                      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v100)(
                        *((_QWORD *)v100 + 1),
                        *((unsigned int *)v100 + 5),
                        *((_QWORD *)v100 + 3));
                      ExFreePoolWithTag((PVOID)v100, 'RDcT');
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                    }
                    break;
                  default:
                    v45 = (int *)v72;
                    goto LABEL_47;
                }
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                *(_DWORD *)v437 = 20;
                *(_DWORD *)v436 = -536853218;
                return 0;
              }
              v74 = *(_QWORD *)(a2 + 24);
              *(_DWORD *)(a2 + 148) = v73;
              v75 = *(_QWORD *)(a2 + 928);
              if ( v74 && v75 )
              {
                v76 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
                if ( *(_DWORD *)(v74 + 32) == (_DWORD)v76 && *(_DWORD *)(v75 + 24) == (_DWORD)v76 )
                {
                  v16 = v396;
LABEL_115:
                  v72 = a2 + 120;
                  goto LABEL_116;
                }
                v16 = v396;
              }
              v250 = (unsigned int *)v433;
              *(_DWORD *)(a2 + 116) |= 0x20000u;
              TcpTcbDelay(a2, *v250);
              goto LABEL_115;
            }
            if ( !*(_QWORD *)(a3 + 16) )
            {
              goto LABEL_107;
            }
            TcpReceiveSack(a2, v435.Data1, a3 + 8, (unsigned int *)v433, (unsigned int *)&v409, v405);
LABEL_106:
            Data1 = v435.Data1;
            goto LABEL_107;
          }
          LODWORD(v407) = *(_DWORD *)(a2 + 152);
          if ( (((unsigned __int8)v16 >> 6) & _bittest((const signed __int32 *)(a2 + 816), 0xCu) & 1) != 0
            && (signed int)(v435.Data1 - *(_DWORD *)(a2 + 824)) > 0 )
          {
            CcmClientEcnEcho(a2, v61);
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
            {
              v442 = 0LL;
              if ( (unk_1C0222703 & 1) != 0 )
              {
                LODWORD(v390) = 0;
                LODWORD(v389) = 0;
                LODWORD(v388) = v435.Data1;
                *(_DWORD *)v387 = *(_DWORD *)(a2 + 168);
                LODWORD(v385) = *(_DWORD *)(a2 + 128);
                LODWORD(v376) = *(_DWORD *)(a2 + 204);
                ExtendedParametersCount[0] = *(_DWORD *)(a2 + 200);
                v442 = (unsigned __int64)a2;
                McTemplateK0pqqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_DATA_TRANSFER_ECN,
                  (const GUID *)&v442,
                  a2,
                  *(_QWORD *)ExtendedParametersCount,
                  v376,
                  v385,
                  *(_QWORD *)v387,
                  v388,
                  v389,
                  v390);
              }
            }
            Data1 = v435.Data1;
            v60 = 0;
          }
          if ( v61 > 0 )
          {
            TcpDequeueTcbSend(
              a2,
              Data1,
              *(_QWORD *)(a3 + 8),
              (__int64)&v413,
              (__int64)&v412,
              *(_DWORD *)v433,
              *(_DWORD *)(v433 + 4),
              (LARGE_INTEGER)v405);
            v137 = v412;
            v138 = v413;
            v139 = v411;
            if ( v413 != v412 )
            {
              do
              {
                v140 = v138;
                v138 = *(volatile signed __int32 **)v138;
                if ( _InterlockedExchangeAdd(v140 + 10, 0xFFFFFFFF) == 1 )
                {
                  **v139 = v140;
                  *v139 = (volatile signed __int32 **)**v139;
                }
              }
              while ( v138 != v137 );
              v16 = v396;
            }
            v141 = *v139;
            v60 = 0;
            Data1 = v435.Data1;
            *v141 = 0LL;
          }
          if ( (*(_BYTE *)(a2 + 801) & 1) != 0 && *(_QWORD *)(a3 + 16) )
          {
            v60 = TcpReceiveSack(a2, Data1, a3 + 8, (unsigned int *)v433, (unsigned int *)&v409, v405);
            v398 = v60;
          }
          v62 = (unsigned int *)(a2 + 144);
          if ( v61 > 0 || (v63 = *v62, (int)(v18 - *v62) > 0) )
          {
            v65 = v401;
          }
          else
          {
            if ( v18 != v63 )
            {
LABEL_77:
              v66 = 0;
              v397 = 0;
              goto LABEL_95;
            }
            v64 = *(_DWORD *)(a2 + 152);
            v65 = v401;
            if ( v401 != v64 )
            {
              v251 = v401 > v64;
              v397 = v401 > v64;
              *v62 = v63 - 1;
              if ( v65 <= v64 )
              {
                v66 = v251;
                goto LABEL_95;
              }
              goto LABEL_91;
            }
            if ( v401 )
            {
              goto LABEL_77;
            }
          }
          v397 = 1;
LABEL_91:
          v69 = *(_DWORD *)(a2 + 156);
          *(_DWORD *)(a2 + 152) = v65;
          if ( v65 > v69 )
          {
            v69 = v65;
          }
          *v62 = v18;
          v14 = (*(_BYTE *)(a2 + 784) & 0x10) == 0;
          *(_DWORD *)(a2 + 156) = v69;
          if ( !v14 )
          {
            v322 = *(unsigned int **)(*(_QWORD *)(a2 + 936) + 32LL);
            if ( *v322 > v65 )
            {
              *v322 = v65;
            }
          }
          v66 = v397;
LABEL_95:
          if ( (*(_DWORD *)(a2 + 816) & 0x800) != 0 )
          {
            if ( v66 )
            {
              LOBYTE(v400) = 0;
              LODWORD(v411) = *(_DWORD *)v433;
              if ( SystemHasMemoryAvailable )
              {
                v142 = *(unsigned __int8 *)(a2 + 798);
                if ( (_BYTE)v142 )
                {
                  v244 = *(_DWORD *)(a2 + 160);
                  v245 = *(_DWORD *)(a2 + 152) & (-1024 * v142);
                  if ( *(_QWORD *)(a2 + 456) < (unsigned __int64)v244 >> 1
                    || (v323 = *(_DWORD *)(a2 + 200), v323 < v244 + (v142 >> 2))
                    && (v323 >= *(_DWORD *)(a2 + 204) || v323 < v244 - (v142 >> 2))
                    || v244 >= v245 )
                  {
LABEL_222:
                    v60 = v398;
                    goto LABEL_96;
                  }
                  *(_DWORD *)(a2 + 160) = v245;
LABEL_708:
                  if ( dword_1C021B774
                    && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0)
                    && (unk_1C0222702 & 0x10) != 0 )
                  {
                    *(_QWORD *)v445.Data4 = 0LL;
                    *(_QWORD *)&v445.Data1 = a2;
                    v324 = TcpComputeBacklogTcbSend(a2);
                    McTemplateK0qqqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_TCB_CHANGE_ISB,
                      &v445,
                      v324,
                      *v327,
                      *(_DWORD *)(a2 + 152),
                      *v326,
                      *v325);
                  }
                  *(_DWORD *)(a2 + 116) |= 0x10000u;
                  TcpTcbDelay(a2, (unsigned int)v411);
                  goto LABEL_222;
                }
                v143 = *(_BYTE *)(a2 + 164);
                if ( v143 < 0xFu )
                {
                  v144 = *(_DWORD *)(a2 + 152);
                  while ( 1 )
                  {
                    v145 = TcpBackLogRange[v143];
                    if ( v144 < v145 )
                    {
                      break;
                    }
                    if ( *(_QWORD *)(a2 + 456) < (unsigned __int64)v145 >> 1 )
                    {
                      break;
                    }
                    v264 = *(_DWORD *)(a2 + 200);
                    LODWORD(v408) = v145 >> 2;
                    v265 = v264 < v145 + (v145 >> 2);
                    LODWORD(v414) = v264;
                    v15 = (_BYTE *)v404;
                    if ( v265
                      && ((unsigned int)v414 >= *(_DWORD *)(a2 + 204) || (unsigned int)v414 < v145 - (unsigned int)v408) )
                    {
                      break;
                    }
                    ++v143;
                    LOBYTE(v400) = 1;
                    *(_BYTE *)(a2 + 164) = v143;
                    if ( v143 >= 0xFu )
                    {
                      goto LABEL_708;
                    }
                  }
                  if ( !(_BYTE)v400 )
                  {
                    goto LABEL_222;
                  }
                  goto LABEL_708;
                }
              }
            }
          }
LABEL_96:
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
          {
            v443 = 0LL;
            if ( unk_1C0222702 < 0 )
            {
              v395 = (*(_DWORD *)(a2 + 120) >> 7) & 3;
              v394 = (*(_DWORD *)(a2 + 120) >> 18) & 3;
              v392 = *(_DWORD *)(a2 + 108);
              LODWORD(v390) = v60;
              LODWORD(v389) = v397;
              LODWORD(v388) = *(_DWORD *)(a2 + 152);
              *(_DWORD *)v387 = *(_DWORD *)(a2 + 952);
              LODWORD(v385) = *(_DWORD *)(a2 + 136);
              LODWORD(v376) = v402;
              ExtendedParametersCount[0] = v435.Data1;
              v443 = (unsigned __int64)a2;
              McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_CAREFUL_ACK,
                (const GUID *)&v443,
                a2,
                *(_QWORD *)ExtendedParametersCount,
                v376,
                v385,
                *(_QWORD *)v387,
                v388,
                v389,
                v390,
                v392,
                v394,
                v395);
              v60 = v398;
            }
          }
          if ( v61 > 0 )
          {
            if ( v60 )
            {
              TcpTcbIncreaseDupAckCount(a2);
            }
            if ( !TcpTcbProcessCarefulCumulativeAck((PKSPIN_LOCK)a2, v435.Data1, v402, v399, v409, (_DWORD *)v405) )
            {
              return 0;
            }
            goto LABEL_102;
          }
          if ( (*(_BYTE *)(a2 + 801) & 1) == 0 )
          {
            if ( !v399 && v401 && v401 == (_DWORD)v407 && *(_DWORD *)(a2 + 128) - *(_DWORD *)(a2 + 136) < 0 )
            {
              TcpTcbIncreaseDupAckCount(a2);
              TcpTcbProcessNonCumulativeAck(a2, v398, v409, (unsigned int *)v433, (_DWORD *)v405);
              return 0;
            }
            v70 = *(_DWORD *)(a2 + 120);
            if ( (v70 & 0x180) == 0 )
            {
              goto LABEL_102;
            }
            if ( (v70 & 0xC0000) == 0x40000 )
            {
              goto LABEL_726;
            }
            goto LABEL_725;
          }
          if ( !v401 || *(_DWORD *)(a2 + 128) - *(_DWORD *)(a2 + 136) >= 0 )
          {
            v70 = *(_DWORD *)(a2 + 120);
            if ( (v70 & 0x180) == 0 )
            {
LABEL_102:
              v71 = (unsigned int *)v433;
LABEL_103:
              if ( v397 && (*(_QWORD *)(a2 + 456) || (TcpThFlags[*(int *)(a2 + 108)] & 3) != 0) )
              {
                v146 = *(_DWORD *)(a2 + 120);
                if ( *(_DWORD *)(a2 + 152) )
                {
                  if ( (v146 & 0x20) != 0 )
                  {
                    TcpEndProbeTcbSend(a2);
                  }
                  v147 = *(_DWORD *)(a2 + 116) | 0x4000;
                  *(_DWORD *)(a2 + 116) = v147;
                  v148 = *v71;
                  if ( (v147 & 0x800000) == 0 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                    *(_DWORD *)(a2 + 116) |= 0x800000u;
                    v149 = a2 + 712;
                    *(_QWORD *)(a2 + 712) = 0LL;
                    v150 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v148;
                    if ( *((_QWORD *)v150 + 1) )
                    {
                      **((_QWORD **)v150 + 2) = v149;
                    }
                    else
                    {
                      *((_QWORD *)v150 + 1) = v149;
                    }
                    *((_QWORD *)v150 + 2) = v149;
                    if ( !*(_DWORD *)v150 )
                    {
                      MicrosecondCount = TcpQueryMicrosecondCount(v148, 0);
                      TcpDeferExecution(MicrosecondCount / 0x3E8, v148);
                    }
                    v16 = v396;
                  }
                }
                else if ( (v146 & 0x20) != 0 )
                {
                  TcpContinueProbeTcbSend(a2);
                }
                else
                {
                  TcpBeginProbeTcbSend(a2);
                }
              }
              goto LABEL_106;
            }
            if ( (v70 & 0xC0000) == 0x40000 )
            {
LABEL_726:
              TcpTerminateSpuriousRtoDetection(a2, (v70 >> 7) & 3);
              goto LABEL_102;
            }
LABEL_725:
            v70 &= 0xFFFC03FF;
            *(_DWORD *)(a2 + 120) = v70;
            goto LABEL_726;
          }
          if ( v60 )
          {
            TcpTcbIncreaseDupAckCount(a2);
          }
          v71 = (unsigned int *)v433;
          TcpTcbProcessNonCumulativeAck(a2, v398, v409, (unsigned int *)v433, (_DWORD *)v405);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
          {
            goto LABEL_103;
          }
LABEL_51:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          return 0;
        }
        v173 = HIDWORD(KeGetPcr()[1].LockArray);
        v174 = *(_QWORD *)(*(_QWORD *)(a2 + 936) + 56LL);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v175 = &TimerTable[51 * v173];
          v414 = v175;
          v176 = (__int64 *)(v175 + 2);
          v408 = (unsigned __int64)(v175 + 2);
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v175[3] )
          {
            v253 = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)v175,
                     *(__int64 *)&SharedUserData.InterruptTime.LowPart);
            v176 = (__int64 *)v408;
            *(_QWORD *)v408 = v253;
            v414[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          v177 = *v176;
        }
        else
        {
          LODWORD(v177) = TcpConvertPerformanceCounterToMicroseconds(
                            0LL,
                            *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          ExtendedParametersCount[0] = v399;
          WPP_SF_qD(
            WPP_GLOBAL_Control->Logger,
            0x1Bu,
            (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
            a2,
            *(_QWORD *)ExtendedParametersCount);
        }
        if ( (int)v177 - *(_DWORD *)(v174 + 24) - *(_DWORD *)(v174 + 20) >= 0 )
        {
          if ( v174 == *(_QWORD *)(*(_QWORD *)(a2 + 936) + 56LL) )
          {
            TcpBwUpdateCwndEstimate(a2);
            v398 = 1;
          }
          else
          {
            v398 = 0;
          }
          v178 = *(_DWORD *)(v174 + 24) + *(_DWORD *)(v174 + 20);
          for ( i = 0; ; ++i )
          {
            v397 = i;
            if ( (int)v177 - v178 < 0 )
            {
              break;
            }
            if ( i >= 0x10u )
            {
              goto LABEL_328;
            }
            v180 = *(_BYTE *)(v174 + 16);
            v181 = v180 + 1;
            v182 = *(_QWORD *)(v174 + 32);
            if ( v180 == 15 )
            {
              v181 = 0;
            }
            *(_BYTE *)(v174 + 16) = v181;
            *(_DWORD *)(v182 + 4LL * v181) = 0;
            *(_DWORD *)(v174 + 20) = v178;
            v178 += *(_DWORD *)(v174 + 24);
          }
          if ( i < 0x10u )
          {
            goto LABEL_331;
          }
LABEL_328:
          v196 = 1000;
          *(_DWORD *)(v174 + 20) = v177;
          if ( *(_DWORD *)(a2 + 720) >> 3 > 0x3E8u )
          {
            v196 = *(_DWORD *)(a2 + 720) >> 3;
          }
          *(_DWORD *)(v174 + 24) = v196 / 0xF;
LABEL_331:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            LODWORD(v376) = 16;
            ExtendedParametersCount[0] = i;
            WPP_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              0x14u,
              (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
              a2,
              *(_QWORD *)ExtendedParametersCount,
              v376);
            i = v397;
          }
          TcpBwUpdateEre(a2, (unsigned int *)v174, i >= 0x10u);
          v197 = *(_WORD *)(a2 + 784);
          if ( v398 )
          {
            if ( (v197 & 0x80u) != 0 )
            {
LABEL_335:
              v198 = *(_DWORD *)(v174 + 24);
              v199 = 1000LL;
              v200 = *(_DWORD *)(a2 + 720) >> 3;
              if ( v200 > 0x3E8 )
              {
                v199 = v200;
              }
              v201 = v199;
              v202 = v199 / 0xF;
              v203 = v198 - v199 / 0xF;
              v408 = v199 / 0xF;
              v204 = v199 / 0xF - v198;
              if ( (unsigned int)(v201 / 0xF) <= v198 )
              {
                v204 = v203;
              }
              if ( v198 >> 2 <= v204 )
              {
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && WPP_GLOBAL_Control->Level >= 5u
                  && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                {
                  LODWORD(v376) = v202;
                  ExtendedParametersCount[0] = v198;
                  WPP_SF_qDD(
                    WPP_GLOBAL_Control->Logger,
                    0x15u,
                    (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                    a2,
                    *(_QWORD *)ExtendedParametersCount,
                    v376);
                  LODWORD(v202) = v408;
                }
                v265 = v397 < 0x10u;
                *(_DWORD *)(v174 + 24) = v202;
                if ( v265 )
                {
                  memset(*(void **)(v174 + 32), 0, 0x40uLL);
                  *(_DWORD *)(v174 + 20) = v177;
                }
              }
            }
          }
          else if ( (v197 & 0x40) != 0 )
          {
            goto LABEL_335;
          }
        }
        if ( *(char *)(a2 + 784) < 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v174 + 32) + 4LL * *(unsigned __int8 *)(v174 + 16)) += v399;
        }
        v16 = v396;
        goto LABEL_25;
      }
      v151 = *(_DWORD *)(a2 + 772);
      *(_BYTE *)(a2 + 762) = 0;
      v152 = *(_QWORD *)(a2 + 56);
      v153 = *(_DWORD *)(a2 + 116);
      v402 = v151;
      v408 = v152;
      memset(&v429, 0, sizeof(v429));
      if ( (v153 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v36 = v400;
        v151 = v402;
        v152 = v408;
      }
      v154 = v151 + v37;
      if ( v151 + v37 != *(_DWORD *)(a2 + 1204) )
      {
        if ( !v154 )
        {
          v154 = 1;
        }
        *(_DWORD *)(a2 + 1204) = v154;
        v155 = *(_DWORD *)(a2 + 1184);
        if ( !v155 || v154 - v155 < 0 )
        {
          v408 = (unsigned __int64)TcpGetAndWriteLockPartitionAtDpcLevel(v152, &v429);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v408 + 64)) )
          {
            v306 = v37;
            v307 = v408;
            RtlResumeTimerWheel(*(_QWORD *)(v408 + 64), v306);
          }
          else
          {
            v307 = v408;
          }
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v307 + 64), a2 + 1168) )
          {
            TcpPartitionUpdateNextExpirationTick(v307, *(_DWORD *)(a2 + 1184));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v429);
          v36 = v400;
          v151 = v402;
        }
      }
      if ( (unk_1C0222702 & 8) != 0 )
      {
        v308 = 51LL * v36;
        v309 = TimerTable[v308 + 4];
        v310 = v309 - 1;
        if ( !v309 )
        {
          v310 = 2;
        }
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
        {
          v439 = (unsigned __int64)a2;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            51LL * v36 + v310,
            (const GUID *)&v439,
            a2,
            4,
            v151,
            v36,
            TimerTable[v308 + 3],
            TimerTable[v308 + 2],
            TimerTable[51 * v36 + 5 + v310],
            TimerTable[51 * v36 + 8 + v310]);
          v36 = v400;
        }
      }
      if ( (*(_DWORD *)(a2 + 816) & 0x20) != 0 )
      {
        goto LABEL_246;
      }
      v156 = *(_QWORD *)(a2 + 24);
      v157 = *(_QWORD *)(a2 + 928);
      if ( v156 && v157 )
      {
        v158 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v156 + 32) == (_DWORD)v158 && *(_DWORD *)(v157 + 24) == (_DWORD)v158 )
        {
          v16 = v396;
          goto LABEL_246;
        }
        v16 = v396;
      }
      *(_DWORD *)(a2 + 116) |= 0x20000u;
      TcpTcbDelay(a2, v36);
      goto LABEL_246;
    }
    v284 = (unsigned int *)v433;
    *(_DWORD *)(a2 + 116) |= 0x2000u;
    TcpTcbDelay(a2, *v284);
    v25 = (_DWORD *)(a2 + 536);
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(a2 + 536);
    v31 = 0;
LABEL_14:
    v17 = v435.Data1;
    goto LABEL_15;
  }
  v416 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(a2 + 128);
  memset(v415, 0, sizeof(v415));
  v205 = v16 & 0x10;
  if ( (v16 & 0x10) != 0 )
  {
    if ( (int)(v17 - *(_DWORD *)(a2 + 128) - 1) < 0 || (int)(v17 - *(_DWORD *)(a2 + 136) - 1) >= 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v16 & 4) == 0 )
      {
        TcpResetSend(
          a2,
          (__int64)v15,
          v407,
          *((_QWORD *)v406 + 4),
          *((const IN_ADDR **)v406 + 3),
          *((_DWORD *)v406 + 5),
          *((_BYTE *)v406 + 16) & 1,
          5);
      }
      *(_DWORD *)v437 = 8;
      *(_DWORD *)v436 = -536853241;
      return 0;
    }
  }
  else
  {
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(a2 + 128);
  }
  if ( (v16 & 4) != 0 )
  {
    if ( v205 )
    {
      v246 = *(_WORD *)(a2 + 124) & 0x1F;
      if ( v246 == 4 || v246 == 5 )
      {
        TcpTcbChangeFastopenState(a2, 18);
        v13 = (unsigned int *)v433;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *(unsigned int *)v433 + 104);
      }
      if ( ConnectFailFast || (*(_BYTE *)(a2 + 803) & 8) != 0 || *(_BYTE *)(a2 + 760) >= *(_BYTE *)(a2 + 797) )
      {
        *(_DWORD *)(a2 + 116) |= 0x200u;
        TcpAbortTcbDelivery((_DWORD *)a2, 0xC0000236);
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (unk_1C0222706 & 2) != 0 )
        {
          v267 = (__int64 *)(a2 + 16);
          if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
          {
            v268 = 23;
            v269 = 1;
            v270 = 23;
            v271 = 1;
          }
          else
          {
            v269 = 0;
            v271 = 0;
            v268 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v270 = v268;
          }
          v272 = InetFormatSockAddrAtDispatchLevel(
                   *(_WORD *)(*v267 + 24),
                   v269,
                   1,
                   *(const IN_ADDR **)(*(_QWORD *)(a2 + 24) + 16LL),
                   *(SCOPE_ID *)(*(_QWORD *)(a2 + 24) + 8LL),
                   *(_WORD *)(a2 + 114));
          ExtendedParameters.Reserved2 = 0LL;
          v273 = v272;
          ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)a2;
          v274 = SOCKADDR_SIZE(v268);
          InetFormatLocalSockAddrAtDispatchLevel(*v267, v271, **(_QWORD **)(a2 + 24), *(_WORD *)(a2 + 112));
          ExtendedParametersCountc[0] = SOCKADDR_SIZE(v270);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (const GUID *)&ExtendedParameters,
            a2,
            *(_QWORD *)ExtendedParametersCountc,
            v275,
            v274,
            v273,
            0,
            0);
        }
      }
      else
      {
        v247 = *(_DWORD *)(a2 + 816);
        if ( (v247 & 0x1000) != 0 )
        {
          *(_DWORD *)(a2 + 816) = v247 & 0xFFFF8FFF;
        }
        TcpStartTimerTcbAndTraceInternal(a2, 0, 500, v13[1], *v13, 0);
      }
      v12 = (int *)v436;
      v248 = -536853238;
      v9 = (int *)v437;
      v249 = 10;
    }
    else
    {
      v248 = -536853240;
      v249 = 8;
    }
    *v9 = v249;
    *v12 = v248;
    goto LABEL_51;
  }
  if ( (v16 & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *(_DWORD *)v437 = 9;
    *(_DWORD *)v436 = -536853237;
    return 0;
  }
  TcpValidateSynOptions((__int64)v15, v415);
  v53 = (_DWORD *)(a2 + 536);
  ++v18;
  v207 = *(_WORD *)(a2 + 124) & 0x1F;
  *(_DWORD *)(a2 + 536) = v18;
  *(_DWORD *)(a2 + 548) = v18;
  if ( v207 == 5 )
  {
    if ( v205 && v206 == **(_DWORD **)&ExtendedParameters.0 + 1 )
    {
      if ( !v416 )
      {
        TcpTcbChangeFastopenState(a2, 15);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *(unsigned int *)v433 + 104);
        TcpSetFastopenPathInfoTcb(a2, 0LL, 0, 1);
      }
      TcpUpdateTcbSend(a2, **(_DWORD **)&ExtendedParameters.0);
    }
  }
  else if ( v207 == 4 && !v416 )
  {
    TcpTcbChangeFastopenState(a2, 20);
  }
  TcpApplySynOptionsToTcb(a2, v415, 1, v16, 0LL, 0, *(_DWORD *)v433);
  if ( !v205 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (unk_1C0222701 & 0x40) != 0 )
    {
      v380 = *(_DWORD *)(a2 + 132);
      *(_QWORD *)v435.Data4 = 0LL;
      *(_QWORD *)&v435.Data1 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v208, &v435, 2, 3, v380, a2);
    }
    *(_DWORD *)(a2 + 108) = 3;
    KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 896));
    v279 = *(_DWORD *)(a2 + 816);
    v280 = v16 & 0xC0;
    if ( (v279 & 0x1000) != 0 && v280 == -64 )
    {
      v10 = 4096;
    }
    v281 = v10 | v279 & 0xFFFFEFFF;
    *(_DWORD *)(a2 + 816) = v281;
    if ( (v281 & 0x1000) != 0 )
    {
      *(_DWORD *)(a2 + 816) = v281 & 0xFFFF9FFF | 0x2000;
    }
    TcpUpdateTcbSend(a2, **(_DWORD **)&ExtendedParameters.0);
    TcpTcbSend((PKSPIN_LOCK)a2, 2u, *(_DWORD *)v433, *(_DWORD *)(v433 + 4));
    *(_DWORD *)v437 = 12;
    *(_DWORD *)v436 = -536853235;
    return 0;
  }
  v209 = *(_DWORD *)(a2 + 816);
  if ( (v209 & 0x1000) != 0 && (v16 & 0xC0) == 0x40 )
  {
    v210 = 4096;
  }
  else
  {
    v210 = 0;
  }
  v211 = v210 | v209 & 0xFFFFEFFF;
  *(_DWORD *)(a2 + 816) = v211;
  if ( (v211 & 0x1000) != 0 )
  {
    *(_DWORD *)(a2 + 816) = v211 & 0xFFFF9FFF;
  }
  v212 = v435.Data1;
  if ( (*(_BYTE *)(a2 + 124) & 0x1F) == 5 && (signed int)(v435.Data1 - **(_DWORD **)&ExtendedParameters.0 - 1) > 0 )
  {
    TcpTcbChangeFastopenState(a2, 7);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *(unsigned int *)v433 + 96);
  }
  TcpDequeueTcbSend(
    a2,
    v212,
    *(__int64 *)&v415[24],
    (__int64)&v413,
    (__int64)&v412,
    *(_DWORD *)v433,
    *(_DWORD *)(v433 + 4),
    (LARGE_INTEGER)v405);
  v213 = v401;
  v214 = *(_DWORD *)(a2 + 156);
  v43 = v401 <= v214;
  *(_DWORD *)(a2 + 152) = v401;
  if ( !v43 )
  {
    v214 = v213;
  }
  *(_DWORD *)(a2 + 144) = v18;
  v14 = (*(_BYTE *)(a2 + 784) & 0x10) == 0;
  *(_DWORD *)(a2 + 156) = v214;
  if ( !v14 )
  {
    v276 = *(_DWORD **)(*(_QWORD *)(a2 + 936) + 32LL);
    if ( *v276 > (unsigned int)v213 )
    {
      *v276 = v213;
    }
  }
  if ( (*(_DWORD *)(a2 + 816) & 0x800) != 0 )
  {
    TcpTryToIncreaseBacklogTcbSend(a2, *(_DWORD *)v433);
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (unk_1C0222701 & 0x40) != 0 )
  {
    v379 = *(_DWORD *)(a2 + 132);
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)a2;
    McTemplateK0qqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v213,
      (const GUID *)&ExtendedParameters,
      2,
      4,
      v379,
      a2);
  }
  *(_DWORD *)(a2 + 108) = 4;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(a2 + 896));
  v215 = (unsigned int *)v433;
  v216 = *(_DWORD *)v433;
  v217 = *(_DWORD *)(v433 + 4);
  if ( (*(_BYTE *)(a2 + 802) & 4) != 0 )
  {
    v255 = *(_DWORD *)(a2 + 772);
    *(_BYTE *)(a2 + 762) = 0;
    TcpStartTimerTcbAndTraceInternal(a2, 4, v255, v217, v216, 4);
    if ( (*(_DWORD *)(a2 + 816) & 0x20) == 0
      && !NlppIsReachabilityInformationCurrent(*(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 928)) )
    {
      *(_DWORD *)(a2 + 116) |= 0x20000u;
      TcpTcbDelay(a2, v216);
    }
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 816) & 0x100) == 0 )
    {
      goto LABEL_366;
    }
    TcpStopTimerTcbAndTraceInternal(a2, 4, 4);
  }
  v215 = (unsigned int *)v433;
LABEL_366:
  *(_DWORD *)(a2 + 816) &= ~0x100u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
  {
    v438 = 0LL;
    if ( (unk_1C0222703 & 1) != 0 )
    {
      LODWORD(v385) = 1;
      LODWORD(v378) = v18;
      ExtendedParametersCountb[0] = v399;
      v438 = (unsigned __int64)a2;
      McTemplateK0pqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RECEIVE_V1,
        (const GUID *)&v438,
        a2,
        *(_QWORD *)ExtendedParametersCountb,
        v378,
        v385);
      v215 = (unsigned int *)v433;
    }
  }
  v218 = *(_DWORD *)(a2 + 116);
  if ( *(_QWORD *)(a2 + 464) )
  {
    *(_WORD *)(a2 + 814) |= 0x400u;
    v219 = v218 | 0x4000;
  }
  else
  {
    v219 = v218 | 0x2000;
  }
  *(_DWORD *)(a2 + 116) = v219;
  v220 = *v215;
  v402 = *v215;
  if ( (v219 & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
    *(_DWORD *)(a2 + 116) |= 0x800000u;
    v221 = a2 + 712;
    *(_QWORD *)(a2 + 712) = 0LL;
    v222 = (char *)qword_1C0223158 + 64 * (unsigned __int64)v220;
    if ( *((_QWORD *)v222 + 1) )
    {
      **((_QWORD **)v222 + 2) = v221;
    }
    else
    {
      *((_QWORD *)v222 + 1) = v221;
    }
    *((_QWORD *)v222 + 2) = v221;
    if ( !*(_DWORD *)v222 )
    {
      v277 = TcpQueryMicrosecondCount(v220, 0);
      TcpDeferExecution(v277 / 0x3E8, v402);
      v215 = (unsigned int *)v433;
    }
    v16 = v396;
  }
  v223 = 192LL * *v215;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v223 + 16);
  v224 = *(_QWORD *)(a2 + 16);
  if ( *(_BYTE *)(v224 + 162) )
  {
    v225 = *(_QWORD *)(v224 + 128);
    if ( (*(_DWORD *)(a2 + 816) & 0x1000) != 0 )
    {
      ++*(_DWORD *)(v225 + v223 + 128);
    }
    else
    {
      ++*(_DWORD *)(v225 + v223 + 132);
    }
  }
  if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
  {
    TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2, 0);
  }
  else
  {
    TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2, (__int64)v215, 0LL);
  }
  v226 = v412;
  v227 = v413;
  v228 = v411;
  if ( v413 != v412 )
  {
    do
    {
      v278 = v227;
      v227 = *(volatile signed __int32 **)v227;
      if ( _InterlockedExchangeAdd(v278 + 10, 0xFFFFFFFF) == 1 )
      {
        **v228 = v278;
        *v228 = (volatile signed __int32 **)**v228;
      }
    }
    while ( v227 != v226 );
    v16 = v396;
  }
  **v228 = 0LL;
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
  {
    goto LABEL_51;
  }
  if ( !--v399 )
  {
    goto LABEL_51;
  }
  v16 &= ~2u;
  v396 = v16;
  v117 = TcpExpectedReceiveNext((_QWORD *)a2);
LABEL_171:
  v118 = (unsigned int)(*v53 + v117);
  v119 = *(_DWORD *)(a2 + 108);
  v404 = v118;
  if ( v119 < 4 )
  {
LABEL_847:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *(_DWORD *)v437 = 22;
    *(_DWORD *)v436 = -536853213;
    return 0;
  }
  v120 = (_BYTE *)(a2 + 800);
  v121 = (_BYTE *)(a2 + 800);
  while ( 1 )
  {
    if ( (unsigned int)v119 > 6 )
    {
      goto LABEL_847;
    }
    v122 = *(_DWORD *)(a2 + 816);
    v123 = *(_BYTE *)(a3 + 50);
    if ( (v122 & 0x1000) != 0 )
    {
      if ( v16 < 0 )
      {
        v122 &= ~0x2000u;
        v121 = v120;
        *(_DWORD *)(a2 + 816) = v122;
      }
      if ( v123 )
      {
        v122 |= 0x2000u;
        v352 = *v121 & 7;
        *(_DWORD *)(a2 + 816) = v122;
        if ( v352 == 3 )
        {
          *(_DWORD *)(a2 + 236) += v54;
        }
      }
    }
    v124 = *v120 & 7;
    v405 = (__int64)v120;
    if ( v124 == 3 )
    {
      if ( (v122 & 0x8000) != 0 )
      {
        if ( *(_BYTE *)(a3 + 50) )
        {
          goto LABEL_179;
        }
LABEL_798:
        LOBYTE(v403) = 1;
        *(_DWORD *)(a2 + 816) = v122 ^ ((unsigned __int16)v122 ^ (unsigned __int16)~(_WORD)v122) & 0x8000;
        goto LABEL_179;
      }
      if ( *(_BYTE *)(a3 + 50) )
      {
        goto LABEL_798;
      }
    }
LABEL_179:
    v125 = v18 - v118;
    if ( (int)(v18 - v118) < 0 )
    {
      LODWORD(v407) = v54 + v125;
      if ( (int)(v54 + v125) <= 0 )
      {
        v358 = v54 - (v16 & 1);
        if ( v358 )
        {
          TcpTcbReassemblySetDsack(a2, v18, v358);
        }
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
        *(_DWORD *)v437 = 16;
        *(_DWORD *)v436 = -536853212;
        return 0;
      }
      v353 = v118 - v18;
      TcpTcbReassemblySetDsack(a2, v18, v353);
      v399 = v407;
      NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*((_QWORD *)v406 + 1) + 8LL), v353);
      LODWORD(v118) = v404;
      v18 = v404;
    }
    if ( (*(_BYTE *)(a2 + 806) & 0x40) != 0 )
    {
      v162 = *(_QWORD *)(a3 + 8);
      if ( v162 )
      {
        v163 = *(_DWORD *)(v162 + 6);
        if ( v163 )
        {
          RLedbatDataReceive(
            *(unsigned int **)(a2 + 384),
            *(_DWORD *)(a3 + 32),
            _byteswap_ulong(v163),
            _byteswap_ulong(*(_DWORD *)(v162 + 2)),
            *(_DWORD *)(a3 + 44),
            *(unsigned __int16 *)(a2 + 166));
        }
      }
      else
      {
        *(_DWORD *)(a2 + 816) |= 0x4000000u;
      }
    }
    if ( v18 != (_DWORD)v118 )
    {
      TcpTcbReassemblyInsertSegment(a2, *((_QWORD *)v406 + 1), v18, v16);
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      return 0;
    }
    v126 = v399;
    if ( (*(_DWORD *)(a2 + 816) & 0x20) == 0 && (int)(v399 + v18 - *(_DWORD *)(a2 + 548)) > 0 )
    {
      v242 = *(_QWORD *)(a2 + 928);
      v243 = *(_QWORD *)(a2 + 24);
      *(_DWORD *)(a2 + 548) = *v53 + *(_DWORD *)(a2 + 552);
      if ( !NlppIsReachabilityInformationCurrent(v243, v242) )
      {
        v259 = (unsigned int *)v433;
        *(_DWORD *)(a2 + 116) |= 0x20000u;
        TcpTcbDelay(a2, *v259);
      }
      TcpTcbIncrementReceiverDetectionRound(a2);
      v126 = v399;
    }
    v127 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)*((_QWORD *)v406 + 1);
    *((_QWORD *)v406 + 1) = 0LL;
    v128 = *(_DWORD *)(a2 + 120);
    ExtendedParameters.0 = v127;
    *(_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B *)&v435.Data1 = v127;
    if ( (v128 & 0x40) == 0 )
    {
      break;
    }
    v354 = TcpCanonicalizeUrgentTcbDatagram(
             a2,
             (__int64)&v435,
             (__int64 *)&ExtendedParameters,
             v126 - (v16 & 1u),
             v18,
             &v396);
    v132 = v396;
    v131 = v354;
    if ( (v396 & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      v361 = *(_QWORD *)&v435.Data1;
      if ( *(_QWORD *)&v435.Data1 )
      {
        v362 = (__int64)ExtendedParameters.0;
        v363 = (unsigned int *)v433;
        **(_QWORD **)&ExtendedParameters.0 = 0LL;
        TcpNetBufferListChainDelay(v361, v362, *v363);
      }
      goto LABEL_288;
    }
    if ( !v354 )
    {
      v359 = *(_QWORD *)&v435.Data1;
      v133 = (unsigned int *)v433;
      if ( *(_QWORD *)&v435.Data1 )
      {
        v360 = (__int64)ExtendedParameters.0;
        **(_QWORD **)&ExtendedParameters.0 = 0LL;
        TcpNetBufferListChainDelay(v359, v360, *v133);
      }
      goto LABEL_192;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) != 0 )
    {
      v355 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
      v356 = 1;
    }
    else
    {
      v355 = (KSPIN_LOCK *)(a2 + 560);
      v356 = 0;
    }
    v386 = *(_DWORD *)(v433 + 4);
    v384 = *(_DWORD *)v433;
    if ( (*(_DWORD *)(a2 + 816) & 0x400) != 0 )
    {
      TcpInspectReceive(
        (LARGE_INTEGER *)a2,
        v355,
        *(__int64 **)&v435.Data1,
        *(_QWORD *)&ExtendedParameters.0,
        v131,
        v384,
        v386,
        1);
    }
    else
    {
      TcpDeliverReceive(
        (LARGE_INTEGER *)a2,
        v355,
        *(__int64 **)&v435.Data1,
        *(_QWORD *)&ExtendedParameters.0,
        v131,
        v384,
        v386,
        1);
    }
    v357 = *(_DWORD *)(a2 + 116);
    if ( (v357 & 4) == 0 || ((v357 >> 25) & 1) == v356 )
    {
      goto LABEL_327;
    }
    v16 = 0;
    v118 = *v53 + (unsigned int)TcpExpectedReceiveNext((_QWORD *)a2);
    v396 = 0;
    v18 = v118;
    v404 = v118;
    v119 = *(_DWORD *)(a2 + 108);
    v54 = 0;
    v399 = 0;
    if ( v119 < 4 )
    {
      goto LABEL_847;
    }
    v121 = (_BYTE *)v405;
    v120 = (_BYTE *)(a2 + 800);
  }
  if ( v127 )
  {
    v129 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v127 + 8LL) + 24LL);
  }
  else
  {
    v129 = 0;
  }
  LODWORD(v131) = TcpTcbReassemblyRetrieveSegments(a2, (__int64 *)&v435, &ExtendedParameters, v18, v126 + v18, &v396)
                + v129;
  if ( (_DWORD)v131 )
  {
    if ( (*(_DWORD *)(a2 + 816) & 0x400) == 0 )
    {
      v132 = v396;
      if ( (v396 & 1) != 0 )
      {
        *(_DWORD *)(a2 + 120) |= 8u;
      }
      v133 = (unsigned int *)v433;
      TcpDeliverReceive(
        (LARGE_INTEGER *)a2,
        (KSPIN_LOCK *)(a2 + 560),
        *(__int64 **)&v435.Data1,
        *(_QWORD *)&ExtendedParameters.0,
        (unsigned int)v131,
        *(_DWORD *)v433,
        *(_DWORD *)(v433 + 4),
        1);
      goto LABEL_192;
    }
    v133 = (unsigned int *)v433;
    TcpInspectReceive(
      (LARGE_INTEGER *)a2,
      (PKSPIN_LOCK)(a2 + 560),
      *(__int64 **)&v435.Data1,
      *(_QWORD *)&ExtendedParameters.0,
      (unsigned int)v131,
      *(_DWORD *)v433,
      *(_DWORD *)(v433 + 4),
      1);
    v132 = v396;
    if ( (v396 & 1) == 0 )
    {
      goto LABEL_192;
    }
    *(_DWORD *)(a2 + 120) |= 8u;
    if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0 )
    {
      goto LABEL_192;
    }
LABEL_455:
    TcpInspectFin((LARGE_INTEGER *)a2, (__int64)v130);
    goto LABEL_192;
  }
  v183 = *(_QWORD *)&v435.Data1;
  v133 = (unsigned int *)v433;
  if ( *(_QWORD *)&v435.Data1 )
  {
    v184 = ExtendedParameters.0;
    **(_QWORD **)&ExtendedParameters.0 = 0LL;
    v185 = *v133;
    v130 = (char *)qword_1C0223158 + 64 * (unsigned __int64)*v133;
    if ( *((_QWORD *)v130 + 5) )
    {
      **((_QWORD **)v130 + 6) = v183;
    }
    else
    {
      *((_QWORD *)v130 + 5) = v183;
    }
    *((_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B *)v130 + 6) = v184;
    if ( !*(_DWORD *)v130 )
    {
      v364 = TcpQueryMicrosecondCount(v185, 0);
      TcpDeferExecution(v364 / 0x3E8, v185);
    }
  }
  v132 = v396;
  if ( (v396 & 1) != 0 )
  {
    *(_DWORD *)(a2 + 120) |= 8u;
    if ( (*(_DWORD *)(a2 + 816) & 0x400) != 0 )
    {
      goto LABEL_455;
    }
    v186 = *(_QWORD **)(a2 + 664);
    if ( v186 )
    {
      v187 = v186[4] + v186[10] + v186[9];
    }
    else
    {
      v187 = 0LL;
    }
    if ( !(v187 + *(_QWORD *)(a2 + 592) + *(_QWORD *)(a2 + 632) + *(_QWORD *)(a2 + 640)) )
    {
      v188 = *(unsigned int *)(a2 + 116);
      if ( (v188 & 0x80u) == 0LL )
      {
        TcpAcceptFin((LARGE_INTEGER *)a2, v188);
        LODWORD(v188) = *(_DWORD *)(a2 + 116);
      }
      if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
      {
        goto LABEL_327;
      }
      v189 = *(_QWORD *)(a2 + 664);
      v190 = v189 ? *(_QWORD *)(v189 + 24) : 0LL;
      if ( *(_QWORD *)(a2 + 584) + v190 )
      {
        goto LABEL_327;
      }
      if ( (v188 & 0x100) != 0 )
      {
        goto LABEL_327;
      }
      v449 = 0;
      v448 = 0LL;
      if ( (v188 & 0x200000) != 0 )
      {
        goto LABEL_327;
      }
      if ( *(_QWORD *)(a2 + 568) || v189 && *(_QWORD *)(v189 + 8) )
      {
        TcpFlushRequestReceive((LARGE_INTEGER *)a2, 0);
      }
      v191 = *(_DWORD *)(a2 + 116);
      if ( (v191 & 0x100) != 0 )
      {
        goto LABEL_327;
      }
      v192 = v191 | 0x100;
      *(_DWORD *)(a2 + 116) = v192;
      v193 = v192;
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
      {
        v193 = v192;
        if ( (unk_1C0222703 & 1) != 0 )
        {
          LODWORD(v393) = *v53;
          LODWORD(v391) = 0;
          LODWORD(v390) = 0;
          LODWORD(v389) = 0;
          *(_DWORD *)v387 = 0;
          *(_QWORD *)v446.Data4 = 0LL;
          *(_QWORD *)&v446.Data1 = a2;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_DELIVERY_FIN,
            &v446,
            a2,
            a2 + 560,
            0LL,
            0LL,
            *(_QWORD *)v387,
            0LL,
            v389,
            v390,
            v391,
            v393);
          v193 = *(_DWORD *)(a2 + 116);
        }
      }
      *(_DWORD *)(a2 + 116) = v193 | 0x200000;
      *(_QWORD *)(a2 + 560) = &v448;
      KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
      v194 = *(_QWORD *)(a2 + 88);
      v195 = *(_QWORD *)(a2 + 96);
      v401 = 2;
      (*(void (__fastcall **)(__int64, unsigned int *))(v194 + 8))(v195, &v401);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
      TcpLeaveTcbDelivery((LARGE_INTEGER *)a2, (LARGE_INTEGER *)(a2 + 560), 0);
      if ( (*(_DWORD *)(a2 + 120) & 2) != 0 || (*(_DWORD *)(a2 + 116) & 4) != 0 )
      {
LABEL_327:
        v133 = (unsigned int *)v433;
      }
      else
      {
        TcpShutdownTcb((PKSPIN_LOCK)a2, 0, 0, 0);
        v133 = (unsigned int *)v433;
      }
    }
  }
LABEL_192:
  if ( ((unsigned __int8)v132 & ((*(_DWORD *)(a2 + 120) & 0x10) != 0)) != 0 )
  {
    TcpTcbReassemblyEmptyList(a2);
    if ( dword_1C021B774 )
    {
      if ( !TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0 )
      {
        v436 = 0LL;
        if ( (unk_1C0222703 & 4) != 0 )
        {
          v385 = L"FIN received";
          ExtendedParametersCounta[0] = *(_DWORD *)(a2 + 128);
          v436 = (unsigned __int64)a2;
          McTemplateK0pqqzq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            (const GUID *)&v436,
            a2,
            *(_QWORD *)ExtendedParametersCounta);
        }
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0
    || ((v134 = *(_QWORD **)(a2 + 664)) != 0LL ? (v135 = v134[4] + v134[10] + v134[9]) : (v135 = 0LL),
        v135 + *(_QWORD *)(a2 + 592) + *(_QWORD *)(a2 + 632) + *(_QWORD *)(a2 + 640)) )
  {
LABEL_288:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 1;
  }
  if ( (!v410 || !(_DWORD)v131)
    && ((*(_DWORD *)(a2 + 120) & 0x10) == 0 || !*(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL))
    && !(_BYTE)v403 )
  {
    v164 = *(unsigned __int16 *)(a3 + 52);
    v165 = v133[1];
    v166 = *v133;
    v410 = v165;
    v401 = v166;
    if ( !v164 )
    {
      goto LABEL_288;
    }
    while ( 1 )
    {
      --v164;
      v14 = (*(_BYTE *)(a2 + 172))++ == 0xFF;
      v167 = *(_BYTE *)(a2 + 172);
      if ( v14 )
      {
        *(_BYTE *)(a2 + 172) = -1;
      }
      else
      {
        if ( v167 == *(_BYTE *)(a2 + 795) )
        {
          *(_DWORD *)(a2 + 116) |= 0x2000u;
          TcpTcbDelay(a2, v166);
          if ( v164 )
          {
            v256 = *(unsigned __int8 *)(a2 + 172);
            if ( (unsigned int)(v164 + v256) > 0xFF )
            {
              *(_BYTE *)(a2 + 172) = -1;
            }
            else
            {
              *(_BYTE *)(a2 + 172) = v164 + v256;
            }
          }
          goto LABEL_288;
        }
        if ( v167 == 1 )
        {
          v168 = *(unsigned __int16 *)(a2 + 792);
          v169 = *(_QWORD *)(a2 + 56);
          v170 = *(_DWORD *)(a2 + 116);
          LODWORD(v407) = v168;
          v404 = v169;
          memset(v415, 0, 24);
          if ( (v170 & 8) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
            v169 = v404;
            v166 = v401;
          }
          v171 = v168 + v165;
          if ( v168 + v165 != *(_DWORD *)(a2 + 1196) )
          {
            if ( !v171 )
            {
              v171 = 1;
            }
            *(_DWORD *)(a2 + 1196) = v171;
            v172 = *(_DWORD *)(a2 + 1184);
            if ( !v172 || v171 - v172 < 0 )
            {
              v229 = PartitionCount;
              v230 = (char *)PartitionTable + 192 * (v169 % (unsigned __int16)PartitionCount);
              v231 = *(PKSPIN_LOCK *)v230;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v230, (PKLOCK_QUEUE_HANDLE)v415);
              while ( *((_DWORD *)v231 + 2) )
              {
                ;
              }
              if ( v229 != PartitionCount )
              {
                v365 = v404;
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v415);
                  v403 = PartitionCount;
                  v230 = (char *)PartitionTable + 192 * (v365 % (unsigned __int16)PartitionCount);
                  v366 = *(PKSPIN_LOCK *)v230;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v230, (PKLOCK_QUEUE_HANDLE)v415);
                  while ( *((_DWORD *)v366 + 2) )
                  {
                    ;
                  }
                }
                while ( v403 != PartitionCount );
              }
              IsTimerWheelSuspended = RtlIsTimerWheelSuspended(*((_QWORD *)v230 + 8));
              v165 = v410;
              if ( IsTimerWheelSuspended )
              {
                RtlResumeTimerWheel(*((_QWORD *)v230 + 8), v410);
              }
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v230 + 8), a2 + 1168) )
              {
                v233 = *(_DWORD *)(a2 + 1184);
                v234 = *((_DWORD *)v230 + 40);
                if ( v233 )
                {
                  if ( !v234 || v233 - v234 < 0 )
                  {
                    *((_DWORD *)v230 + 40) = v233;
                    v235 = 0xAAAAAAAAAAAAAAABuLL * ((v230 - (_BYTE *)PartitionTable) >> 6);
                    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                    TcpTimerUpdateNextExpirationTick(
                      &TimerTable[51 * ((unsigned int)v235 % ActiveProcessorCount)],
                      v233);
                  }
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v415);
              v166 = v401;
              v168 = v407;
            }
          }
          if ( (unk_1C0222702 & 8) != 0 )
          {
            v367 = 51LL * v166;
            v368 = TimerTable[v367 + 4];
            v369 = v368 - 1;
            if ( !v368 )
            {
              v369 = 2;
            }
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
            {
              v437 = (unsigned __int64)a2;
              LODWORD(v385) = v166;
              LODWORD(v377) = v168;
              ExtendedParametersCounta[0] = 2;
              McTemplateK0pqqqxxii_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                51LL * v166 + v369,
                (const GUID *)&v437,
                a2,
                *(_QWORD *)ExtendedParametersCounta,
                v377,
                v385,
                TimerTable[v367 + 3],
                TimerTable[v367 + 2],
                TimerTable[51 * v166 + 5 + v369],
                TimerTable[51 * v166 + 8 + v369]);
              v166 = v401;
            }
          }
        }
      }
      if ( !v164 )
      {
        goto LABEL_288;
      }
    }
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
  return 1;
}
