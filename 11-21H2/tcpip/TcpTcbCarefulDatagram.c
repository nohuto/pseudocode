/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C0076140
 * Callers:
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 * Callees:
 *     RLedbatDataReceive @ 0x1C0001464 (RLedbatDataReceive.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001C08 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001DBC (TcpTcbSignalNotificationChannelEvent.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpComputeBacklogTcbSend @ 0x1C0002370 (TcpComputeBacklogTcbSend.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E9F0 (TcpTcbHeaderSend.c)
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpScheduleFlushDelay @ 0x1C0044ABC (TcpScheduleFlushDelay.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     TcpApplySynOptionsToTcb @ 0x1C004EE30 (TcpApplySynOptionsToTcb.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     TcpInspectFin @ 0x1C006445C (TcpInspectFin.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0064820 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00658D4 (TcpTimerUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0066550 (RtlStartTimerWheelEntryTimer.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpBwUpdateEre @ 0x1C0072670 (TcpBwUpdateEre.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0073B4C (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0073D4C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0076034 (AleNotifyEndpointDeactivate.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00813F0 (TcpBwUpdateCwndEstimate.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpValidateSynOptions @ 0x1C00862DC (TcpValidateSynOptions.c)
 *     TcpDisconnectTcbComplete @ 0x1C0089BBC (TcpDisconnectTcbComplete.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0089CA4 (NlppIsReachabilityInformationCurrent.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C008C3E8 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009720C (TcpDropSynRcvdFromPartition.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00AEBAC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B1800 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C00B1954 (TcpUpdateTcbSend.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B1FB0 (TcpTcbReassemblySetDsack.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C012DD74 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C012E150 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C012E330 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C012E6EC (TcpAllocateUrgentTcbDelivery.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012E73C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpExpectedReceiveNext @ 0x1C012EC4C (TcpExpectedReceiveNext.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C012F024 (TcpSelectUrgentTcbDelivery.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012F3F0 (TcpTryToStartSynOrRstValidation.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     TcpBeginProbeTcbSend @ 0x1C0133D48 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0133F7C (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C0134068 (TcpEndProbeTcbSend.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0138C54 (TcpSetFastopenPathInfoTcb.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C013B240 (TcpSignalUrgentTcbDelivery.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C013EBEC (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 *     CcmClientEcnEcho @ 0x1C013F88C (CcmClientEcnEcho.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C013FA98 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0140864 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C01408A4 (TcpTcbReassemblyEmptyList.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 *     TcpSwitchTcbInput @ 0x1C0141D9C (TcpSwitchTcbInput.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01C2EA0 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        volatile signed __int32 *a4,
        unsigned int *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  _QWORD *v7; // rbx
  int v8; // r15d
  __int64 v11; // r9
  bool v12; // zf
  __int64 v13; // rax
  unsigned __int8 *v14; // r8
  char v15; // r12
  int v16; // r11d
  int v17; // r10d
  unsigned int v18; // r13d
  unsigned int v19; // esi
  char v20; // bl
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  __int64 v24; // rcx
  ADDRESS_FAMILY v25; // r12
  unsigned __int8 v26; // r14
  ADDRESS_FAMILY v27; // bx
  char v28; // r11
  char *v29; // rsi
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // r8
  int v33; // r11d
  unsigned int v34; // r13d
  __int16 v35; // ax
  __int64 v36; // rdx
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  unsigned int v40; // eax
  unsigned int *v41; // rbx
  int v42; // edx
  unsigned int v43; // eax
  unsigned int *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r13
  unsigned int v48; // esi
  int v49; // ebx
  __int64 v50; // r10
  int v51; // eax
  __int64 v52; // r10
  __int64 v53; // rbx
  __int16 v54; // ax
  unsigned __int16 v55; // dx
  __int64 v56; // r9
  __int64 v57; // r8
  unsigned __int64 v58; // rcx
  int v59; // eax
  int v60; // eax
  unsigned int v61; // ebx
  unsigned __int64 v62; // rdx
  char *v63; // r8
  unsigned __int64 v64; // rax
  unsigned int *v65; // r9
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rcx
  volatile signed __int32 *v69; // r8
  volatile signed __int32 *v70; // rdx
  volatile signed __int32 *v71; // rcx
  int v72; // r14d
  int v73; // esi
  int v74; // eax
  char v75; // r12
  unsigned int v76; // eax
  unsigned __int8 *v77; // rcx
  unsigned __int8 *v78; // r8
  unsigned __int64 v79; // rax
  signed __int64 v80; // rdx
  signed __int64 v81; // rdx
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rdx
  int v85; // ecx
  _QWORD *v86; // rdx
  __int64 v87; // rcx
  unsigned int v88; // ebx
  unsigned int v89; // esi
  unsigned int v90; // esi
  char v91; // r14
  __int64 v92; // rdx
  __int64 v93; // rax
  int v94; // eax
  unsigned int v95; // ecx
  int v96; // r9d
  int v97; // r8d
  int v98; // eax
  int v99; // ecx
  __int64 v100; // r14
  unsigned int v101; // ecx
  unsigned int v102; // eax
  int v103; // ecx
  int v104; // eax
  __int64 v105; // rcx
  __int64 v106; // rcx
  ADDRESS_FAMILY v107; // r12
  unsigned __int8 v108; // r14
  ADDRESS_FAMILY v109; // bx
  char v110; // r10
  char *v111; // rax
  __int64 v112; // rsi
  int v113; // ebx
  UCHAR v114; // al
  __int64 v115; // r8
  int v116; // eax
  char **v117; // rcx
  char *v118; // rcx
  char v119; // al
  __int64 v120; // rcx
  ADDRESS_FAMILY v121; // r12
  unsigned __int8 v122; // r14
  ADDRESS_FAMILY v123; // bx
  char v124; // r10
  char *v125; // rax
  __int64 v126; // rsi
  int v127; // ebx
  UCHAR v128; // al
  __int64 v129; // r8
  unsigned int v130; // eax
  __int64 v131; // rcx
  unsigned int v132; // r14d
  unsigned int v133; // esi
  int v134; // r13d
  __int64 v135; // rbx
  int v136; // eax
  int v137; // edx
  int v138; // eax
  __int64 v139; // rbx
  __int16 v140; // ax
  unsigned __int16 v141; // dx
  __int64 v142; // r8
  unsigned __int64 v143; // rcx
  int v144; // r13d
  unsigned int v145; // ecx
  __int64 v146; // rsi
  KSPIN_LOCK v147; // rbx
  KSPIN_LOCK v148; // rbx
  KSPIN_LOCK *v149; // r14
  int v150; // edx
  int v151; // ecx
  char v152; // r12
  int v153; // r8d
  unsigned __int8 v154; // r14
  char v155; // dl
  unsigned __int8 v156; // cl
  __int64 v157; // rax
  unsigned int v158; // eax
  __int16 v159; // ax
  unsigned __int64 v160; // rcx
  unsigned int v161; // edx
  unsigned __int64 v162; // rdx
  unsigned __int64 v163; // kr00_8
  unsigned __int64 v164; // r12
  unsigned int v165; // eax
  unsigned int v166; // ecx
  _OWORD *v167; // rax
  ADDRESS_FAMILY v168; // r13
  __int16 v169; // dx
  int v170; // r8d
  __int64 v171; // rcx
  ADDRESS_FAMILY v172; // r14
  unsigned __int8 v173; // r13
  char v174; // r10
  ADDRESS_FAMILY v175; // bx
  char *v176; // rsi
  int v177; // ebx
  UCHAR v178; // al
  __int64 v179; // rdx
  int v180; // ecx
  int v181; // r14d
  unsigned int *v182; // rbx
  __int64 v183; // rsi
  unsigned int v184; // edx
  unsigned int v185; // eax
  unsigned int v186; // r14d
  unsigned int *v187; // rcx
  int v188; // eax
  __int64 v189; // rdx
  __int64 v190; // rax
  __int64 v191; // rcx
  volatile signed __int32 *v192; // r8
  volatile signed __int32 *v193; // rdx
  volatile signed __int32 *v194; // r9
  volatile signed __int32 *v195; // rcx
  int v196; // esi
  __int64 v197; // r8
  __int64 v198; // rsi
  volatile signed __int32 *v199; // r8
  volatile signed __int32 *v200; // rdx
  volatile signed __int32 *v201; // r9
  volatile signed __int32 *v202; // rcx
  unsigned int v203; // edx
  unsigned int v204; // eax
  unsigned int *v205; // rcx
  unsigned int *v206; // rcx
  unsigned int v207; // ebx
  char v208; // r10
  unsigned int v209; // eax
  unsigned int v210; // r8d
  unsigned int v211; // ecx
  unsigned int v212; // r9d
  unsigned __int8 v213; // dl
  unsigned int v214; // r11d
  unsigned int v215; // ecx
  unsigned int v216; // r9d
  int v217; // eax
  char v218; // r11
  __int64 v219; // r8
  __int64 v220; // rdx
  unsigned __int64 v221; // r8
  unsigned __int128 v222; // rax
  unsigned int *v223; // rbx
  __int64 v224; // r8
  unsigned int *v225; // r14
  char v226; // bl
  unsigned int v227; // esi
  int v228; // ecx
  char v229; // al
  unsigned __int16 v230; // cx
  bool v231; // cc
  bool v232; // bl
  unsigned int v233; // eax
  unsigned int *v234; // rcx
  unsigned int v235; // esi
  char v236; // r10
  int v237; // eax
  unsigned int v238; // ecx
  unsigned int v239; // r11d
  unsigned int v240; // ecx
  int v241; // eax
  char v242; // r11
  __int16 v243; // ax
  unsigned int *v244; // rcx
  unsigned int v245; // ebx
  unsigned __int64 v246; // rdx
  char *v247; // r8
  unsigned __int64 MicrosecondCount; // rax
  __int64 v249; // r8
  __int16 v250; // cx
  int v251; // ecx
  __int64 v252; // r9
  __int64 v253; // r8
  unsigned __int64 v254; // rcx
  int v255; // eax
  __int64 v256; // rcx
  unsigned int LockArray_high; // r12d
  unsigned __int64 v258; // rbx
  KSPIN_LOCK v259; // rbx
  KSPIN_LOCK *v260; // rsi
  __int64 v261; // rsi
  __int64 v262; // rdx
  int v263; // r13d
  unsigned __int64 v264; // rbx
  __int64 v265; // rsi
  __int64 v266; // r9
  __int16 v267; // ax
  unsigned __int16 v268; // dx
  unsigned int v269; // edx
  __int16 v270; // cx
  int v271; // ebx
  __int16 v272; // ax
  __int64 *v273; // r9
  __int16 v274; // r8
  __int16 v275; // r11
  __int64 v276; // rax
  __int64 v277; // r10
  __int64 v278; // rdx
  __int64 *v279; // rcx
  int v280; // edx
  int v281; // r9d
  unsigned __int64 v282; // r12
  unsigned __int64 v283; // r14
  PRTL_DYNAMIC_HASH_TABLE *v284; // rbx
  PKSPIN_LOCK v285; // rsi
  __int16 v286; // r14
  PKSPIN_LOCK v287; // rsi
  unsigned __int64 v288; // r12
  __int16 v289; // r14
  PRTL_DYNAMIC_HASH_TABLE *v290; // rbx
  PKSPIN_LOCK v291; // rsi
  __int16 v292; // r14
  PKSPIN_LOCK v293; // rsi
  __int64 v294; // rbx
  int v295; // eax
  __int64 v296; // rsi
  signed __int32 v297; // ecx
  unsigned __int8 *v298; // rsi
  __int64 v299; // rax
  volatile signed __int32 *v300; // r14
  __int64 v301; // rcx
  ADDRESS_FAMILY v302; // bx
  unsigned __int8 v303; // r12
  char v304; // dl
  char *v305; // rsi
  int v306; // ebx
  UCHAR v307; // al
  __int64 v308; // rdx
  int v309; // esi
  unsigned __int64 v310; // rax
  __int64 v311; // rax
  int v312; // ecx
  __int64 v313; // rdx
  __int64 v314; // rax
  int v315; // ecx
  __int64 v316; // rdx
  __int64 v317; // r8
  __int64 v318; // r9
  _QWORD *v319; // rcx
  __int64 v320; // rdx
  int v321; // esi
  int v322; // eax
  unsigned int v323; // r13d
  __int64 v324; // rdx
  int v325; // ecx
  char v326; // al
  char v327; // al
  __int64 v328; // rcx
  unsigned int v329; // r8d
  __int64 v330; // rdx
  __int64 v331; // rcx
  unsigned int *v332; // rax
  KSPIN_LOCK *v333; // rcx
  char v334; // al
  unsigned int v335; // eax
  unsigned __int64 v336; // rdx
  __int64 v337; // r8
  __int64 v338; // r9
  __int64 v339; // rsi
  KSPIN_LOCK *v340; // rdx
  int v341; // ebx
  unsigned int *v342; // r12
  unsigned int v343; // eax
  int v344; // eax
  KSPIN_LOCK *v345; // rcx
  KSPIN_LOCK *v346; // rdx
  KSPIN_LOCK *v347; // rcx
  KSPIN_LOCK *v348; // rdx
  unsigned int *v349; // rax
  int v351; // esi
  KSPIN_LOCK *v352; // r8
  KSPIN_LOCK *v353; // r9
  unsigned int v354; // ebx
  unsigned __int64 v355; // rax
  _QWORD *v356; // rax
  __int64 v357; // rcx
  int v358; // ecx
  int v359; // ecx
  int v360; // edx
  __int64 v361; // rcx
  int v362; // ecx
  int v363; // ecx
  int v364; // edx
  __int64 v365; // rax
  __int64 v366; // rcx
  _QWORD *v367; // rax
  __int64 v368; // rcx
  unsigned int v369; // r14d
  unsigned int v370; // esi
  int v371; // r13d
  char v372; // al
  unsigned int v373; // ebx
  unsigned __int64 v374; // r12
  int v375; // eax
  int v376; // eax
  __int16 v377; // r14
  char *v378; // rbx
  PKSPIN_LOCK v379; // rsi
  __int16 v380; // r14
  PKSPIN_LOCK v381; // rsi
  char IsTimerWheelSuspended; // al
  int v383; // esi
  int v384; // ecx
  unsigned __int64 v385; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 v387; // r9
  int v388; // eax
  int v389; // eax
  char *v390; // rax
  unsigned __int64 v391; // rcx
  unsigned __int64 v392; // rdx
  int v393; // ecx
  int v394; // [rsp+20h] [rbp-E0h]
  int v395; // [rsp+20h] [rbp-E0h]
  int v396; // [rsp+20h] [rbp-E0h]
  char v397; // [rsp+20h] [rbp-E0h]
  char v398; // [rsp+20h] [rbp-E0h]
  __int64 v399; // [rsp+28h] [rbp-D8h]
  __int64 v400; // [rsp+28h] [rbp-D8h]
  char v401; // [rsp+28h] [rbp-D8h]
  char v402; // [rsp+28h] [rbp-D8h]
  char v403; // [rsp+28h] [rbp-D8h]
  int v404; // [rsp+28h] [rbp-D8h]
  int v405; // [rsp+28h] [rbp-D8h]
  int v406; // [rsp+28h] [rbp-D8h]
  char v407; // [rsp+28h] [rbp-D8h]
  char v408; // [rsp+28h] [rbp-D8h]
  __int64 v409; // [rsp+28h] [rbp-D8h]
  __int64 v410; // [rsp+28h] [rbp-D8h]
  char v411; // [rsp+28h] [rbp-D8h]
  char v412; // [rsp+28h] [rbp-D8h]
  __int64 v413; // [rsp+30h] [rbp-D0h]
  int v414; // [rsp+30h] [rbp-D0h]
  int v415; // [rsp+30h] [rbp-D0h]
  int v416; // [rsp+30h] [rbp-D0h]
  __int64 v417; // [rsp+38h] [rbp-C8h]
  char v418; // [rsp+38h] [rbp-C8h]
  int v419; // [rsp+38h] [rbp-C8h]
  char v420; // [rsp+38h] [rbp-C8h]
  int v421; // [rsp+60h] [rbp-A0h]
  char v422[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v423; // [rsp+74h] [rbp-8Ch]
  KSPIN_LOCK *v424; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK *v425; // [rsp+80h] [rbp-80h] BYREF
  char v426; // [rsp+88h] [rbp-78h]
  unsigned int v427; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v428; // [rsp+90h] [rbp-70h]
  int v429; // [rsp+94h] [rbp-6Ch] BYREF
  volatile signed __int32 *v430; // [rsp+98h] [rbp-68h]
  unsigned int v431; // [rsp+A0h] [rbp-60h]
  __int64 v432; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int8 *v433; // [rsp+B0h] [rbp-50h] BYREF
  volatile signed __int32 *v434; // [rsp+B8h] [rbp-48h] BYREF
  volatile signed __int32 *v435; // [rsp+C0h] [rbp-40h] BYREF
  _WORD Argument2[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v437; // [rsp+CCh] [rbp-34h]
  __int64 v438; // [rsp+D0h] [rbp-30h]
  __int64 v439; // [rsp+D8h] [rbp-28h]
  __int64 v440; // [rsp+E0h] [rbp-20h]
  __int16 v441; // [rsp+E8h] [rbp-18h]
  __int16 v442; // [rsp+EAh] [rbp-16h]
  int v443; // [rsp+ECh] [rbp-14h]
  int v444; // [rsp+F0h] [rbp-10h]
  int v445; // [rsp+F4h] [rbp-Ch]
  struct _KLOCK_QUEUE_HANDLE v446; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v447; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v448; // [rsp+128h] [rbp+28h] BYREF
  __int128 v449; // [rsp+140h] [rbp+40h] BYREF
  __int128 v450; // [rsp+150h] [rbp+50h]
  __int64 v451; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE v452; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v454; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v455; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v456; // [rsp+1C8h] [rbp+C8h]
  __int64 v457; // [rsp+1D8h] [rbp+D8h]
  unsigned int *v458[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v459; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v460[2]; // [rsp+200h] [rbp+100h] BYREF
  __int128 v461; // [rsp+210h] [rbp+110h] BYREF
  __int128 v462; // [rsp+220h] [rbp+120h] BYREF
  unsigned __int64 v463; // [rsp+230h] [rbp+130h] BYREF
  __int64 v464; // [rsp+238h] [rbp+138h]
  __int128 v465; // [rsp+240h] [rbp+140h] BYREF
  __int128 v466; // [rsp+250h] [rbp+150h] BYREF
  __int128 v467; // [rsp+260h] [rbp+160h] BYREF
  __int128 v468; // [rsp+270h] [rbp+170h] BYREF
  __int128 v469; // [rsp+280h] [rbp+180h] BYREF
  __int128 v470; // [rsp+290h] [rbp+190h] BYREF
  __int128 v471; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v472[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v473[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v474[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v475[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v476[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _QWORD v477[2]; // [rsp+300h] [rbp+200h] BYREF
  _QWORD v478[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v479[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v480[2]; // [rsp+330h] [rbp+230h] BYREF
  __int128 v481; // [rsp+340h] [rbp+240h] BYREF
  char v482; // [rsp+350h] [rbp+250h]

  v7 = a3;
  v8 = 0;
  v432 = a1;
  v460[0] = a6;
  *a6 = 34;
  v430 = a4;
  v11 = (__int64)a5;
  *a7 = -536850433;
  v12 = *(_DWORD *)(a2 + 108) == 2;
  v13 = *a3;
  v14 = (unsigned __int8 *)a3[3];
  v15 = *((_BYTE *)v7 + 48);
  v16 = *((_DWORD *)v7 + 9);
  v17 = *((_DWORD *)v7 + 11);
  v18 = *((_DWORD *)v7 + 8);
  v19 = *((_DWORD *)v7 + 10);
  v433 = v14;
  *(_QWORD *)&v462 = v7;
  *(_QWORD *)&v459 = a7;
  v458[0] = a5;
  v426 = 0;
  v431 = 0;
  v435 = 0LL;
  v434 = 0LL;
  v427 = 0;
  *(_QWORD *)&v461 = v13;
  LODWORD(v424) = v16;
  v422[0] = v15;
  LODWORD(v425) = v17;
  v423 = v18;
  v428 = v19;
  if ( !v12 )
  {
    if ( !*((_BYTE *)v7 + 49) )
    {
      v77 = v14 + 20;
      v78 = &v14[4 * (v14[12] >> 4)];
      v7[1] = 0LL;
      v7[2] = 0LL;
      if ( v77 < v78 )
      {
        while ( *v77 )
        {
          if ( *v77 == 1 )
          {
            ++v77;
          }
          else if ( *v77 == 5 )
          {
            if ( (unsigned __int64)(v78 - v77) < 2 )
              break;
            v81 = v77[1];
            if ( v78 - v77 < v81 || (unsigned __int8)v81 < 2u || (((_BYTE)v81 - 2) & 7) != 0 )
              break;
            v7[2] = v77;
            v77 += v77[1];
          }
          else
          {
            v79 = v78 - v77;
            if ( *v77 == 8 )
            {
              if ( v79 < 0xA || v77[1] != 10 )
                break;
              v7[1] = v77;
              v77 += 10;
            }
            else
            {
              if ( v79 < 2 )
                break;
              v80 = v77[1];
              if ( v78 - v77 < v80 || (unsigned __int8)v80 < 2u )
                break;
              v77 += v80;
            }
          }
          if ( v77 >= v78 )
            break;
        }
      }
    }
    v82 = *(unsigned __int8 *)(a2 + 697);
    if ( (v82 & 4) != 0 && (v15 & 4) == 0 )
    {
      v83 = v7[1];
      if ( v83 )
      {
        if ( a5[1] - *(_DWORD *)(a2 + 636) <= 0x7B98A000
          && (int)(_byteswap_ulong(*(_DWORD *)(v83 + 2)) - *((_DWORD *)v7 + 14) - *(_DWORD *)(a2 + 632)) < 0 )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *(_DWORD *)v460[0] = 13;
          *(_DWORD *)v459 = -536853234;
          return 0;
        }
      }
    }
    v84 = (unsigned __int8)v15;
    LOBYTE(v84) = v15 & 0x12;
    if ( (v15 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
    {
      v85 = *(_DWORD *)(a2 + 432);
      if ( (v15 & 0x17) == 2 )
      {
        if ( (int)(v18 - v85 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 448) - v85) > 0 )
        {
          TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
          TcpTcbSend((PKSPIN_LOCK)a2, 2u, *v458[0], v458[0][1]);
          *(_DWORD *)v460[0] = 15;
          *(_DWORD *)v459 = -536853233;
          return 0;
        }
        if ( v18 == v85 - 1 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0218F10);
          *(_DWORD *)v460[0] = 14;
          *(_DWORD *)v459 = -536853232;
          return 0;
        }
      }
      else
      {
        if ( (int)(v18 - v85 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 448) - v85) > 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0218F10);
          *(_DWORD *)v460[0] = 14;
          *(_DWORD *)v459 = -536853231;
          return 0;
        }
        if ( (_BYTE)v84 == 18
          && (v16 - *(_DWORD *)(a2 + 124) <= 0 || v16 - *(_DWORD *)(a2 + 132) > 0 || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0218F10);
          if ( (byte_1C0219082 & 2) != 0 )
            McTemplateK0qqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C0218F10,
              0);
          *(_DWORD *)v460[0] = 14;
          *(_DWORD *)v459 = -536853230;
          return 0;
        }
      }
    }
    if ( *(_DWORD *)(a2 + 448) )
    {
      v86 = *(_QWORD **)(a2 + 560);
      if ( v86 )
        v87 = v86[4] + v86[9] + v86[10] - v86[11];
      else
        LODWORD(v87) = 0;
      v88 = *(_DWORD *)(a2 + 432)
          + v87
          + *(_DWORD *)(a2 + 488)
          + *(_DWORD *)(a2 + 528)
          + *(_DWORD *)(a2 + 536)
          - *(_DWORD *)(a2 + 544);
      v89 = v18 - v88;
      if ( (int)(v18 - v88) >= 0 )
        goto LABEL_220;
      if ( (int)(v89 + v17) > 0 )
      {
        TcpTcbReassemblySetDsack(a2, v18, v88 - v18);
        v98 = (int)v425;
        if ( (v15 & 2) != 0 )
        {
          v98 = (_DWORD)v425 - 1;
          v15 &= ~2u;
          v422[0] = v15;
        }
        LODWORD(v425) = v89 + v98;
        if ( v89 + v98 )
        {
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v461 + 8) + 8LL), v88 - v18);
        }
        else
        {
          v15 &= ~1u;
          v422[0] = v15;
        }
        v17 = (int)v425;
        goto LABEL_219;
      }
      LODWORD(v425) = 0;
      v90 = v17 - (v15 & 1);
      v17 = 0;
      v91 = v15 & 0x30;
      if ( (v15 & 0x30) != 0 && v16 - *(_DWORD *)(a2 + 124) > 0 && v16 - *(_DWORD *)(a2 + 132) <= 0 )
      {
        if ( v90 )
        {
          TcpTcbReassemblySetDsack(a2, v18, v90);
          v17 = 0;
        }
        v15 &= 0x30u;
        v422[0] = v91;
LABEL_219:
        v18 = v88;
        v423 = v88;
LABEL_220:
        v84 = (unsigned int)(*(_DWORD *)(a2 + 448) + *(_DWORD *)(a2 + 432));
        v99 = v18 - v84;
        if ( (int)(v18 - v84 + v17) > 0 )
        {
          if ( v99 <= 0 )
          {
            if ( (v15 & 1) != 0 )
            {
              --v17;
              v15 &= ~1u;
              v422[0] = v15;
            }
            v100 = v461;
            v101 = v17 + v99;
            LODWORD(v425) = v17 - v101;
            v84 = *(_QWORD *)(*(_QWORD *)(v461 + 8) + 8LL);
            v102 = *(_DWORD *)(v84 + 24);
            if ( v101 > v102 )
            {
              v15 &= ~2u;
              v101 = *(_DWORD *)(v84 + 24);
              v422[0] = v15;
            }
            v11 = (__int64)v458[0];
            *(_DWORD *)(v84 + 88) += v101;
            v16 = (int)v424;
            v7 = (_QWORD *)v462;
            *(_DWORD *)(v84 + 24) = v102 - v101;
LABEL_249:
            if ( (*(_BYTE *)(a2 + 697) & 4) != 0 )
            {
              v105 = v7[1];
              if ( v105 )
              {
                if ( (int)(v18 - *(_DWORD *)(a2 + 648)) <= 0 )
                {
                  *(_DWORD *)(a2 + 632) = _byteswap_ulong(*(_DWORD *)(v105 + 2));
                  *(_DWORD *)(a2 + 636) = *(_DWORD *)(v11 + 4);
                }
              }
            }
            if ( (v15 & 4) != 0 )
            {
              if ( v18 == *(_DWORD *)(a2 + 432) )
              {
                if ( dword_1C02117B4
                  && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0)
                  && (byte_1C0219086 & 2) != 0 )
                {
                  v106 = *(_QWORD *)(a2 + 16);
                  if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
                  {
                    v107 = 23;
                    v108 = 1;
                    v109 = 23;
                    v110 = 1;
                  }
                  else
                  {
                    v108 = 0;
                    v107 = *(_WORD *)(v106 + 24);
                    v110 = 0;
                    v109 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                  }
                  v111 = InetFormatSockAddrAtDispatchLevel(
                           *(_WORD *)(v106 + 24),
                           v110,
                           1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                           *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                           *(_WORD *)(a2 + 114));
                  v464 = 0LL;
                  v112 = (__int64)v111;
                  v463 = a2;
                  v113 = SOCKADDR_SIZE(v109);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a2 + 16),
                    v108,
                    **(_QWORD **)(a2 + 24),
                    *(_WORD *)(a2 + 112));
                  v114 = SOCKADDR_SIZE(v107);
                  McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
                    (unsigned int)&v463,
                    a2,
                    v114,
                    v115,
                    v113,
                    v112,
                    0,
                    0);
                }
                v116 = *(_DWORD *)(a2 + 116) | 0x200;
                *(_DWORD *)(a2 + 116) = v116;
                if ( (v116 & 0x600000) != 0 )
                {
                  v117 = (char **)(a2 + 456);
                  if ( (v116 & 0x200000) == 0 )
                    v117 = *(char ***)(a2 + 560);
                  v118 = *v117;
                  v119 = *v118;
                  if ( (*v118 & 2) == 0 )
                  {
                    *((_DWORD *)v118 + 2) = -1073741299;
                    *v118 = v119 | 2;
                  }
                }
                else if ( (unsigned __int8)TcpShutdownTcb((unsigned int *)a2, -1073741299, 1, 0x11u) )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  TcpCloseTcb((PKSPIN_LOCK)a2, 0LL);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                }
              }
              else if ( (*(_BYTE *)(a2 + 120) & 1) == 0 && (*(_DWORD *)(a2 + 712) & 0x100) == 0 )
              {
                TcpTryToStartSynOrRstValidation(a2, *(unsigned int *)v11, *(unsigned int *)(v11 + 4));
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              *(_DWORD *)v460[0] = 10;
              *(_DWORD *)v459 = -536853226;
              return 0;
            }
            if ( (v15 & 2) != 0 )
            {
              if ( v18 == *(_DWORD *)(a2 + 432) )
              {
                if ( dword_1C02117B4
                  && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0)
                  && (byte_1C0219086 & 2) != 0 )
                {
                  v120 = *(_QWORD *)(a2 + 16);
                  if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
                  {
                    v121 = 23;
                    v122 = 1;
                    v123 = 23;
                    v124 = 1;
                  }
                  else
                  {
                    v122 = 0;
                    v121 = *(_WORD *)(v120 + 24);
                    v124 = 0;
                    v123 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                  }
                  v125 = InetFormatSockAddrAtDispatchLevel(
                           *(_WORD *)(v120 + 24),
                           v124,
                           1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                           *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                           *(_WORD *)(a2 + 114));
                  v464 = 0LL;
                  v126 = (__int64)v125;
                  v463 = a2;
                  v127 = SOCKADDR_SIZE(v123);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a2 + 16),
                    v122,
                    **(_QWORD **)(a2 + 24),
                    *(_WORD *)(a2 + 112));
                  v128 = SOCKADDR_SIZE(v121);
                  McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
                    (unsigned int)&v463,
                    a2,
                    v128,
                    v129,
                    v127,
                    v126,
                    *(_DWORD *)(a2 + 108),
                    0);
                }
                *(_DWORD *)(a2 + 116) |= 0x200u;
                TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                LOBYTE(v413) = *(_BYTE *)(v461 + 16) & 1;
                TcpResetSend(
                  a2,
                  (_DWORD)v433,
                  v432,
                  *(_QWORD *)(v461 + 32),
                  *(_QWORD *)(v461 + 24),
                  *(_DWORD *)(v461 + 20),
                  v413,
                  7);
              }
              else
              {
                if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
                  TcpTryToStartSynOrRstValidation(a2, *(unsigned int *)v11, *(unsigned int *)(v11 + 4));
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
              }
              *(_DWORD *)v460[0] = 11;
              *(_DWORD *)v459 = -536853225;
              return 0;
            }
            if ( (v15 & 0x10) == 0 )
              goto LABEL_920;
            v82 = *(unsigned int *)(a2 + 132);
            if ( v16 != (_DWORD)v82 )
            {
              if ( !*(_QWORD *)(a2 + 344) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
              {
                v84 = 1000LL;
                v130 = 2 * (*(_DWORD *)(a2 + 616) >> 13);
                if ( v130 > 0x3E8 )
                  v84 = v130;
                if ( *(_DWORD *)(v11 + 4) - *(_DWORD *)(a2 + 360) >= (unsigned int)v84 )
                  goto LABEL_920;
              }
              if ( v16 - (int)v82 > 0 || v16 + 2 * *(_DWORD *)(a2 + 152) - *(_DWORD *)(a2 + 124) < 0 )
              {
LABEL_920:
                TcpTcbReassemblyClearDsack(a2, v84, v82, v11);
                if ( *(_DWORD *)(a2 + 108) == 3 && (v15 & 0x10) != 0 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  TcpResetSend(
                    a2,
                    (_DWORD)v433,
                    v432,
                    *(_QWORD *)(v100 + 32),
                    *(_QWORD *)(v100 + 24),
                    *(_DWORD *)(v100 + 20),
                    *(_BYTE *)(v100 + 16) & 1,
                    8);
                }
                else
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                }
                *(_DWORD *)v460[0] = 8;
                *(_DWORD *)v459 = -536853224;
                return 0;
              }
            }
            v131 = *(unsigned int *)(a2 + 712);
            LODWORD(v131) = v131 & 0xDFFFFFFF;
            *(_DWORD *)(a2 + 712) = v131;
            v132 = *(_DWORD *)v11;
            v133 = *(_DWORD *)(v11 + 4);
            if ( (*(_BYTE *)(a2 + 698) & 4) != 0 )
            {
              v134 = *(_DWORD *)(a2 + 668);
              *(_BYTE *)(a2 + 658) = 0;
              v135 = *(_QWORD *)(a2 + 56);
              v136 = *(_DWORD *)(a2 + 116);
              memset(&v452, 0, sizeof(v452));
              if ( (v136 & 8) == 0 )
                MicrosoftTelemetryAssertTriggeredNoArgsKM(v131, 4LL);
              v137 = v133 + v134;
              if ( v133 + v134 != *(_DWORD *)(a2 + 1180) )
              {
                if ( !v137 )
                  v137 = 1;
                *(_DWORD *)(a2 + 1180) = v137;
                v138 = *(_DWORD *)(a2 + 1160);
                if ( !v138 || v137 - v138 < 0 )
                {
                  v139 = TcpGetAndWriteLockPartitionAtDpcLevel(v135, &v452);
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v139 + 64)) )
                    RtlResumeTimerWheel(*(_QWORD *)(v139 + 64), v133);
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v139 + 64), a2 + 1144) )
                    TcpPartitionUpdateNextExpirationTick(v139, *(_DWORD *)(a2 + 1160));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v452);
                }
              }
              if ( (byte_1C0219082 & 8) != 0 )
              {
                v11 = 408LL * v132;
                v140 = *(_WORD *)((char *)TimerTable + v11 + 32);
                v141 = v140 - 1;
                if ( !v140 )
                  v141 = 2;
                if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                {
                  v473[1] = 0LL;
                  v473[0] = a2;
                  McTemplateK0pqqqxxii_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    51 * v132 + v141,
                    (unsigned int)v473,
                    a2,
                    4,
                    v134,
                    v132,
                    *(PKSPIN_LOCK)((char *)TimerTable + v11 + 24),
                    *(PKSPIN_LOCK)((char *)TimerTable + v11 + 16),
                    TimerTable[51 * v132 + 5 + v141],
                    TimerTable[51 * v132 + 8 + v141]);
                }
              }
              if ( (*(_DWORD *)(a2 + 712) & 0x20) == 0 )
              {
                v11 = *(_QWORD *)(a2 + 24);
                v142 = *(_QWORD *)(a2 + 824);
                if ( v11 && v142 )
                {
                  v143 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                  if ( *(_DWORD *)(v11 + 32) == (_DWORD)v143 && *(_DWORD *)(v142 + 24) == (_DWORD)v143 )
                  {
                    v15 = v422[0];
                    goto LABEL_328;
                  }
                  v15 = v422[0];
                }
                *(_DWORD *)(a2 + 116) |= 0x20000u;
                TcpTcbDelay(a2, v132);
              }
            }
            else if ( (v131 & 0x100) != 0 )
            {
              TcpStopTimerTcbAndTraceInternal(a2, 4, 4);
            }
LABEL_328:
            *(_DWORD *)(a2 + 712) &= ~0x100u;
            if ( TcpBatchOptimizationFeatureIsEnabled )
            {
              if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
              {
                v144 = (int)v425;
                v466 = 0LL;
                if ( (byte_1C0219083 & 1) != 0 )
                {
                  v466 = a2;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
                    (unsigned int)&v466,
                    a2,
                    (char)v425,
                    v423,
                    1);
                }
                goto LABEL_340;
              }
            }
            else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
            {
              v144 = (int)v425;
              v465 = 0LL;
              if ( (byte_1C0219083 & 1) != 0 )
              {
                LODWORD(v399) = v423;
                v465 = a2;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
                  (unsigned int)&v465,
                  a2,
                  (char)v425,
                  v399);
              }
LABEL_340:
              if ( *(char *)(a2 + 680) >= 0 )
              {
LABEL_385:
                v168 = 23;
                if ( (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
                {
                  v169 = *(_WORD *)(a2 + 122);
                  v11 = 256LL;
                  if ( (v169 & 0x100) == 0
                    && TcpRcvBufTuningAllowed
                    && (*(_BYTE *)(a2 + 703) & 1) == 0
                    && (*(char *)(a2 + 696) >= 0 || (*(_BYTE *)(a2 + 700) & 0x10) != 0)
                    && *(_DWORD *)(a2 + 624) >= 0x3E8u )
                  {
                    v170 = *(_DWORD *)(a2 + 664);
                    if ( (0xFFFF << *(_BYTE *)(a2 + 709)) - v170 >= *(_DWORD *)(a2 + 164) )
                    {
                      *(_DWORD *)(a2 + 704) = v170;
                      *(_WORD *)(a2 + 122) = v169 | 0x100;
                      if ( dword_1C02117B4 )
                      {
                        if ( !TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0 )
                        {
                          v470 = 0LL;
                          if ( (byte_1C0219083 & 8) != 0 )
                          {
                            v171 = *(_QWORD *)(a2 + 16);
                            if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
                            {
                              v172 = 23;
                              v173 = 1;
                              v174 = 1;
                              v175 = 23;
                            }
                            else
                            {
                              v173 = 0;
                              v172 = *(_WORD *)(v171 + 24);
                              v174 = 0;
                              v175 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                            }
                            v176 = InetFormatSockAddrAtDispatchLevel(
                                     *(_WORD *)(v171 + 24),
                                     v174,
                                     1,
                                     *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                                     *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                     *(_WORD *)(a2 + 114));
                            v470 = a2;
                            v177 = SOCKADDR_SIZE(v175);
                            InetFormatLocalSockAddrAtDispatchLevel(
                              *(_QWORD *)(a2 + 16),
                              v173,
                              **(_QWORD **)(a2 + 24),
                              *(_WORD *)(a2 + 112));
                            v178 = SOCKADDR_SIZE(v172);
                            McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCP_AUTOTUNING_BEGIN,
                              (unsigned int)&v470,
                              v178,
                              v179,
                              v177,
                              (__int64)v176,
                              0);
                            v168 = 23;
                          }
                        }
                      }
                    }
                  }
                }
                v180 = *(_DWORD *)(a2 + 108);
                v181 = *(_DWORD *)(a2 + 124);
                if ( v180 == 3 )
                {
                  if ( (int)v424 - v181 <= 0 || (int)v424 - *(_DWORD *)(a2 + 132) > 0 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    LOBYTE(v413) = *(_BYTE *)(v461 + 16) & 1;
                    TcpResetSend(
                      a2,
                      (_DWORD)v433,
                      v432,
                      *(_QWORD *)(v461 + 32),
                      *(_QWORD *)(v461 + 24),
                      *(_DWORD *)(v461 + 20),
                      v413,
                      8);
                    *(_DWORD *)v460[0] = 8;
                    *(_DWORD *)v459 = -536853222;
                    return 0;
                  }
                  v182 = v458[0];
                  v183 = v462;
                  TcpDequeueTcbSend(
                    a2,
                    (unsigned int)v424,
                    *(_QWORD *)(v462 + 8),
                    (__int64)&v435,
                    (__int64)&v434,
                    *v458[0],
                    v458[0][1]);
                  v184 = v428;
                  v185 = *(_DWORD *)(a2 + 152);
                  v186 = v423;
                  if ( v428 > v185 )
                    v185 = v428;
                  *(_DWORD *)(a2 + 148) = v428;
                  v12 = (*(_BYTE *)(a2 + 680) & 0x10) == 0;
                  *(_DWORD *)(a2 + 152) = v185;
                  *(_DWORD *)(a2 + 140) = v186;
                  if ( !v12 )
                  {
                    v187 = *(unsigned int **)(*(_QWORD *)(a2 + 832) + 32LL);
                    if ( *v187 > v184 )
                      *v187 = v184;
                  }
                  if ( *(_QWORD *)(a2 + 344) )
                  {
                    *(_DWORD *)(a2 + 116) |= 0x4000u;
                    TcpTcbDelay(a2, *v182);
                  }
                  if ( (*(_DWORD *)(a2 + 712) & 0x800) != 0 )
                    TcpTryToIncreaseBacklogTcbSend(a2, *v182);
                  if ( dword_1C02117B4
                    && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0)
                    && (byte_1C0219081 & 0x40) != 0 )
                  {
                    v403 = *(_DWORD *)(a2 + 128);
                    v474[1] = 0LL;
                    v474[0] = a2;
                    McTemplateK0qqqp_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v184,
                      (unsigned int)v474,
                      3,
                      4,
                      v403,
                      a2);
                  }
                  *(_DWORD *)(a2 + 108) = 4;
                  KeQuerySystemTimePrecise(a2 + 792);
                  v188 = *(_DWORD *)(a2 + 712);
                  if ( (v188 & 0x1000) != 0 )
                    *(_DWORD *)(a2 + 712) = v188 & 0xFFFF9FFF;
                  if ( (*(_BYTE *)(a2 + 120) & 1) != 0 )
                  {
                    v189 = 192LL * *v182;
                    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v189 + 16);
                    v190 = *(_QWORD *)(a2 + 16);
                    if ( *(_BYTE *)(v190 + 162) )
                    {
                      v191 = v189 + *(_QWORD *)(v190 + 128);
                      if ( _bittest((const signed __int32 *)(a2 + 712), 0xCu) )
                        ++*(_DWORD *)(v191 + 128);
                      else
                        ++*(_DWORD *)(v191 + 132);
                    }
                    if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
                      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
                    else
                      TcpCreateAndAcceptTcbComplete((unsigned __int8 *)a2, (__int64)v182, 0LL);
                  }
                  v192 = v434;
                  v193 = v435;
                  v194 = v430;
                  if ( v435 != v434 )
                  {
                    do
                    {
                      v195 = v193;
                      v193 = *(volatile signed __int32 **)v193;
                      if ( _InterlockedExchangeAdd(v195 + 10, 0xFFFFFFFF) == 1 )
                      {
                        **(_QWORD **)v194 = v195;
                        *(_QWORD *)v194 = **(_QWORD **)v194;
                      }
                    }
                    while ( v193 != v192 );
                    v15 = v422[0];
                    v186 = v423;
                  }
                  **(_QWORD **)v194 = 0LL;
                  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    *(_DWORD *)v460[0] = 19;
                    *(_DWORD *)v459 = -536853223;
                    return 0;
                  }
                  goto LABEL_639;
                }
                v196 = (int)v424;
                v197 = 0x4000LL;
                if ( (int)v424 - v181 > 0 && (int)v424 - *(_DWORD *)(a2 + 132) <= 0 )
                {
                  if ( (*(_DWORD *)(a2 + 712) & 0x1000) != 0
                    && (v15 & 0x40) != 0
                    && (int)v424 - *(_DWORD *)(a2 + 720) > 0 )
                  {
                    CcmClientEcnEcho(a2, (unsigned int)((_DWORD)v424 - v181), 0x4000LL);
                    if ( dword_1C02117B4 )
                    {
                      if ( (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) && (byte_1C0219083 & 1) != 0 )
                      {
                        v418 = *(_DWORD *)(a2 + 164);
                        v414 = *(_DWORD *)(a2 + 124);
                        v404 = *(_DWORD *)(a2 + 196);
                        v394 = *(_DWORD *)(a2 + 192);
                        v475[1] = 0LL;
                        v475[0] = a2;
                        McTemplateK0pqqqqqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_DATA_TRANSFER_ECN,
                          (unsigned int)v475,
                          a2,
                          v394,
                          v404,
                          v414,
                          v418,
                          (char)v424,
                          0,
                          0);
                      }
                    }
                  }
                  v198 = v462;
                  TcpDequeueTcbSend(
                    a2,
                    (unsigned int)v424,
                    *(_QWORD *)(v462 + 8),
                    (__int64)&v435,
                    (__int64)&v434,
                    *v458[0],
                    v458[0][1]);
                  v199 = v434;
                  v200 = v435;
                  v201 = v430;
                  if ( v435 != v434 )
                  {
                    do
                    {
                      v202 = v200;
                      v200 = *(volatile signed __int32 **)v200;
                      if ( _InterlockedExchangeAdd(v202 + 10, 0xFFFFFFFF) == 1 )
                      {
                        **(_QWORD **)v201 = v202;
                        *(_QWORD *)v201 = **(_QWORD **)v201;
                      }
                    }
                    while ( v200 != v199 );
                    v15 = v422[0];
                  }
                  v203 = v428;
                  **(_QWORD **)v201 = 0LL;
                  v204 = *(_DWORD *)(a2 + 152);
                  *(_DWORD *)(a2 + 148) = v203;
                  if ( v203 > v204 )
                    v204 = v203;
                  v12 = (*(_BYTE *)(a2 + 680) & 0x10) == 0;
                  *(_DWORD *)(a2 + 152) = v204;
                  *(_DWORD *)(a2 + 140) = v423;
                  if ( !v12 )
                  {
                    v205 = *(unsigned int **)(*(_QWORD *)(a2 + 832) + 32LL);
                    if ( *v205 > v203 )
                      *v205 = v203;
                  }
                  v206 = v458[0];
                  if ( (*(_DWORD *)(a2 + 712) & 0x800) != 0 )
                  {
                    v207 = *v458[0];
                    v208 = 0;
                    if ( SystemHasMemoryAvailable )
                    {
                      v209 = *(unsigned __int8 *)(a2 + 694);
                      if ( (_BYTE)v209 )
                      {
                        v210 = *(_DWORD *)(a2 + 156);
                        v211 = *(_DWORD *)(a2 + 148) & (-1024 * v209);
                        if ( *(_QWORD *)(a2 + 344) < (unsigned __int64)v210 >> 1
                          || (v212 = *(_DWORD *)(a2 + 192), v212 < (v209 >> 2) + v210)
                          && (v212 >= *(_DWORD *)(a2 + 196) || v212 < v210 - (v209 >> 2))
                          || v210 >= v211 )
                        {
LABEL_481:
                          v206 = v458[0];
                          goto LABEL_482;
                        }
                        *(_DWORD *)(a2 + 156) = v211;
LABEL_475:
                        if ( dword_1C02117B4
                          && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0)
                          && (byte_1C0219082 & 0x10) != 0 )
                        {
                          v476[1] = 0LL;
                          v476[0] = a2;
                          v217 = TcpComputeBacklogTcbSend(a2);
                          McTemplateK0qqqqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_TCB_CHANGE_ISB,
                            (unsigned int)v476,
                            v217,
                            *(_DWORD *)(a2 + 192),
                            v218,
                            *(_DWORD *)(a2 + 344),
                            *(_DWORD *)(a2 + 196));
                        }
                        *(_DWORD *)(a2 + 116) |= 0x10000u;
                        TcpTcbDelay(a2, v207);
                        goto LABEL_481;
                      }
                      v213 = *(_BYTE *)(a2 + 161);
                      if ( v213 < 0xFu )
                      {
                        v214 = *(_DWORD *)(a2 + 148);
                        while ( 1 )
                        {
                          v215 = TcpBackLogRange[v213];
                          if ( v214 < v215 )
                            break;
                          if ( *(_QWORD *)(a2 + 344) < (unsigned __int64)v215 >> 1 )
                            break;
                          v216 = *(_DWORD *)(a2 + 192);
                          if ( v216 < v215 + (v215 >> 2) && (v216 >= *(_DWORD *)(a2 + 196) || v216 < v215 - (v215 >> 2)) )
                            break;
                          ++v213;
                          v208 = 1;
                          *(_BYTE *)(a2 + 161) = v213;
                          if ( v213 >= 0xFu )
                            goto LABEL_475;
                        }
                        if ( !v208 )
                          goto LABEL_481;
                        goto LABEL_475;
                      }
                    }
                  }
LABEL_482:
                  if ( (*(_BYTE *)(a2 + 697) & 1) != 0 && *(_QWORD *)(v198 + 16) )
                  {
                    v219 = v198 + 8;
                    if ( (*(_BYTE *)(a2 + 702) & 0x40) != 0 )
                      TcpReceiveSack(a2, (int)v424, v219, v206, &v427);
                    else
                      TcpEnqueueTcbSack(a2, (_DWORD)v424, v219, *v206, (__int64)&v427);
                  }
                  if ( !TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)a2, (int)v424, v181, (int)v425) )
                    return 0;
LABEL_572:
                  if ( *(_QWORD *)(a2 + 344) || (TcpThFlags[*(int *)(a2 + 108)] & 3) != 0 )
                  {
                    v243 = *(_WORD *)(a2 + 120) & 0x20;
                    if ( *(_DWORD *)(a2 + 148) )
                    {
                      if ( v243 )
                        TcpEndProbeTcbSend(a2);
                      *(_DWORD *)(a2 + 116) |= 0x4000u;
                      v244 = v458[0];
                      v245 = *v458[0];
                      if ( (*(_DWORD *)(a2 + 116) & 0x800000) == 0 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                        *(_DWORD *)(a2 + 116) |= 0x800000u;
                        v246 = a2 + 608;
                        *(_QWORD *)(a2 + 608) = 0LL;
                        v247 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v245;
                        if ( *((_QWORD *)v247 + 1) )
                          **((_QWORD **)v247 + 2) = v246;
                        else
                          *((_QWORD *)v247 + 1) = v246;
                        *((_QWORD *)v247 + 2) = v246;
                        if ( !*(_DWORD *)v247 )
                        {
                          MicrosecondCount = TcpQueryMicrosecondCount(v245, 0);
                          TcpDeferExecution(MicrosecondCount / 0x3E8, v245);
                          DWORD2(v222) = (_DWORD)v424;
                          v15 = v422[0];
                          v223 = v458[0];
                          goto LABEL_597;
                        }
                        v15 = v422[0];
                      }
                      DWORD2(v222) = (_DWORD)v424;
                      v223 = v244;
                      goto LABEL_597;
                    }
                    if ( v243 )
                    {
                      TcpContinueProbeTcbSend(a2);
                      DWORD2(v222) = (_DWORD)v424;
                      v223 = v458[0];
                      goto LABEL_597;
                    }
                    TcpBeginProbeTcbSend(a2, v220, v221, v11);
                  }
                  goto LABEL_577;
                }
                DWORD2(v222) = (_DWORD)v424;
                if ( (int)v424 - *(_DWORD *)(a2 + 132) > 0 )
                {
                  if ( v180 == 6 && !_bittest16((const signed __int16 *)(a2 + 122), 0xCu) )
                    TcpStartTimerTcbAndTraceInternal(
                      a2,
                      0LL,
                      1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                      v458[0][1],
                      *v458[0],
                      0);
                  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                  *(_DWORD *)v460[0] = 8;
                  *(_DWORD *)v459 = -536853220;
                  return 0;
                }
                if ( v180 == 6 )
                {
                  v223 = v458[0];
                  if ( _bittest16((const signed __int16 *)(a2 + 122), 0xCu) )
                  {
LABEL_597:
                    if ( (*(_BYTE *)(a2 + 120) & 4) == 0 )
                      goto LABEL_638;
                    v251 = *(_DWORD *)(a2 + 132);
                    if ( DWORD2(v222) != v251 )
                      goto LABEL_638;
                    if ( (*(_DWORD *)(a2 + 712) & 0x20) == 0 )
                    {
                      v252 = *(_QWORD *)(a2 + 24);
                      v253 = *(_QWORD *)(a2 + 824);
                      *(_DWORD *)(a2 + 144) = v251;
                      if ( v252 && v253 )
                      {
                        v222 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                        v254 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                        if ( *(_DWORD *)(v252 + 32) == (_DWORD)v254 && *(_DWORD *)(v253 + 24) == (_DWORD)v254 )
                        {
                          v15 = v422[0];
                          goto LABEL_607;
                        }
                        v15 = v422[0];
                      }
                      *(_DWORD *)(a2 + 116) |= 0x20000u;
                      TcpTcbDelay(a2, *v223);
                    }
LABEL_607:
                    *(_DWORD *)(a2 + 712) &= ~0x200u;
                    v255 = *(_DWORD *)(a2 + 108);
                    switch ( v255 )
                    {
                      case 5:
                        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                        {
                          v471 = 0LL;
                          if ( (byte_1C0219081 & 0x40) != 0 )
                          {
                            v407 = *(_DWORD *)(a2 + 128);
                            v471 = a2;
                            McTemplateK0qqqp_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              DWORD2(v222),
                              (unsigned int)&v471,
                              5,
                              6,
                              v407,
                              a2);
                          }
                        }
                        *(_DWORD *)(a2 + 116) &= ~0x4000u;
                        *(_DWORD *)(a2 + 108) = 6;
                        KeQuerySystemTimePrecise(a2 + 792);
                        if ( (*(_BYTE *)(a2 + 120) & 0x20) != 0 )
                          TcpEndProbeTcbSend(a2);
                        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                        if ( (TcpStartedModules & 0x100) != 0 )
                        {
                          v259 = MEMORY[0xFFFFF78000000008];
                          v260 = &TimerTable[51 * LockArray_high];
                          if ( MEMORY[0xFFFFF78000000008] != v260[3] )
                          {
                            v260[2] = TcpConvertPerformanceCounterToMicroseconds(
                                        (__int64)&TimerTable[51 * LockArray_high],
                                        MEMORY[0xFFFFF78000000008]);
                            v260[3] = v259;
                          }
                          v258 = v260[2];
                        }
                        else
                        {
                          v258 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                        }
                        v261 = *(_QWORD *)(a2 + 56);
                        v262 = (v258 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                        memset(&v454, 0, sizeof(v454));
                        v263 = 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL);
                        v264 = v258 / 0x3E8;
                        if ( (*(_DWORD *)(a2 + 116) & 8) == 0 )
                          MicrosoftTelemetryAssertTriggeredNoArgsKM(v256, v262);
                        if ( (_DWORD)v264 + v263 != *(_DWORD *)(a2 + 1164)
                          && RtlStartTimerWheelEntryTimer(a2 + 1144, 0, v264 + v263) )
                        {
                          v265 = TcpGetAndWriteLockPartitionAtDpcLevel(v261, &v454);
                          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v265 + 64)) )
                            RtlResumeTimerWheel(*(_QWORD *)(v265 + 64), (unsigned int)v264);
                          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v265 + 64), a2 + 1144) )
                            TcpPartitionUpdateNextExpirationTick(v265, *(_DWORD *)(a2 + 1160));
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v454);
                        }
                        if ( (byte_1C0219082 & 8) != 0 )
                        {
                          v266 = 51LL * LockArray_high;
                          v267 = TimerTable[v266 + 4];
                          v268 = v267 - 1;
                          if ( !v267 )
                            v268 = 2;
                          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                          {
                            v478[1] = 0LL;
                            v478[0] = a2;
                            McTemplateK0pqqqxxii_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              51 * LockArray_high + v268,
                              (unsigned int)v478,
                              a2,
                              0,
                              v263,
                              LockArray_high,
                              TimerTable[v266 + 3],
                              TimerTable[v266 + 2],
                              TimerTable[51 * LockArray_high + 5 + v268],
                              TimerTable[51 * LockArray_high + 8 + v268]);
                          }
                        }
                        TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
                        if ( (*(_DWORD *)(a2 + 116) & 4) != 0 )
                        {
                          v15 = v422[0];
LABEL_638:
                          v183 = v462;
                          v186 = v423;
LABEL_639:
                          if ( (v15 & 0x20) == 0 )
                            goto LABEL_647;
                          v269 = *(unsigned __int8 *)(a2 + 697);
                          if ( (v269 & 0x40) != 0 )
                            goto LABEL_647;
                          v270 = *(_WORD *)(a2 + 120);
                          if ( (v270 & 1) != 0 || (unsigned int)(*(_DWORD *)(a2 + 108) - 4) > 2 )
                            goto LABEL_647;
                          v271 = *(_DWORD *)(v183 + 32)
                               + (unsigned __int16)__ROR2__(*((_WORD *)v433 + 9), 8)
                               - (v269 >> 7);
                          if ( (v270 & 0x80u) != 0 )
                          {
                            if ( v271 - *(_DWORD *)(a2 + 440) > 0 )
                            {
                              if ( (*(_BYTE *)(a2 + 698) & 1) != 0 )
                              {
                                *(_DWORD *)(a2 + 440) = v271;
                              }
                              else if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
                              {
                                *(_DWORD *)(a2 + 440) = v271;
                                *(_DWORD *)(a2 + 436) = v271 - 1;
                              }
                            }
                            goto LABEL_647;
                          }
                          v309 = *(_DWORD *)(a2 + 432) + TcpExpectedReceiveNext(a2);
                          if ( v271 - v309 <= 0 )
                          {
LABEL_647:
                            v272 = *(_WORD *)(a2 + 120) & 0x10;
                            if ( !(_DWORD)v425 )
                            {
                              if ( v272 && *(_DWORD *)(*(_QWORD *)(a2 + 840) + 48LL) )
                              {
                                TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                return 0;
                              }
                              goto LABEL_29;
                            }
                            if ( v272 )
                            {
                              v311 = *(_QWORD *)(v461 + 8);
                              if ( v311 )
                                v312 = *(_DWORD *)(*(_QWORD *)(v311 + 8) + 24LL);
                              else
                                v312 = 0;
                              v313 = *(_QWORD *)(a2 + 840);
                              v314 = *(_QWORD *)(v313 + 8);
                              if ( v314 )
                              {
                                if ( (v315 = v186 + v312 - *(_DWORD *)(v314 + 24) - *(_DWORD *)(v314 + 20),
                                      (*(_BYTE *)(v314 + 16) & 1) != 0)
                                  && v315 > 0
                                  || (v15 & 1) != 0 && v315 < 0 )
                                {
                                  TcpTcbReassemblyEmptyList(a2);
                                  if ( dword_1C02117B4
                                    && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0)
                                    && (byte_1C0219083 & 4) != 0 )
                                  {
                                    v397 = *(_DWORD *)(a2 + 124);
                                    v464 = 0LL;
                                    v463 = a2;
                                    McTemplateK0pqqzq_EtwWriteTransfer(
                                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                      (unsigned int)&TCP_FLUSH_REASSEMBLY,
                                      (unsigned int)&v463,
                                      a2,
                                      v397,
                                      0,
                                      (__int64)L"Reassembly conflict",
                                      0);
                                  }
                                  TcpTcbReassemblyClearDsack(a2, v316, v317, v318);
                                  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                  *(_DWORD *)v460[0] = 21;
                                  *(_DWORD *)v459 = -536853214;
                                  return 0;
                                }
                              }
                              v431 = *(_DWORD *)(v313 + 24);
                            }
                            v319 = *(_QWORD **)(a2 + 560);
                            if ( v319 )
                              v320 = v319[4] + v319[9] + v319[10] - v319[11];
                            else
                              LODWORD(v320) = 0;
                            v72 = (int)v425;
                            v73 = v320
                                + *(_DWORD *)(a2 + 488)
                                + *(_DWORD *)(a2 + 528)
                                + *(_DWORD *)(a2 + 536)
                                - *(_DWORD *)(a2 + 544);
LABEL_742:
                            v321 = *(_DWORD *)(a2 + 432) + v73;
                            v322 = *(_DWORD *)(a2 + 108);
                            if ( v322 < 4 )
                            {
LABEL_783:
                              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                              *(_DWORD *)v460[0] = 22;
                              *(_DWORD *)v459 = -536853213;
                              return 0;
                            }
                            v323 = v423;
                            while ( 1 )
                            {
                              if ( v322 > 6 )
                                goto LABEL_783;
                              v324 = v462;
                              v325 = *(_DWORD *)(a2 + 712);
                              v326 = *(_BYTE *)(v462 + 50);
                              if ( (v325 & 0x1000) != 0 )
                              {
                                if ( v15 < 0 )
                                {
                                  v325 &= ~0x2000u;
                                  *(_DWORD *)(a2 + 712) = v325;
                                }
                                if ( v326 )
                                {
                                  v325 |= 0x2000u;
                                  v327 = *(_BYTE *)(a2 + 696) & 7;
                                  *(_DWORD *)(a2 + 712) = v325;
                                  if ( v327 == 3 )
                                    *(_DWORD *)(a2 + 228) += v72;
                                }
                              }
                              if ( (*(_BYTE *)(a2 + 696) & 7) == 3 )
                              {
                                if ( (v325 & 0x8000) != 0 )
                                {
                                  if ( *(_BYTE *)(v324 + 50) )
                                    goto LABEL_757;
LABEL_756:
                                  v426 = 1;
                                  *(_DWORD *)(a2 + 712) = v325 ^ ((unsigned __int16)v325 ^ (unsigned __int16)~(_WORD)v325) & 0x8000;
                                  goto LABEL_757;
                                }
                                if ( *(_BYTE *)(v324 + 50) )
                                  goto LABEL_756;
                              }
LABEL_757:
                              if ( (int)(v323 - v321) < 0 )
                              {
                                v72 += v323 - v321;
                                if ( v72 <= 0 )
                                {
                                  v344 = v15 & 1;
                                  if ( (_DWORD)v425 != v344 )
                                    TcpTcbReassemblySetDsack(a2, v323, (unsigned int)((_DWORD)v425 - v344));
                                  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                  *(_DWORD *)v460[0] = 16;
                                  *(_DWORD *)v459 = -536853212;
                                  return 0;
                                }
                                TcpTcbReassemblySetDsack(a2, v323, v321 - v323);
                                NetioAdvanceNetBuffer(
                                  *(struct _NET_BUFFER **)(*(_QWORD *)(v461 + 8) + 8LL),
                                  v321 - v323);
                                v324 = v462;
                                v323 = v321;
                              }
                              if ( (*(_BYTE *)(a2 + 703) & 1) != 0 )
                              {
                                v328 = *(_QWORD *)(v324 + 8);
                                if ( v328 )
                                {
                                  v329 = *(_DWORD *)(v328 + 6);
                                  if ( v329 )
                                    RLedbatDataReceive(
                                      *(_QWORD *)(a2 + 264),
                                      *(_DWORD *)(v324 + 32),
                                      _byteswap_ulong(v329),
                                      _byteswap_ulong(*(_DWORD *)(v328 + 2)),
                                      *(_DWORD *)(v324 + 44),
                                      *(unsigned __int16 *)(a2 + 162));
                                }
                                else
                                {
                                  *(_DWORD *)(a2 + 712) |= 0x4000000u;
                                }
                              }
                              if ( v323 != v321 )
                              {
                                TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v461 + 8), v323, v15);
                                TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                return 0;
                              }
                              if ( (*(_DWORD *)(a2 + 712) & 0x20) == 0 && (int)(v72 + v323 - *(_DWORD *)(a2 + 444)) > 0 )
                              {
                                v330 = *(_QWORD *)(a2 + 824);
                                v331 = *(_QWORD *)(a2 + 24);
                                *(_DWORD *)(a2 + 444) = *(_DWORD *)(a2 + 432) + *(_DWORD *)(a2 + 448);
                                if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v331, v330) )
                                {
                                  v332 = v458[0];
                                  *(_DWORD *)(a2 + 116) |= 0x20000u;
                                  TcpTcbDelay(a2, *v332);
                                }
                                TcpTcbIncrementReceiverDetectionRound(a2);
                              }
                              v333 = *(KSPIN_LOCK **)(v461 + 8);
                              *(_QWORD *)(v461 + 8) = 0LL;
                              v334 = *(_BYTE *)(a2 + 120);
                              v425 = v333;
                              v424 = v333;
                              if ( v334 >= 0 )
                              {
                                if ( v333 )
                                  v351 = *(_DWORD *)(v333[1] + 24);
                                else
                                  v351 = 0;
                                LODWORD(v339) = TcpTcbReassemblyRetrieveSegments(
                                                  a2,
                                                  (__int64)&v424,
                                                  &v425,
                                                  v323,
                                                  v72 + v323,
                                                  v422)
                                              + v351;
                                if ( (_DWORD)v339 )
                                {
                                  if ( !_bittest((const signed __int32 *)(a2 + 712), 0xAu) )
                                  {
                                    if ( (v422[0] & 1) != 0 )
                                      *(_WORD *)(a2 + 120) |= 8u;
                                    v342 = v458[0];
                                    TcpDeliverReceive(
                                      (KSPIN_LOCK *)a2,
                                      (KSPIN_LOCK *)(a2 + 456),
                                      v424,
                                      v425,
                                      (unsigned int)v339,
                                      *v458[0],
                                      v458[0][1],
                                      1);
                                    goto LABEL_857;
                                  }
                                  v342 = v458[0];
                                  LOBYTE(v417) = 1;
                                  LODWORD(v413) = v458[0][1];
                                  LODWORD(v410) = *v458[0];
                                  TcpInspectReceive(
                                    (volatile signed __int32 *)a2,
                                    (PKSPIN_LOCK)(a2 + 456),
                                    v424,
                                    v425,
                                    (unsigned int)v339,
                                    v410,
                                    v413,
                                    v417);
                                  if ( (v422[0] & 1) != 0 )
                                  {
                                    *(_WORD *)(a2 + 120) |= 8u;
                                    if ( _bittest((const signed __int32 *)(a2 + 116), 0xAu) )
                                      goto LABEL_857;
                                    goto LABEL_804;
                                  }
                                }
                                else
                                {
                                  v352 = v424;
                                  v342 = v458[0];
                                  if ( v424 )
                                  {
                                    v353 = v425;
                                    *v425 = 0LL;
                                    v354 = *v342;
                                    v336 = (unsigned __int64)qword_1C0219AC8 + 64 * (unsigned __int64)*v342;
                                    if ( *(_QWORD *)(v336 + 40) )
                                      **(_QWORD **)(v336 + 48) = v352;
                                    else
                                      *(_QWORD *)(v336 + 40) = v352;
                                    v12 = *(_DWORD *)v336 == 0;
                                    *(_QWORD *)(v336 + 48) = v353;
                                    if ( v12 )
                                    {
                                      v355 = TcpQueryMicrosecondCount(v354, 0);
                                      TcpDeferExecution(v355 / 0x3E8, v354);
                                    }
                                  }
                                  if ( (v422[0] & 1) != 0 )
                                  {
                                    *(_WORD *)(a2 + 120) |= 8u;
                                    if ( _bittest((const signed __int32 *)(a2 + 712), 0xAu) )
                                    {
LABEL_804:
                                      TcpInspectFin((volatile signed __int32 *)a2);
                                      goto LABEL_857;
                                    }
                                    v356 = *(_QWORD **)(a2 + 560);
                                    if ( v356 )
                                      v357 = v356[4] + v356[9] + v356[10];
                                    else
                                      v357 = 0LL;
                                    if ( !(v357 + *(_QWORD *)(a2 + 488) + *(_QWORD *)(a2 + 528) + *(_QWORD *)(a2 + 536)) )
                                    {
                                      v358 = *(_DWORD *)(a2 + 116);
                                      if ( (v358 & 0x80u) == 0 )
                                      {
                                        ++*(_DWORD *)(a2 + 432);
                                        v359 = v358 | 0x80;
                                        *(_DWORD *)(a2 + 116) = v359;
                                        if ( *(_QWORD *)(a2 + 32) )
                                        {
                                          TcpTcbSignalNotificationChannelEvent(a2, 1u, 0, 0);
                                          TcpScheduleNotificationChannelWorkItemTcb(a2, 0LL, 1, 0LL, 0LL);
                                          v359 = *(_DWORD *)(a2 + 116);
                                        }
                                        if ( *(_DWORD *)(a2 + 108) == 4 )
                                        {
                                          v360 = v359;
                                          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                                          {
                                            v360 = v359;
                                            if ( (byte_1C0219081 & 0x40) != 0 )
                                            {
                                              v412 = *(_DWORD *)(a2 + 128);
                                              v458[1] = 0LL;
                                              v458[0] = (unsigned int *)a2;
                                              McTemplateK0qqqp_EtwWriteTransfer(
                                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                                v359,
                                                (unsigned int)v458,
                                                4,
                                                7,
                                                v412,
                                                a2);
                                              v360 = *(_DWORD *)(a2 + 116);
                                            }
                                          }
                                          v12 = (*(_BYTE *)(a2 + 699) & 0x10) == 0;
                                          *(_DWORD *)(a2 + 108) = 7;
                                          if ( v12 )
                                          {
                                            *(_DWORD *)(a2 + 116) = v360 | 0x2000;
                                            TcpTcbDelay(a2, HIDWORD(KeGetPcr()[1].LockArray));
                                          }
                                          KeQuerySystemTimePrecise(a2 + 792);
                                        }
                                        else
                                        {
                                          v336 = (unsigned int)(*(_DWORD *)(a2 + 108) - 5);
                                          if ( *(_DWORD *)(a2 + 108) == 5 )
                                          {
                                            if ( dword_1C02117B4
                                              && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0)
                                              && (byte_1C0219081 & 0x40) != 0 )
                                            {
                                              v411 = *(_DWORD *)(a2 + 128);
                                              v460[1] = 0LL;
                                              v460[0] = a2;
                                              McTemplateK0qqqp_EtwWriteTransfer(
                                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                                0,
                                                (unsigned int)v460,
                                                5,
                                                8,
                                                v411,
                                                a2);
                                            }
                                            *(_DWORD *)(a2 + 108) = 8;
                                            KeQuerySystemTimePrecise(a2 + 792);
                                            *(_DWORD *)(a2 + 116) |= 0x2000u;
                                            TcpTcbDelay(a2, HIDWORD(KeGetPcr()[1].LockArray));
                                          }
                                          else if ( *(_DWORD *)(a2 + 108) == 6 )
                                          {
                                            TcpCreateTimeWaitTcb(a2, 1);
                                            TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                                          }
                                        }
                                      }
                                      if ( (*(_BYTE *)(a2 + 120) & 2) == 0 )
                                      {
                                        v336 = *(_QWORD *)(a2 + 560);
                                        v361 = v336 ? *(_QWORD *)(v336 + 24) : 0LL;
                                        if ( !(*(_QWORD *)(a2 + 480) + v361) )
                                        {
                                          v362 = *(_DWORD *)(a2 + 116);
                                          if ( (v362 & 0x100) == 0 )
                                          {
                                            v482 = 0;
                                            v481 = 0LL;
                                            if ( (v362 & 0x200000) == 0 )
                                            {
                                              if ( *(_QWORD *)(a2 + 464) || v336 && *(_QWORD *)(v336 + 8) )
                                              {
                                                TcpFlushRequestReceive((PKSPIN_LOCK)a2);
                                                v362 = *(_DWORD *)(a2 + 116);
                                              }
                                              if ( (v362 & 0x100) == 0 )
                                              {
                                                v363 = v362 | 0x100;
                                                *(_DWORD *)(a2 + 116) = v363;
                                                v364 = v363;
                                                if ( dword_1C02117B4
                                                  && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                                                {
                                                  v364 = v363;
                                                  if ( (byte_1C0219083 & 1) != 0 )
                                                  {
                                                    v421 = *(_DWORD *)(a2 + 432);
                                                    v479[1] = 0LL;
                                                    v479[0] = a2;
                                                    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                                                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                                      (unsigned int)&TCP_DELIVERY_FIN,
                                                      (unsigned int)v479,
                                                      a2,
                                                      a2 - 56,
                                                      0,
                                                      0,
                                                      0,
                                                      0,
                                                      0,
                                                      0,
                                                      0,
                                                      v421);
                                                    v364 = *(_DWORD *)(a2 + 116);
                                                  }
                                                }
                                                *(_DWORD *)(a2 + 116) = v364 | 0x200000;
                                                *(_QWORD *)(a2 + 456) = &v481;
                                                KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
                                                v365 = *(_QWORD *)(a2 + 88);
                                                v366 = *(_QWORD *)(a2 + 96);
                                                v429 = 2;
                                                (*(void (__fastcall **)(__int64, int *))(v365 + 8))(v366, &v429);
                                                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                                                TcpLeaveTcbDelivery((_DWORD *)a2, (PKSPIN_LOCK)(a2 + 456), 0);
                                                if ( (*(_DWORD *)(a2 + 116) & 4) == 0 && (*(_BYTE *)(a2 + 120) & 2) == 0 )
                                                  TcpShutdownTcb((unsigned int *)a2, 0, 0, 0);
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_857:
                                    if ( (v422[0] & 1) != 0 && (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
                                    {
                                      TcpTcbReassemblyEmptyList(a2);
                                      if ( dword_1C02117B4 )
                                      {
                                        if ( !TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0 )
                                        {
                                          v459 = 0LL;
                                          if ( (byte_1C0219083 & 4) != 0 )
                                          {
                                            v398 = *(_DWORD *)(a2 + 124);
                                            v459 = a2;
                                            McTemplateK0pqqzq_EtwWriteTransfer(
                                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                              (unsigned int)&TCP_FLUSH_REASSEMBLY,
                                              (unsigned int)&v459,
                                              a2,
                                              v398,
                                              0,
                                              (__int64)L"FIN received",
                                              0);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                                  goto LABEL_791;
                                v367 = *(_QWORD **)(a2 + 560);
                                v368 = v367 ? v367[4] + v367[9] + v367[10] : 0LL;
                                if ( v368 + *(_QWORD *)(a2 + 488) + *(_QWORD *)(a2 + 528) + *(_QWORD *)(a2 + 536) )
                                  goto LABEL_791;
                                if ( (!v431 || !(_DWORD)v339)
                                  && ((*(_BYTE *)(a2 + 120) & 0x10) == 0 || !*(_DWORD *)(*(_QWORD *)(a2 + 840) + 48LL))
                                  && !v426 )
                                {
                                  v369 = v342[1];
                                  v370 = *v342;
                                  v431 = v369;
                                  v371 = *(unsigned __int16 *)(v462 + 52);
                                  v423 = v370;
                                  if ( !v371 )
                                    goto LABEL_791;
                                  while ( 1 )
                                  {
                                    --v371;
                                    v12 = (*(_BYTE *)(a2 + 168))++ == 0xFF;
                                    v372 = *(_BYTE *)(a2 + 168);
                                    if ( v12 )
                                    {
                                      *(_BYTE *)(a2 + 168) = -1;
                                    }
                                    else
                                    {
                                      if ( v372 == *(_BYTE *)(a2 + 691) )
                                      {
                                        v389 = *(_DWORD *)(a2 + 116) | 0x2000;
                                        *(_DWORD *)(a2 + 116) = v389;
                                        if ( (v389 & 0x800000) == 0 )
                                        {
                                          _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                                          v390 = (char *)qword_1C0219AC8;
                                          v391 = a2 + 608;
                                          *(_DWORD *)(a2 + 116) |= 0x800000u;
                                          v392 = (unsigned __int64)v370 << 6;
                                          *(_QWORD *)(a2 + 608) = 0LL;
                                          if ( *(_QWORD *)&v390[v392 + 8] )
                                          {
                                            **(_QWORD **)&v390[v392 + 16] = v391;
                                            v390 = (char *)qword_1C0219AC8;
                                          }
                                          else
                                          {
                                            *(_QWORD *)&v390[v392 + 8] = v391;
                                          }
                                          *(_QWORD *)&v390[v392 + 16] = v391;
                                          TcpScheduleFlushDelay(v370);
                                        }
                                        if ( v371 )
                                        {
                                          v393 = *(unsigned __int8 *)(a2 + 168);
                                          if ( (unsigned int)(v393 + v371) <= 0xFF )
                                            *(_BYTE *)(a2 + 168) = v393 + v371;
                                          else
                                            *(_BYTE *)(a2 + 168) = -1;
                                        }
                                        goto LABEL_791;
                                      }
                                      if ( v372 == 1 )
                                      {
                                        v373 = *(unsigned __int16 *)(a2 + 688);
                                        v374 = *(_QWORD *)(a2 + 56);
                                        v375 = *(_DWORD *)(a2 + 116);
                                        v428 = v373;
                                        memset(&v446, 0, sizeof(v446));
                                        if ( (v375 & 8) == 0 )
                                          MicrosoftTelemetryAssertTriggeredNoArgsKM(v368, v336);
                                        v376 = v369 + v373;
                                        if ( v369 + v373 != *(_DWORD *)(a2 + 1172) )
                                        {
                                          if ( !v376 )
                                            v376 = 1;
                                          *(_DWORD *)(a2 + 1172) = v376;
                                          v368 = *(unsigned int *)(a2 + 1160);
                                          if ( !(_DWORD)v368 || v376 - (int)v368 < 0 )
                                          {
                                            v377 = PartitionCount;
                                            v378 = (char *)PartitionTable
                                                 + 192 * (v374 % (unsigned __int16)PartitionCount);
                                            v379 = *(PKSPIN_LOCK *)v378;
                                            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v378, &v446);
                                            while ( *((_DWORD *)v379 + 2) )
                                              ;
                                            if ( v377 != PartitionCount )
                                            {
                                              do
                                              {
                                                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v446);
                                                v380 = PartitionCount;
                                                v378 = (char *)PartitionTable
                                                     + 192 * (v374 % (unsigned __int16)PartitionCount);
                                                v381 = *(PKSPIN_LOCK *)v378;
                                                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v378, &v446);
                                                while ( *((_DWORD *)v381 + 2) )
                                                  ;
                                              }
                                              while ( v380 != PartitionCount );
                                            }
                                            IsTimerWheelSuspended = RtlIsTimerWheelSuspended(*((_QWORD *)v378 + 8));
                                            v369 = v431;
                                            if ( IsTimerWheelSuspended )
                                              RtlResumeTimerWheel(*((_QWORD *)v378 + 8), v431);
                                            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(
                                                                    *((_QWORD *)v378 + 8),
                                                                    a2 + 1144) )
                                            {
                                              v383 = *(_DWORD *)(a2 + 1160);
                                              v384 = *((_DWORD *)v378 + 40);
                                              if ( v383 )
                                              {
                                                if ( !v384 || v383 - v384 < 0 )
                                                {
                                                  *((_DWORD *)v378 + 40) = v383;
                                                  v385 = 0xAAAAAAAAAAAAAAABuLL * ((v378 - (_BYTE *)PartitionTable) >> 6);
                                                  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                                                  TcpTimerUpdateNextExpirationTick(
                                                    &TimerTable[51 * ((unsigned int)v385 % ActiveProcessorCount)],
                                                    v383);
                                                }
                                              }
                                            }
                                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v446);
                                            LOBYTE(v373) = v428;
                                            v370 = v423;
                                          }
                                        }
                                        if ( (byte_1C0219082 & 8) != 0 )
                                        {
                                          v368 = v370;
                                          v387 = 51LL * v370;
                                          v388 = LOWORD(TimerTable[v387 + 4]);
                                          v336 = (unsigned int)(v388 - 1);
                                          if ( !(_WORD)v388 )
                                            LOWORD(v336) = 2;
                                          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                                          {
                                            v480[1] = 0LL;
                                            v480[0] = a2;
                                            McTemplateK0pqqqxxii_EtwWriteTransfer(
                                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                              51 * v370 + (unsigned __int16)v336,
                                              (unsigned int)v480,
                                              a2,
                                              2,
                                              v373,
                                              v370,
                                              TimerTable[v387 + 3],
                                              TimerTable[v387 + 2],
                                              TimerTable[51 * v370 + 5 + (unsigned __int16)v336],
                                              TimerTable[51 * v370 + 8 + (unsigned __int16)v336]);
                                          }
                                        }
                                      }
                                    }
                                    if ( !v371 )
                                      goto LABEL_791;
                                  }
                                }
                                TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
                                return 1;
                              }
                              v335 = TcpCanonicalizeUrgentTcbDatagram(a2, v323, (__int64)v422);
                              v339 = v335;
                              if ( (v422[0] & 1) != 0 )
                              {
                                TcpTcbReassemblyClearDsack(a2, v336, v337, v338);
                                v347 = v424;
                                if ( v424 )
                                {
                                  v348 = v425;
                                  v349 = v458[0];
                                  *v425 = 0LL;
                                  TcpNetBufferListChainDelay((__int64)v347, (__int64)v348, *v349);
                                }
LABEL_791:
                                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                return 1;
                              }
                              if ( !v335 )
                              {
                                v345 = v424;
                                v342 = v458[0];
                                if ( v424 )
                                {
                                  v346 = v425;
                                  *v425 = 0LL;
                                  TcpNetBufferListChainDelay((__int64)v345, (__int64)v346, *v342);
                                }
                                goto LABEL_857;
                              }
                              if ( (*(_DWORD *)(a2 + 116) & 0x2000000) != 0 )
                              {
                                v340 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
                                v341 = 1;
                              }
                              else
                              {
                                v340 = (KSPIN_LOCK *)(a2 + 456);
                                v341 = 0;
                              }
                              v342 = v458[0];
                              LOBYTE(v417) = 1;
                              LODWORD(v413) = v458[0][1];
                              LODWORD(v409) = *v458[0];
                              if ( (*(_DWORD *)(a2 + 712) & 0x400) != 0 )
                                TcpInspectReceive(
                                  (volatile signed __int32 *)a2,
                                  v340,
                                  v424,
                                  v425,
                                  v339,
                                  v409,
                                  v413,
                                  v417);
                              else
                                TcpDeliverReceive((KSPIN_LOCK *)a2, v340, v424, v425, v339, v409, v413, 1);
                              v343 = *(_DWORD *)(a2 + 116);
                              if ( (v343 & 4) == 0 || ((v343 >> 25) & 1) == v341 )
                                goto LABEL_857;
                              v15 = 0;
                              v321 = *(_DWORD *)(a2 + 432) + TcpExpectedReceiveNext(a2);
                              v422[0] = 0;
                              v323 = v321;
                              LODWORD(v425) = 0;
                              v322 = *(_DWORD *)(a2 + 108);
                              v72 = 0;
                              if ( v322 < 4 )
                                goto LABEL_783;
                            }
                          }
                          v310 = a2 + 456;
                          if ( (*(_BYTE *)(a2 + 698) & 8) == 0 )
                            v310 = *(_QWORD *)(a2 + 560);
                          if ( !v310 && !TcpAllocateUrgentTcbDelivery(a2) )
                          {
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                            *(_DWORD *)v460[0] = 24;
                            *(_DWORD *)v459 = -536853217;
                            return 0;
                          }
                          *(_DWORD *)(a2 + 440) = v271;
                          *(_WORD *)(a2 + 120) |= 0x80u;
                          if ( (*(_BYTE *)(a2 + 698) & 1) != 0 )
                          {
                            *(_DWORD *)(a2 + 436) = v309;
                          }
                          else
                          {
                            *(_DWORD *)(a2 + 436) = v271 - 1;
                            if ( v309 != v271 - 1 )
                              goto LABEL_720;
                          }
                          *(_DWORD *)(a2 + 116) |= 0x2000000u;
                          TcpSwitchTcbInput(a2);
LABEL_720:
                          TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                          if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                          {
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                            *(_DWORD *)v460[0] = 25;
                            *(_DWORD *)v459 = -536853216;
                            return 0;
                          }
                          goto LABEL_647;
                        }
                        break;
                      case 8:
                        *(_DWORD *)(a2 + 116) &= ~0x4000u;
                        TcpCreateTimeWaitTcb(a2, SDWORD2(v222));
                        TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
                        break;
                      case 9:
                        v273 = *(__int64 **)(a2 + 24);
                        v274 = *(_WORD *)(a2 + 112);
                        v275 = *(_WORD *)(a2 + 114);
                        v276 = *(_QWORD *)(a2 + 16);
                        memset(&v447, 0, sizeof(v447));
                        v277 = *v273;
                        v278 = v273[2];
                        Argument2[0] = *(_WORD *)(v276 + 24);
                        v279 = *(__int64 **)(v277 + 16);
                        v437 = 10;
                        Argument2[1] = 0;
                        v438 = 1LL;
                        v439 = *v279;
                        v440 = v278;
                        v441 = v274;
                        v442 = v275;
                        v443 = *((_DWORD *)v279 + 2);
                        v444 = *((_DWORD *)v273 + 2);
                        v445 = *(_DWORD *)(*(_QWORD *)(v277 + 8) + 8LL);
                        ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                        {
                          v462 = 0LL;
                          if ( (byte_1C0219081 & 0x40) != 0 )
                          {
                            v281 = *(_DWORD *)(a2 + 108);
                            v408 = *(_DWORD *)(a2 + 128);
                            v462 = a2;
                            McTemplateK0qqqp_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              v280,
                              (unsigned int)&v462,
                              v281,
                              0,
                              v408,
                              a2);
                          }
                        }
                        *(_DWORD *)(a2 + 108) = 0;
                        KeQuerySystemTimePrecise(a2 + 792);
                        v282 = *(_QWORD *)(a2 + 80);
                        v283 = (unsigned __int16)PartitionCount;
                        *(_DWORD *)(a2 + 116) &= ~4u;
                        memset(&v448, 0, sizeof(v448));
                        v284 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v282 % v283));
                        v285 = (PKSPIN_LOCK)*v284;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v284)->Flags, &v448);
                        while ( *((_DWORD *)v285 + 2) )
                          ;
                        if ( (_WORD)v283 != PartitionCount )
                        {
                          do
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v448);
                            v286 = PartitionCount;
                            v284 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                             + 192 * (v282 % (unsigned __int16)PartitionCount));
                            v287 = (PKSPIN_LOCK)*v284;
                            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v284)->Flags, &v448);
                            while ( *((_DWORD *)v287 + 2) )
                              ;
                          }
                          while ( v286 != PartitionCount );
                        }
                        RtlRemoveEntryHashTable(v284[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), 0LL);
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v448);
                        v288 = *(_QWORD *)(a2 + 56);
                        v289 = PartitionCount;
                        v290 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                         + 192 * (v288 % (unsigned __int16)PartitionCount));
                        v291 = (PKSPIN_LOCK)*v290;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v290)->Flags, &v447);
                        while ( *((_DWORD *)v291 + 2) )
                          ;
                        if ( v289 != PartitionCount )
                        {
                          do
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v447);
                            v292 = PartitionCount;
                            v290 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                             + 192 * (v288 % (unsigned __int16)PartitionCount));
                            v293 = (PKSPIN_LOCK)*v290;
                            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v290)->Flags, &v447);
                            while ( *((_DWORD *)v293 + 2) )
                              ;
                          }
                          while ( v292 != PartitionCount );
                        }
                        *(_DWORD *)(a2 + 116) &= ~4u;
                        v456 = 0LL;
                        v457 = 0LL;
                        RtlRemoveEntryHashTable(v290[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), 0LL);
                        if ( (*(_DWORD *)(a2 + 712) & 8) != 0 )
                          TcpDropSynRcvdFromPartition(
                            v290,
                            (*(_DWORD *)(a2 + 712) & 0x10) != 0,
                            (*(_WORD *)(a2 + 122) & 0x2000) != 0);
                        v294 = *(_QWORD *)(a2 + 808);
                        if ( v294 )
                        {
                          v295 = *(_DWORD *)(v294 + 48);
                          memset(&v455, 0, sizeof(v455));
                          if ( (v295 & 4) != 0 )
                            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v294 + 352) + 24LL)
                                                                            + 36LL));
                          if ( (unsigned int)AleNotifyEndpointDeactivate((int *)v294, a2, 3) != 259 )
                          {
                            v296 = 0LL;
                            v432 = 0LL;
                            if ( gAleDebugEnabled )
                            {
                              v296 = WfpPoolAllocNonPaged(34LL, 0x4C656C41u, &v432);
                              if ( !v296 )
                                WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v432);
                            }
                            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v294, &v455);
                            while ( *(_DWORD *)(v294 + 8) )
                              ;
                            v12 = gAleDebugEnabled == 1;
                            *(_QWORD *)(v294 + 16) = KeGetCurrentThread();
                            if ( v12 && !v296 )
                              *(_QWORD *)(v294 + 24) = v432;
                            v430 = (volatile signed __int32 *)(v294 + 128);
                            while ( 1 )
                            {
                              v297 = *v430;
                              if ( (*v430 & 1) == 0 )
                                break;
                              if ( v297 == _InterlockedCompareExchange(v430, v297 & 0xFFFFFFFE, v297) )
                              {
                                if ( (v297 & 0xFFFFFFFE) < 4 )
                                {
                                  (*((void (__fastcall **)(_QWORD))v430 + 2))(*((_QWORD *)v430 + 1));
                                  if ( gAleDebugEnabled )
                                  {
                                    if ( *((_QWORD *)v430 + 3) != 0xBADBADFABADBADFAuLL )
                                      WfpPoolFree((void **)v430 + 3);
                                  }
                                }
                                break;
                              }
                            }
                            v12 = gAleDebugEnabled == 1;
                            v298 = 0LL;
                            *(_QWORD *)(v294 + 16) = 0LL;
                            v433 = 0LL;
                            if ( v12 )
                            {
                              v298 = *(unsigned __int8 **)(v294 + 24);
                              v433 = v298;
                              *(_QWORD *)(v294 + 24) = 0LL;
                            }
                            KeReleaseInStackQueuedSpinLock(&v455);
                            if ( gAleDebugEnabled == 1 && v298 )
                              WfpPoolFree((void **)&v433);
                          }
                        }
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v447);
                        LODWORD(v299) = HIDWORD(KeGetPcr()[1].LockArray);
                        --*(_DWORD *)(192 * v299 + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 68);
                        v300 = *(volatile signed __int32 **)(a2 + 584);
                        *(_QWORD *)(a2 + 584) = 0LL;
                        *((_DWORD *)v300 + 5) = 0;
                        if ( _InterlockedExchangeAdd(v300 + 4, 0xFFFFFFFF) == 1 )
                        {
                          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
                          {
                            v461 = 0LL;
                            if ( (byte_1C0219081 & 0x20) != 0 )
                            {
                              v301 = *(_QWORD *)(a2 + 16);
                              if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
                              {
                                v302 = 23;
                                v303 = 1;
                                v304 = 1;
                              }
                              else
                              {
                                v303 = 0;
                                v168 = *(_WORD *)(v301 + 24);
                                v304 = 0;
                                v302 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                              }
                              v305 = InetFormatSockAddrAtDispatchLevel(
                                       *(_WORD *)(v301 + 24),
                                       v304,
                                       1,
                                       *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                                       *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                       *(_WORD *)(a2 + 114));
                              v461 = a2;
                              v306 = SOCKADDR_SIZE(v302);
                              InetFormatLocalSockAddrAtDispatchLevel(
                                *(_QWORD *)(a2 + 16),
                                v303,
                                **(_QWORD **)(a2 + 24),
                                *(_WORD *)(a2 + 112));
                              v307 = SOCKADDR_SIZE(v168);
                              McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
                                (unsigned int)&v461,
                                v307,
                                v308,
                                v306,
                                (__int64)v305,
                                0,
                                0,
                                0,
                                a2,
                                0);
                            }
                          }
                          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v300)(
                            *((_QWORD *)v300 + 1),
                            *((unsigned int *)v300 + 5),
                            *((_QWORD *)v300 + 3));
                          ExFreePoolWithTag((PVOID)v300, 0x52446354u);
                          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                        }
                        break;
                      default:
                        goto LABEL_638;
                    }
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    *(_DWORD *)v460[0] = 20;
                    *(_DWORD *)v459 = -536853218;
                    return 0;
                  }
                  TcpStartTimerTcbAndTraceInternal(
                    a2,
                    0LL,
                    1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                    v458[0][1],
                    *v458[0],
                    0);
LABEL_596:
                  DWORD2(v222) = v196;
                  goto LABEL_597;
                }
                if ( (_DWORD)v424 != v181 )
                {
                  v223 = v458[0];
                  if ( (*(_BYTE *)(a2 + 697) & 1) != 0 && *(_QWORD *)(v462 + 16) )
                  {
                    v249 = v462 + 8;
                    if ( (*(_BYTE *)(a2 + 702) & 0x40) != 0 )
                      TcpReceiveSack(a2, (int)v424, v249, v458[0], &v427);
                    else
                      TcpEnqueueTcbSack(a2, (_DWORD)v424, v249, *v458[0], (__int64)&v427);
                  }
                  v250 = *(_WORD *)(a2 + 120);
                  if ( (v250 & 0xC000) != 0x4000 )
                  {
                    *(_BYTE *)(a2 + 160) = 0;
                    *(_WORD *)(a2 + 120) = v250 & 0xFFBF;
                  }
                  goto LABEL_596;
                }
                if ( (*(_BYTE *)(a2 + 697) & 1) != 0 && *(_QWORD *)(v462 + 16) )
                {
                  v224 = v462 + 8;
                  v225 = v458[0];
                  if ( (*(_BYTE *)(a2 + 702) & 0x40) != 0 )
                    v226 = TcpReceiveSack(a2, (int)v424, v224, v458[0], &v427);
                  else
                    v226 = TcpEnqueueTcbSack(a2, (_DWORD)v424, v224, *v458[0], (__int64)&v427);
                  v197 = 0x4000LL;
                  DWORD2(v222) = (_DWORD)v424;
                }
                else
                {
                  v225 = v458[0];
                  v226 = 0;
                }
                v227 = v428;
                if ( !(_DWORD)v425 )
                {
                  if ( v428 )
                  {
                    if ( v428 == *(_DWORD *)(a2 + 148) )
                    {
                      v228 = *(_DWORD *)(a2 + 124);
                      if ( v228 - *(_DWORD *)(a2 + 132) < 0 )
                      {
                        v12 = (*(_BYTE *)(a2 + 160))++ == 0xFF;
                        v229 = *(_BYTE *)(a2 + 160);
                        if ( v12 )
                          v229 = 4;
                        *(_WORD *)(a2 + 120) |= 0x40u;
                        ++*(_DWORD *)(a2 + 1112);
                        v12 = (*(_DWORD *)(a2 + 712) & 0x1000) == 0;
                        *(_BYTE *)(a2 + 160) = v229;
                        if ( !v12 && (v15 & 0x40) != 0 && DWORD2(v222) - *(_DWORD *)(a2 + 720) > 0 )
                        {
                          CcmClientEcnEcho(a2, (unsigned int)(DWORD2(v222) - v228), 4LL);
                          if ( dword_1C02117B4 )
                          {
                            if ( (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) && (byte_1C0219083 & 1) != 0 )
                            {
                              v419 = *(_DWORD *)(a2 + 164);
                              v415 = *(_DWORD *)(a2 + 124);
                              v405 = *(_DWORD *)(a2 + 196);
                              v395 = *(_DWORD *)(a2 + 192);
                              v464 = 0LL;
                              v463 = a2;
                              McTemplateK0pqqqqqqq_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&TCP_DATA_TRANSFER_ECN,
                                (unsigned int)&v463,
                                a2,
                                v395,
                                v405,
                                v415,
                                v419,
                                (char)v424,
                                0,
                                0);
                            }
                          }
                        }
                        TcpTcbProcessDuplicateAcknowledgement((PKSPIN_LOCK)a2, v226, v427, v225);
                        return 0;
                      }
                    }
                  }
                }
                v230 = *(_WORD *)(a2 + 120);
                if ( (v230 & 0xC000) != 0x4000 )
                {
                  *(_BYTE *)(a2 + 160) = 0;
                  v230 &= ~0x40u;
                  *(_WORD *)(a2 + 120) = v230;
                }
                if ( (v230 & 0x300) != 0 )
                  TcpTerminateSpuriousRtoDetection(a2, HIBYTE(v230) & 3, 0x4000LL, v11);
                if ( (*(_DWORD *)(a2 + 712) & 0x1000) != 0 && (v15 & 0x40) != 0 && (int)v424 - *(_DWORD *)(a2 + 720) > 0 )
                {
                  CcmClientEcnEcho(a2, (unsigned int)((_DWORD)v424 - *(_DWORD *)(a2 + 124)), v197);
                  if ( dword_1C02117B4 )
                  {
                    if ( !TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0 )
                    {
                      v469 = 0LL;
                      if ( (byte_1C0219083 & 1) != 0 )
                      {
                        v420 = *(_DWORD *)(a2 + 164);
                        v416 = *(_DWORD *)(a2 + 124);
                        v406 = *(_DWORD *)(a2 + 196);
                        v396 = *(_DWORD *)(a2 + 192);
                        v469 = a2;
                        McTemplateK0pqqqqqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_DATA_TRANSFER_ECN,
                          (unsigned int)&v469,
                          a2,
                          v396,
                          v406,
                          v416,
                          v420,
                          (char)v424,
                          0,
                          0);
                      }
                    }
                  }
                }
                v221 = v423;
                v220 = *(unsigned int *)(a2 + 140);
                if ( (int)(v423 - v220) > 0 )
                  goto LABEL_538;
                if ( v423 == (_DWORD)v220 )
                {
                  v231 = v227 <= *(_DWORD *)(a2 + 148);
                  if ( v227 != *(_DWORD *)(a2 + 148) )
                  {
                    v232 = v227 > *(_DWORD *)(a2 + 148);
                    *(_DWORD *)(a2 + 140) = v220 - 1;
                    if ( v231 )
                      goto LABEL_545;
                    goto LABEL_539;
                  }
                  if ( !v227 )
                  {
LABEL_538:
                    v232 = 1;
LABEL_539:
                    v233 = *(_DWORD *)(a2 + 152);
                    *(_DWORD *)(a2 + 148) = v227;
                    if ( v227 > v233 )
                      v233 = v227;
                    *(_DWORD *)(a2 + 140) = v221;
                    v12 = (*(_BYTE *)(a2 + 680) & 0x10) == 0;
                    *(_DWORD *)(a2 + 152) = v233;
                    if ( !v12 )
                    {
                      v234 = *(unsigned int **)(*(_QWORD *)(a2 + 832) + 32LL);
                      if ( *v234 > v227 )
                        *v234 = v227;
                    }
LABEL_545:
                    if ( (*(_DWORD *)(a2 + 712) & 0x800) != 0 )
                    {
                      if ( !v232 )
                        goto LABEL_577;
                      v235 = *v225;
                      v236 = 0;
                      if ( !SystemHasMemoryAvailable )
                        goto LABEL_572;
                      v237 = *(unsigned __int8 *)(a2 + 694);
                      if ( (_BYTE)v237 )
                      {
                        v221 = *(unsigned int *)(a2 + 156);
                        v220 = *(unsigned __int8 *)(a2 + 694);
                        v238 = *(_DWORD *)(a2 + 148) & (-1024 * v237);
                        if ( *(_QWORD *)(a2 + 344) < v221 >> 1 )
                          goto LABEL_572;
                        v11 = *(unsigned int *)(a2 + 192);
                        v220 = (unsigned int)v220 >> 2;
                        if ( (unsigned int)v11 < (int)v220 + (int)v221
                          && ((unsigned int)v11 >= *(_DWORD *)(a2 + 196) || (unsigned int)v11 < (int)v221 - (int)v220) )
                        {
                          goto LABEL_572;
                        }
                        if ( (unsigned int)v221 >= v238 )
                          goto LABEL_572;
                        *(_DWORD *)(a2 + 156) = v238;
                      }
                      else
                      {
                        v220 = *(unsigned __int8 *)(a2 + 161);
                        if ( (unsigned __int8)v220 >= 0xFu )
                          goto LABEL_572;
                        v239 = *(_DWORD *)(a2 + 148);
                        do
                        {
                          v220 = (unsigned __int8)v220;
                          v240 = TcpBackLogRange[(unsigned __int8)v220];
                          if ( v239 < v240 )
                            break;
                          if ( *(_QWORD *)(a2 + 344) < (unsigned __int64)v240 >> 1 )
                            break;
                          v11 = *(unsigned int *)(a2 + 192);
                          v221 = v240 >> 2;
                          if ( (unsigned int)v11 < v240 + (unsigned int)v221
                            && ((unsigned int)v11 >= *(_DWORD *)(a2 + 196)
                             || (unsigned int)v11 < v240 - (unsigned int)v221) )
                          {
                            break;
                          }
                          LOBYTE(v220) = v220 + 1;
                          v236 = 1;
                          *(_BYTE *)(a2 + 161) = v220;
                        }
                        while ( (unsigned __int8)v220 < 0xFu );
                        if ( !v236 )
                          goto LABEL_572;
                      }
                      if ( dword_1C02117B4
                        && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0)
                        && (byte_1C0219082 & 0x10) != 0 )
                      {
                        v477[1] = 0LL;
                        v477[0] = a2;
                        v241 = TcpComputeBacklogTcbSend(a2);
                        McTemplateK0qqqqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_TCB_CHANGE_ISB,
                          (unsigned int)v477,
                          v241,
                          *(_DWORD *)(a2 + 192),
                          v242,
                          *(_DWORD *)(a2 + 344),
                          *(_DWORD *)(a2 + 196));
                      }
                      *(_DWORD *)(a2 + 116) |= 0x10000u;
                      TcpTcbDelay(a2, v235);
                    }
                    if ( v232 )
                      goto LABEL_572;
LABEL_577:
                    v223 = v458[0];
                    DWORD2(v222) = (_DWORD)v424;
                    goto LABEL_597;
                  }
                }
                v232 = 0;
                goto LABEL_545;
              }
              v145 = HIDWORD(KeGetPcr()[1].LockArray);
              v146 = *(_QWORD *)(*(_QWORD *)(a2 + 832) + 56LL);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v148 = MEMORY[0xFFFFF78000000008];
                v149 = &TimerTable[51 * v145];
                if ( MEMORY[0xFFFFF78000000008] != v149[3] )
                {
                  v149[2] = TcpConvertPerformanceCounterToMicroseconds(
                              (__int64)&TimerTable[51 * v145],
                              MEMORY[0xFFFFF78000000008]);
                  v149[3] = v148;
                }
                v147 = v149[2];
              }
              else
              {
                LODWORD(v147) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_qd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  27LL,
                  &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                  a2,
                  v144);
              }
              v150 = *(_DWORD *)(v146 + 20);
              v151 = *(_DWORD *)(v146 + 24);
              if ( (int)v147 - v150 - v151 >= 0 )
              {
                if ( v146 == *(_QWORD *)(*(_QWORD *)(a2 + 832) + 56LL) )
                {
                  TcpBwUpdateCwndEstimate(a2);
                  v151 = *(_DWORD *)(v146 + 24);
                  v152 = 1;
                  v150 = *(_DWORD *)(v146 + 20);
                }
                else
                {
                  v152 = 0;
                }
                v153 = v151 + v150;
                v154 = 0;
                while ( (int)v147 - v153 >= 0 )
                {
                  if ( v154 >= 0x10u )
                    goto LABEL_361;
                  v155 = *(_BYTE *)(v146 + 16);
                  v156 = v155 + 1;
                  v157 = *(_QWORD *)(v146 + 32);
                  if ( v155 == 15 )
                    v156 = 0;
                  *(_BYTE *)(v146 + 16) = v156;
                  *(_DWORD *)(v157 + 4LL * v156) = 0;
                  *(_DWORD *)(v146 + 20) = v153;
                  v153 += *(_DWORD *)(v146 + 24);
                  ++v154;
                }
                if ( v154 < 0x10u )
                  goto LABEL_364;
LABEL_361:
                v158 = 1000;
                *(_DWORD *)(v146 + 20) = v147;
                if ( *(_DWORD *)(a2 + 616) >> 3 > 0x3E8u )
                  v158 = *(_DWORD *)(a2 + 616) >> 3;
                *(_DWORD *)(v146 + 24) = v158 / 0xF;
LABEL_364:
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_qDd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    20LL,
                    &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                    a2,
                    v154,
                    16);
                }
                TcpBwUpdateEre(a2, (unsigned int *)v146, v154 >= 0x10u);
                v159 = *(_WORD *)(a2 + 680);
                if ( v152 )
                {
                  if ( (v159 & 0x80u) != 0 )
                    goto LABEL_372;
                }
                else if ( (v159 & 0x40) != 0 )
                {
LABEL_372:
                  v11 = *(unsigned int *)(v146 + 24);
                  v160 = 1000LL;
                  v161 = *(_DWORD *)(a2 + 616) >> 3;
                  if ( v161 > 0x3E8 )
                    v160 = v161;
                  v163 = v160;
                  v162 = (v160 * (unsigned __int128)0x8888888888888889uLL) >> 64;
                  v164 = v160 / 0xF;
                  v165 = v11 - v160 / 0xF;
                  v166 = v160 / 0xF - v11;
                  if ( (unsigned int)(v163 / 0xF) <= (unsigned int)v11 )
                    v166 = v165;
                  if ( (unsigned int)v11 >> 2 <= v166 )
                  {
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                    {
                      WPP_SF_qDd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        21LL,
                        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                        a2,
                        v11,
                        v162 >> 3);
                    }
                    *(_DWORD *)(v146 + 24) = v164;
                    if ( v154 < 0x10u )
                    {
                      v167 = *(_OWORD **)(v146 + 32);
                      *v167 = 0LL;
                      v167[1] = 0LL;
                      v167[2] = 0LL;
                      v167[3] = 0LL;
                      *(_DWORD *)(v146 + 20) = v147;
                    }
                  }
                }
              }
              v15 = v422[0];
              if ( *(char *)(a2 + 680) < 0 )
                *(_DWORD *)(*(_QWORD *)(v146 + 32) + 4LL * *(unsigned __int8 *)(v146 + 16)) += v144;
              goto LABEL_385;
            }
            v144 = (int)v425;
            goto LABEL_340;
          }
          if ( v18 != (_DWORD)v84 + 1 || v17 )
          {
            if ( (v15 & 4) != 0 )
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            else
              TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
            *(_DWORD *)v460[0] = 16;
            *(_DWORD *)v459 = -536853228;
            return 0;
          }
        }
        v7 = (_QWORD *)v462;
        goto LABEL_247;
      }
      if ( (v15 & 4) != 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_212;
      }
      if ( v90 && (v82 & 1) != 0 )
      {
        v92 = *(_QWORD *)(a2 + 840);
        if ( v92 )
          goto LABEL_200;
        v461 = 1uLL;
        v93 = ExAllocatePool3(64LL, 56LL, 1095918420LL, &v461, 1);
        *(_QWORD *)(a2 + 840) = v93;
        if ( v93 )
        {
          v92 = v93;
LABEL_200:
          v94 = *(_DWORD *)(v92 + 48);
          v95 = v90 + v18;
          v96 = *(_DWORD *)(v92 + 44);
          v97 = v94 + v96;
          if ( v94 )
          {
            if ( (int)(v18 - v96) >= 0 )
            {
              if ( (int)(v18 - v97) <= 0 && (int)(v95 - v97) > 0 )
                *(_DWORD *)(v92 + 48) = v95 - v96;
              goto LABEL_209;
            }
            if ( (int)(v95 - v96) < 0 )
            {
LABEL_209:
              TcpTcbSetReassembly(a2, 1);
              goto LABEL_210;
            }
            if ( (int)(v95 - v97) <= 0 )
            {
              *(_DWORD *)(v92 + 44) = v18;
              *(_DWORD *)(*(_QWORD *)(a2 + 840) + 48LL) = v97 - v18;
              goto LABEL_209;
            }
          }
          *(_DWORD *)(v92 + 44) = v18;
          *(_DWORD *)(*(_QWORD *)(a2 + 840) + 48LL) = v90;
          goto LABEL_209;
        }
      }
LABEL_210:
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
LABEL_212:
      *(_DWORD *)v460[0] = 17;
      *(_DWORD *)v459 = -536853229;
      return 0;
    }
    v103 = *(_DWORD *)(a2 + 432);
    if ( v18 != v103 )
    {
      if ( (v15 & 4) != 0 )
      {
        if ( v18 - 1 == v103 )
        {
          v18 = *(_DWORD *)(a2 + 432);
          v423 = v18;
          goto LABEL_237;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      }
      *(_DWORD *)v460[0] = 18;
      *(_DWORD *)v459 = -536853227;
      return 0;
    }
LABEL_237:
    if ( !v17 )
      goto LABEL_248;
    v104 = *(_DWORD *)(a2 + 712);
    if ( (v104 & 0x1000) != 0 && *((_BYTE *)v7 + 50) )
      *(_DWORD *)(a2 + 712) = v104 | 0x2000;
    v15 &= 0xFCu;
    LODWORD(v425) = 0;
    v422[0] = v15;
    if ( (v15 & 4) != 0 )
      goto LABEL_248;
    *(_DWORD *)(a2 + 116) |= 0x2000u;
    TcpTcbDelay(a2, *a5);
LABEL_247:
    v11 = (__int64)v458[0];
    v16 = (int)v424;
LABEL_248:
    v100 = v461;
    goto LABEL_249;
  }
  v451 = 0LL;
  v449 = 0LL;
  v450 = 0LL;
  v20 = v15 & 0x10;
  if ( (v15 & 0x10) != 0 && (v16 - *(_DWORD *)(a2 + 124) - 1 < 0 || v16 - *(_DWORD *)(a2 + 132) - 1 >= 0) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    if ( (v15 & 4) == 0 )
      TcpResetSend(
        a2,
        (_DWORD)v433,
        v432,
        *(_QWORD *)(v461 + 32),
        *(_QWORD *)(v461 + 24),
        *(_DWORD *)(v461 + 20),
        *(_BYTE *)(v461 + 16) & 1,
        5);
    *(_DWORD *)v460[0] = 8;
    *(_DWORD *)v459 = -536853241;
    return 0;
  }
  if ( (v15 & 4) == 0 )
  {
    if ( (v15 & 2) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      *(_DWORD *)v460[0] = 9;
      *(_DWORD *)v459 = -536853237;
      return 0;
    }
    TcpValidateSynOptions(v14, &v449);
    v34 = v18 + 1;
    v35 = *(_WORD *)(a2 + 122) & 0x1F;
    v423 = v34;
    *(_DWORD *)(a2 + 432) = v34;
    *(_DWORD *)(a2 + 444) = v34;
    if ( v35 == 5 )
    {
      if ( v20 )
      {
        v36 = *(unsigned int *)(a2 + 124);
        if ( v33 == (_DWORD)v36 + 1 )
        {
          if ( !v451 )
          {
            TcpTcbChangeFastopenState(a2, 15LL);
            ++*(_DWORD *)(192LL * *v458[0] + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 104);
            TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL, 1LL);
            v36 = *(unsigned int *)(a2 + 124);
          }
          TcpUpdateTcbSend(a2, v36);
        }
      }
    }
    else if ( v35 == 4 && !v451 )
    {
      TcpTcbChangeFastopenState(a2, 20LL);
    }
    TcpApplySynOptionsToTcb(a2, &v449, 1, v15, 0LL, 0, *v458[0]);
    if ( !v20 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) && (byte_1C0219081 & 0x40) != 0 )
      {
        v402 = *(_DWORD *)(a2 + 128);
        v464 = 0LL;
        v463 = a2;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v37,
          (unsigned int)&v463,
          2,
          3,
          v402,
          a2);
      }
      *(_DWORD *)(a2 + 108) = 3;
      KeQuerySystemTimePrecise(a2 + 792);
      v74 = *(_DWORD *)(a2 + 712);
      v75 = v15 & 0xC0;
      if ( (v74 & 0x1000) != 0 && v75 == -64 )
        v8 = 4096;
      v76 = v8 | v74 & 0xFFFFEFFF;
      *(_DWORD *)(a2 + 712) = v76;
      if ( (v76 & 0x1000) != 0 )
        *(_DWORD *)(a2 + 712) = v76 & 0xFFFF9FFF | 0x2000;
      TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
      TcpTcbSend((PKSPIN_LOCK)a2, 2u, *v458[0], v458[0][1]);
      *(_DWORD *)v460[0] = 12;
      *(_DWORD *)v459 = -536853235;
      return 0;
    }
    v38 = *(_DWORD *)(a2 + 712);
    if ( (v38 & 0x1000) == 0 || (v39 = 4096, (v15 & 0xC0) != 0x40) )
      v39 = 0;
    v40 = v39 | v38 & 0xFFFFEFFF;
    *(_DWORD *)(a2 + 712) = v40;
    if ( (v40 & 0x1000) != 0 )
      *(_DWORD *)(a2 + 712) = v40 & 0xFFFF9FFF;
    if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 5 && (int)v424 - *(_DWORD *)(a2 + 124) - 1 > 0 )
    {
      TcpTcbChangeFastopenState(a2, 7LL);
      v41 = v458[0];
      ++*(_DWORD *)(192LL * *v458[0] + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 96);
    }
    else
    {
      v41 = v458[0];
    }
    TcpDequeueTcbSend(a2, (unsigned int)v424, *((__int64 *)&v450 + 1), (__int64)&v435, (__int64)&v434, *v41, v41[1]);
    v43 = *(_DWORD *)(a2 + 152);
    *(_DWORD *)(a2 + 148) = v19;
    if ( v19 > v43 )
      v43 = v19;
    *(_DWORD *)(a2 + 140) = v34;
    v12 = (*(_BYTE *)(a2 + 680) & 0x10) == 0;
    *(_DWORD *)(a2 + 152) = v43;
    if ( !v12 )
    {
      v44 = *(unsigned int **)(*(_QWORD *)(a2 + 832) + 32LL);
      if ( *v44 > v19 )
        *v44 = v19;
    }
    if ( (*(_DWORD *)(a2 + 712) & 0x800) != 0 )
      TcpTryToIncreaseBacklogTcbSend(a2, *v41);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) && (byte_1C0219081 & 0x40) != 0 )
    {
      v401 = *(_DWORD *)(a2 + 128);
      v464 = 0LL;
      v463 = a2;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v42,
        (unsigned int)&v463,
        2,
        4,
        v401,
        a2);
    }
    *(_DWORD *)(a2 + 108) = 4;
    KeQuerySystemTimePrecise(a2 + 792);
    v47 = *v41;
    v48 = v41[1];
    if ( (*(_BYTE *)(a2 + 698) & 4) == 0 )
    {
      if ( (*(_DWORD *)(a2 + 712) & 0x100) != 0 )
        TcpStopTimerTcbAndTraceInternal(a2, 4, 4);
      goto LABEL_91;
    }
    v49 = *(_DWORD *)(a2 + 668);
    *(_BYTE *)(a2 + 658) = 0;
    v50 = *(_QWORD *)(a2 + 56);
    v51 = *(_DWORD *)(a2 + 116);
    v429 = v49;
    v432 = v50;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v51 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v46, v45);
    if ( v49 + v48 != *(_DWORD *)(a2 + 1180) && RtlStartTimerWheelEntryTimer(a2 + 1144, 4u, v49 + v48) )
    {
      v53 = TcpGetAndWriteLockPartitionAtDpcLevel(v52, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v53 + 64)) )
        RtlResumeTimerWheel(*(_QWORD *)(v53 + 64), v48);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v53 + 64), a2 + 1144) )
        TcpPartitionUpdateNextExpirationTick(v53, *(_DWORD *)(a2 + 1160));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v49) = v429;
    }
    if ( (byte_1C0219082 & 8) != 0 )
    {
      v54 = TimerTable[51 * v47 + 4];
      v55 = v54 - 1;
      if ( !v54 )
        v55 = 2;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
      {
        v472[1] = 0LL;
        v472[0] = a2;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v47 + v55,
          (unsigned int)v472,
          a2,
          4,
          v49,
          v47,
          TimerTable[51 * v47 + 3],
          TimerTable[51 * v47 + 2],
          TimerTable[51 * v47 + 5 + v55],
          TimerTable[51 * v47 + 8 + v55]);
      }
    }
    if ( (*(_DWORD *)(a2 + 712) & 0x20) != 0 )
    {
      v41 = v458[0];
      goto LABEL_91;
    }
    v56 = *(_QWORD *)(a2 + 24);
    v57 = *(_QWORD *)(a2 + 824);
    if ( v56 && v57 )
    {
      v58 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v56 + 32) == (_DWORD)v58 && *(_DWORD *)(v57 + 24) == (_DWORD)v58 )
      {
        v15 = v422[0];
        v41 = v458[0];
LABEL_91:
        *(_DWORD *)(a2 + 712) &= ~0x100u;
        if ( TcpBatchOptimizationFeatureIsEnabled )
        {
          if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
          {
            v468 = 0LL;
            if ( (byte_1C0219083 & 1) != 0 )
            {
              v468 = a2;
              McTemplateK0pqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
                (unsigned int)&v468,
                a2,
                (char)v425,
                v423,
                1);
            }
          }
        }
        else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) )
        {
          v467 = 0LL;
          if ( (byte_1C0219083 & 1) != 0 )
          {
            LODWORD(v400) = v423;
            v467 = a2;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
              (unsigned int)&v467,
              a2,
              (char)v425,
              v400);
          }
        }
        v59 = *(_DWORD *)(a2 + 116);
        if ( *(_QWORD *)(a2 + 352) )
        {
          *(_WORD *)(a2 + 710) |= 0x400u;
          v60 = v59 | 0x4000;
        }
        else
        {
          v60 = v59 | 0x2000;
        }
        *(_DWORD *)(a2 + 116) = v60;
        v61 = *v41;
        if ( (v60 & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
          *(_DWORD *)(a2 + 116) |= 0x800000u;
          v62 = a2 + 608;
          *(_QWORD *)(a2 + 608) = 0LL;
          v63 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)v61;
          if ( *((_QWORD *)v63 + 1) )
            **((_QWORD **)v63 + 2) = v62;
          else
            *((_QWORD *)v63 + 1) = v62;
          *((_QWORD *)v63 + 2) = v62;
          if ( !*(_DWORD *)v63 )
          {
            v64 = TcpQueryMicrosecondCount(v61, 0);
            TcpDeferExecution(v64 / 0x3E8, v61);
          }
          v15 = v422[0];
        }
        v65 = v458[0];
        v66 = 192LL * *v458[0];
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v66 + 16);
        v67 = *(_QWORD *)(a2 + 16);
        if ( *(_BYTE *)(v67 + 162) )
        {
          v68 = v66 + *(_QWORD *)(v67 + 128);
          if ( (*(_DWORD *)(a2 + 712) & 0x1000) != 0 )
            ++*(_DWORD *)(v68 + 128);
          else
            ++*(_DWORD *)(v68 + 132);
        }
        if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
          TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
        else
          TcpCreateAndAcceptTcbComplete((unsigned __int8 *)a2, (__int64)v65, 0LL);
        v69 = v434;
        v70 = v435;
        if ( v435 != v434 )
        {
          do
          {
            v71 = v70;
            v70 = *(volatile signed __int32 **)v70;
            if ( _InterlockedExchangeAdd(v71 + 10, 0xFFFFFFFF) == 1 )
            {
              **(_QWORD **)a4 = v71;
              *(_QWORD *)a4 = **(_QWORD **)a4;
            }
          }
          while ( v70 != v69 );
          v15 = v422[0];
        }
        **(_QWORD **)a4 = 0LL;
        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          goto LABEL_29;
        v12 = (_DWORD)v425 == 1;
        v72 = (_DWORD)v425 - 1;
        LODWORD(v425) = (_DWORD)v425 - 1;
        if ( v12 )
          goto LABEL_29;
        v15 &= ~2u;
        v422[0] = v15;
        v73 = TcpExpectedReceiveNext(a2);
        goto LABEL_742;
      }
      v15 = v422[0];
    }
    *(_DWORD *)(a2 + 116) |= 0x20000u;
    TcpTcbDelay(a2, v47);
    v41 = v458[0];
    goto LABEL_91;
  }
  if ( v20 )
  {
    if ( (unsigned __int16)((*(_WORD *)(a2 + 122) & 0x1F) - 4) <= 1u )
    {
      TcpTcbChangeFastopenState(a2, 18LL);
      v11 = (__int64)v458[0];
      ++*(_DWORD *)(192LL * *v458[0] + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 104);
    }
    if ( ConnectFailFast || (*(_BYTE *)(a2 + 699) & 8) != 0 || *(_BYTE *)(a2 + 656) >= *(_BYTE *)(a2 + 693) )
    {
      *(_DWORD *)(a2 + 116) |= 0x200u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a2 + 710) < 0) && (byte_1C0219086 & 2) != 0 )
      {
        v24 = *(_QWORD *)(a2 + 16);
        if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
        {
          v25 = 23;
          v26 = 1;
          v27 = 23;
          v28 = 1;
        }
        else
        {
          v26 = 0;
          v25 = *(_WORD *)(v24 + 24);
          v28 = 0;
          v27 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
        }
        v29 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v24 + 24),
                v28,
                1,
                *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                *(_WORD *)(a2 + 114));
        v461 = a2;
        v30 = SOCKADDR_SIZE(v27);
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a2 + 16), v26, **(_QWORD **)(a2 + 24), *(_WORD *)(a2 + 112));
        v31 = SOCKADDR_SIZE(v25);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
          (unsigned int)&v461,
          a2,
          v31,
          v32,
          v30,
          (__int64)v29,
          0,
          0);
      }
    }
    else
    {
      v23 = *(_DWORD *)(a2 + 712);
      if ( (v23 & 0x1000) != 0 )
        *(_DWORD *)(a2 + 712) = v23 & 0xFFFF8FFF;
      TcpStartTimerTcbAndTraceInternal(a2, 0LL, 500, *(_DWORD *)(v11 + 4), *(_DWORD *)v11, 0);
    }
    v21 = -536853238;
    v22 = 10;
  }
  else
  {
    v21 = -536853240;
    v22 = 8;
  }
  *(_DWORD *)v460[0] = v22;
  *(_DWORD *)v459 = v21;
LABEL_29:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  return 0;
}
