/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C000EE60
 * Callers:
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0002314 (TcpComputeBacklogTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpFlushRequestReceive @ 0x1C00023E4 (TcpFlushRequestReceive.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0004A58 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0004BA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0012FC8 (AleNotifyEndpointDeactivate.c)
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 *     TcpResetSend @ 0x1C0027D74 (TcpResetSend.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028850 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510 (TcpTcbProcessCarefulCumulativeAck.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpReceiveSack @ 0x1C002BF28 (TcpReceiveSack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C002C790 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF08 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 *     RLedbatDataReceive @ 0x1C002D800 (RLedbatDataReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003099C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0039710 (TcpTcbHeaderSend.c)
 *     TcpInspectFin @ 0x1C004A668 (TcpInspectFin.c)
 *     TcpAcceptFin @ 0x1C004A7B8 (TcpAcceptFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004AA84 (TcpCreateTimeWaitTcb.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C0080AF4 (TcpBwUpdateCwndEstimate.c)
 *     TcpValidateSynOptions @ 0x1C0083E8C (TcpValidateSynOptions.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0086018 (NlppIsReachabilityInformationCurrent.c)
 *     TcpDisconnectTcbComplete @ 0x1C0086858 (TcpDisconnectTcbComplete.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C0087150 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpTcbIncreaseDupAckCount @ 0x1C00871C4 (TcpTcbIncreaseDupAckCount.c)
 *     TcpBeginProbeTcbSend @ 0x1C008ACA8 (TcpBeginProbeTcbSend.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C008CE48 (TcpDropSynRcvdFromPartition.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpUpdateTcbSend @ 0x1C00BC684 (TcpUpdateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BC710 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00BDCE8 (TcpTcbReassemblySetDsack.c)
 *     TcpNetBufferListChainDelay @ 0x1C00BEBFC (TcpNetBufferListChainDelay.c)
 *     TcpDeferExecution @ 0x1C00BEF04 (TcpDeferExecution.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     TcpExpectedReceiveNext @ 0x1C00DC61E (TcpExpectedReceiveNext.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0143B74 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0143C14 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C0144FB8 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0145264 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C0145A5C (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0145B34 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpContinueProbeTcbSend @ 0x1C0145E50 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C0145F3C (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01466C0 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_qd @ 0x1C01469DC (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0146B64 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0146E40 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C0146ED0 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0147924 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C014AC70 (TcpSetFastopenPathInfoTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C014B6D4 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C014BC44 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C014BCA0 (TcpSignalUrgentTcbDelivery.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C015175C (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0151F30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C0152BC4 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0152C04 (TcpTcbReassemblyEmptyList.c)
 *     TcpSwitchTcbInput @ 0x1C015361C (TcpSwitchTcbInput.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C015366C (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 *     CcmClientEcnEcho @ 0x1C0153FD4 (CcmClientEcnEcho.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0156544 (TcpTryToIncreaseBacklogTcbSend.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C01CB6C4 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 */

char __fastcall TcpTcbCarefulDatagram(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        volatile signed __int32 ***a4,
        unsigned int *a5,
        _DWORD *a6,
        int *a7,
        __int64 a8)
{
  unsigned __int64 v9; // r8
  int v10; // r15d
  int *v12; // rdx
  unsigned int *v13; // r9
  bool v14; // zf
  __int64 v15; // rsi
  unsigned __int8 v16; // r12
  int v17; // r11d
  unsigned int v18; // r13d
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int8 v21; // r10
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  _DWORD *v24; // r9
  int v25; // ebx
  int v26; // ebx
  int v27; // esi
  __int64 v28; // rsi
  int v29; // r10d
  int v30; // ecx
  unsigned int *v31; // rbx
  __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned int v34; // r8d
  unsigned int v35; // ebx
  int v36; // eax
  int v37; // ecx
  unsigned int *v38; // rbx
  unsigned int v39; // edx
  unsigned int v40; // eax
  bool v41; // cc
  int v42; // eax
  int *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rcx
  volatile signed __int32 *v47; // r8
  volatile signed __int32 *v48; // rdx
  volatile signed __int32 ***v49; // r10
  int *v50; // rsi
  int v51; // r10d
  int v52; // eax
  int v54; // eax
  int v55; // r10d
  char v56; // r9
  int v57; // ebx
  unsigned int *v58; // rdx
  unsigned int v59; // eax
  unsigned int v60; // ecx
  unsigned int v61; // r10d
  unsigned __int8 v62; // cl
  __int16 v63; // dx
  int v64; // r8d
  unsigned int v65; // eax
  int v66; // edx
  unsigned int *v67; // rbx
  int *v68; // rdx
  int v69; // r8d
  __int64 v70; // r9
  __int64 v71; // r8
  unsigned __int64 v72; // rcx
  int v73; // eax
  __int64 *v74; // r10
  __int16 v75; // r8
  __int16 v76; // r11
  __int64 v77; // rax
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 *v80; // rcx
  int v81; // edx
  unsigned __int64 v82; // r12
  unsigned __int64 v83; // r14
  PRTL_DYNAMIC_HASH_TABLE *v84; // rbx
  PKSPIN_LOCK v85; // rsi
  unsigned __int64 v86; // r12
  __int16 v87; // r14
  PRTL_DYNAMIC_HASH_TABLE *v88; // rbx
  PKSPIN_LOCK v89; // rsi
  __int64 v90; // rbx
  int v91; // eax
  __int64 v92; // rsi
  signed __int32 v93; // ecx
  __int64 v94; // rsi
  __int64 v95; // rax
  volatile signed __int32 *v96; // r14
  int v97; // ecx
  unsigned int v98; // ecx
  unsigned int v99; // esi
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // r8
  int v103; // eax
  __int64 v104; // rdx
  __int64 v105; // r9
  __int64 v106; // rax
  int v107; // edx
  __int64 v108; // r8
  __int64 v109; // rcx
  int v110; // edx
  _QWORD *v111; // rcx
  __int64 v112; // rdx
  int v113; // ebx
  unsigned __int64 v114; // rbx
  int v115; // eax
  _BYTE *v116; // rdx
  _BYTE *v117; // r9
  int v118; // ecx
  char v119; // al
  char v120; // al
  unsigned int v121; // eax
  int v122; // edx
  __int64 *v123; // rcx
  int v124; // eax
  int v125; // r12d
  __int64 v126; // r12
  unsigned __int8 v127; // bl
  unsigned int *v128; // r13
  _QWORD *v129; // rax
  __int64 v130; // rcx
  volatile signed __int32 *v131; // r8
  volatile signed __int32 *v132; // rdx
  volatile signed __int32 ***v133; // r10
  volatile signed __int32 *v134; // rcx
  volatile signed __int32 **v135; // rax
  unsigned int v136; // eax
  unsigned __int8 v137; // cl
  unsigned int v138; // r9d
  unsigned int v139; // r8d
  int v140; // eax
  int v141; // eax
  unsigned int v142; // ebx
  __int64 v143; // r8
  char *v144; // rdx
  unsigned int v145; // r9d
  unsigned __int64 v146; // r10
  int v147; // eax
  int v148; // ecx
  int v149; // eax
  __int64 v150; // r9
  __int64 v151; // r10
  unsigned __int64 v152; // rcx
  char v153; // al
  __int64 v154; // rcx
  __int64 v155; // rcx
  unsigned int v156; // r8d
  int v157; // esi
  unsigned int v158; // r14d
  unsigned int v159; // r9d
  char v160; // al
  int v161; // ebx
  unsigned __int64 v162; // r8
  int v163; // eax
  int v164; // eax
  unsigned int v165; // ecx
  __int64 v166; // r12
  KSPIN_LOCK v167; // rbx
  KSPIN_LOCK *v168; // rax
  __int64 *v169; // rcx
  __int64 v170; // rbx
  __int64 v171; // r8
  char v172; // dl
  unsigned __int8 v173; // cl
  __int64 v174; // rax
  __int64 *v175; // r8
  __int64 v176; // r9
  unsigned int v177; // ebx
  char *v178; // rdx
  _QWORD *v179; // rax
  __int64 v180; // rcx
  int v181; // edx
  __int64 v182; // r8
  __int64 v183; // rcx
  int v184; // ecx
  int v185; // ecx
  int v186; // edx
  __int64 v187; // rax
  __int64 v188; // rcx
  unsigned int v189; // eax
  __int16 v190; // ax
  unsigned int v191; // r9d
  unsigned __int64 v192; // rcx
  unsigned int v193; // edx
  unsigned __int64 v194; // kr00_8
  unsigned __int64 v195; // r8
  unsigned int v196; // eax
  unsigned int v197; // ecx
  char v198; // bl
  int v199; // r8d
  int v200; // r11d
  __int16 v201; // ax
  int v202; // edx
  int v203; // eax
  int v204; // ecx
  unsigned int v205; // eax
  int v206; // ebx
  unsigned int v207; // edx
  unsigned int v208; // eax
  unsigned int *v209; // r10
  unsigned int v210; // ebx
  unsigned int v211; // r9d
  int v212; // eax
  int v213; // eax
  unsigned int v214; // r8d
  __int64 v215; // r9
  char *v216; // rdx
  __int64 v217; // rdx
  __int64 v218; // rax
  __int64 v219; // rcx
  volatile signed __int32 *v220; // r8
  volatile signed __int32 *v221; // rdx
  volatile signed __int32 ***v222; // r10
  __int16 v223; // r12
  char *v224; // rbx
  PKSPIN_LOCK v225; // r14
  char IsTimerWheelSuspended; // al
  int v227; // r12d
  int v228; // ecx
  unsigned __int64 v229; // rbx
  ULONG ActiveProcessorCount; // eax
  unsigned int LockArray_high; // ecx
  __int64 v232; // rbx
  KSPIN_LOCK *v233; // rax
  unsigned __int64 *v234; // rcx
  unsigned __int64 v235; // rcx
  __int64 v236; // rdx
  __int64 v237; // rcx
  unsigned int v238; // r9d
  unsigned int v239; // ecx
  __int16 v240; // ax
  int v241; // eax
  int v242; // eax
  int v243; // ebx
  unsigned int *v244; // rax
  bool v245; // r8
  __int64 v246; // rax
  unsigned int v247; // ecx
  int v248; // r8d
  int v249; // ecx
  int v250; // eax
  int v251; // eax
  unsigned int *v252; // rax
  __int64 v253; // rax
  __int64 v254; // rcx
  unsigned int v255; // eax
  unsigned int v256; // esi
  bool v257; // cf
  __int64 v258; // rax
  _QWORD *v259; // r14
  ADDRESS_FAMILY v260; // bx
  unsigned __int8 v261; // r10
  ADDRESS_FAMILY v262; // r12
  unsigned __int8 v263; // r13
  __int64 v264; // rsi
  int v265; // ebx
  UCHAR v266; // al
  __int64 v267; // r8
  unsigned int *v268; // rcx
  unsigned __int64 v269; // rax
  volatile signed __int32 *v270; // rcx
  int v271; // eax
  char v272; // r12
  unsigned int v273; // eax
  int v274; // ecx
  int v275; // eax
  unsigned int *v276; // rax
  _QWORD *v277; // r14
  ADDRESS_FAMILY v278; // bx
  unsigned __int8 v279; // r10
  ADDRESS_FAMILY v280; // r12
  unsigned __int8 v281; // r13
  __int64 v282; // rsi
  int v283; // ebx
  UCHAR v284; // al
  __int64 v285; // r8
  char **v286; // rcx
  char *v287; // rcx
  char v288; // al
  _QWORD *v289; // r14
  ADDRESS_FAMILY v290; // bx
  unsigned __int8 v291; // r10
  ADDRESS_FAMILY v292; // r12
  unsigned __int8 v293; // r13
  int v294; // ebx
  UCHAR v295; // al
  __int64 v296; // r8
  __int64 v297; // rdx
  __int64 v298; // rbx
  __int64 v299; // r11
  __int16 v300; // ax
  unsigned __int16 v301; // dx
  int v302; // eax
  __int64 v303; // rcx
  unsigned __int8 v304; // r10
  ADDRESS_FAMILY v305; // bx
  __int64 v306; // rax
  __int64 v307; // rsi
  int v308; // ebx
  UCHAR v309; // al
  __int64 v310; // rdx
  unsigned int *v311; // rcx
  volatile signed __int32 *v312; // rcx
  unsigned int *v313; // rcx
  unsigned int v314; // r10d
  int v315; // eax
  _DWORD *v316; // r10
  _DWORD *v317; // rdx
  _DWORD *v318; // r11
  unsigned __int64 MicrosecondCount; // rax
  int v320; // r9d
  __int16 v321; // r14
  PKSPIN_LOCK v322; // rsi
  __int16 v323; // r14
  PKSPIN_LOCK v324; // rsi
  __int64 v325; // rcx
  int v326; // edx
  ADDRESS_FAMILY v327; // bx
  ADDRESS_FAMILY v328; // r12
  unsigned __int8 v329; // r13
  __int64 v330; // rsi
  int v331; // ebx
  UCHAR v332; // al
  __int64 v333; // rdx
  unsigned int v334; // edx
  int v335; // r8d
  int v336; // eax
  int v337; // r9d
  int v338; // eax
  int v339; // r9d
  unsigned int v340; // edx
  __int64 v341; // rax
  __int64 v342; // rdx
  __int64 v343; // r8
  __int64 v344; // r9
  char v345; // al
  unsigned int v346; // ebx
  unsigned int v347; // eax
  __int64 v348; // rdx
  __int64 v349; // r8
  __int64 v350; // r9
  KSPIN_LOCK *v351; // rdx
  int v352; // r13d
  unsigned int v353; // eax
  unsigned int v354; // r10d
  __int64 *v355; // rcx
  __int64 v356; // rdx
  __int64 *v357; // rcx
  __int64 v358; // rdx
  unsigned int *v359; // rax
  unsigned __int64 v360; // rax
  unsigned __int64 v361; // r14
  PKSPIN_LOCK v362; // r12
  __int64 v363; // r10
  __int16 v364; // ax
  unsigned __int16 v365; // dx
  int v366; // [rsp+20h] [rbp-E0h]
  int v367; // [rsp+20h] [rbp-E0h]
  int v368; // [rsp+20h] [rbp-E0h]
  int v369; // [rsp+28h] [rbp-D8h]
  int v370; // [rsp+28h] [rbp-D8h]
  char v371; // [rsp+28h] [rbp-D8h]
  char v372; // [rsp+28h] [rbp-D8h]
  char v373; // [rsp+28h] [rbp-D8h]
  int v374; // [rsp+28h] [rbp-D8h]
  char v375; // [rsp+28h] [rbp-D8h]
  char v376; // [rsp+28h] [rbp-D8h]
  unsigned int v377; // [rsp+28h] [rbp-D8h]
  int v378; // [rsp+30h] [rbp-D0h]
  int v379; // [rsp+30h] [rbp-D0h]
  int v380; // [rsp+30h] [rbp-D0h]
  int v381; // [rsp+30h] [rbp-D0h]
  int v382; // [rsp+38h] [rbp-C8h]
  int v383; // [rsp+38h] [rbp-C8h]
  char v384; // [rsp+40h] [rbp-C0h]
  char v385; // [rsp+58h] [rbp-A8h]
  char v386; // [rsp+60h] [rbp-A0h]
  int v387; // [rsp+60h] [rbp-A0h]
  int v388; // [rsp+68h] [rbp-98h]
  unsigned __int8 v389; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v390; // [rsp+71h] [rbp-8Fh]
  char v391; // [rsp+72h] [rbp-8Eh]
  int v392; // [rsp+74h] [rbp-8Ch]
  unsigned int v393; // [rsp+78h] [rbp-88h]
  unsigned int v394; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v395; // [rsp+80h] [rbp-80h]
  __int16 v396; // [rsp+84h] [rbp-7Ch]
  unsigned __int64 v397; // [rsp+88h] [rbp-78h] BYREF
  __int64 v398; // [rsp+90h] [rbp-70h]
  __int64 v399; // [rsp+98h] [rbp-68h] BYREF
  __int64 v400; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v401; // [rsp+A8h] [rbp-58h]
  int v402; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v403; // [rsp+B4h] [rbp-4Ch]
  volatile signed __int32 ***v404; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v405; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v406; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK *v407; // [rsp+D0h] [rbp-30h]
  _BYTE v408[32]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v409; // [rsp+F8h] [rbp-8h]
  _WORD Argument2[2]; // [rsp+100h] [rbp+0h] BYREF
  int v411; // [rsp+104h] [rbp+4h]
  __int64 v412; // [rsp+108h] [rbp+8h]
  __int64 v413; // [rsp+110h] [rbp+10h]
  __int64 v414; // [rsp+118h] [rbp+18h]
  __int16 v415; // [rsp+120h] [rbp+20h]
  __int16 v416; // [rsp+122h] [rbp+22h]
  int v417; // [rsp+124h] [rbp+24h]
  int v418; // [rsp+128h] [rbp+28h]
  int v419; // [rsp+12Ch] [rbp+2Ch]
  struct _KLOCK_QUEUE_HANDLE v420; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v422; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v423; // [rsp+178h] [rbp+78h] BYREF
  __int128 v424; // [rsp+190h] [rbp+90h]
  __int64 v425; // [rsp+1A0h] [rbp+A0h]
  __int128 v426; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v427; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 *v428[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v429; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v430; // [rsp+1E8h] [rbp+E8h] BYREF
  __int128 v431; // [rsp+1F8h] [rbp+F8h] BYREF
  __int128 v432; // [rsp+208h] [rbp+108h] BYREF
  __int128 v433; // [rsp+218h] [rbp+118h] BYREF
  __int128 v434; // [rsp+228h] [rbp+128h] BYREF
  __int128 v435; // [rsp+238h] [rbp+138h] BYREF
  __int128 v436; // [rsp+248h] [rbp+148h] BYREF
  __int128 v437; // [rsp+258h] [rbp+158h] BYREF
  _QWORD v438[2]; // [rsp+268h] [rbp+168h] BYREF
  _QWORD v439[2]; // [rsp+278h] [rbp+178h] BYREF
  _QWORD v440[2]; // [rsp+288h] [rbp+188h] BYREF
  __int128 v441; // [rsp+298h] [rbp+198h] BYREF
  char v442; // [rsp+2A8h] [rbp+1A8h]

  v9 = (unsigned __int64)a6;
  v10 = 0;
  v398 = a8;
  v12 = a7;
  v404 = a4;
  v13 = a5;
  *a6 = 34;
  *a7 = -536850433;
  v14 = *(_DWORD *)(a2 + 108) == 2;
  v15 = a3[3];
  v16 = *((_BYTE *)a3 + 48);
  v17 = *((_DWORD *)a3 + 9);
  v18 = *((_DWORD *)a3 + 8);
  v399 = *a3;
  v392 = *((_DWORD *)a3 + 11);
  v394 = *((_DWORD *)a3 + 10);
  v400 = a1;
  *(_QWORD *)&v426 = a5;
  *(_QWORD *)&v430 = a6;
  *(_QWORD *)&v429 = a7;
  LOBYTE(v396) = 0;
  v403 = 0;
  v406 = 0LL;
  v405 = 0LL;
  v402 = 0;
  v397 = v15;
  LODWORD(v428[0]) = v17;
  v389 = v16;
  if ( !v14 )
  {
    if ( !*((_BYTE *)a3 + 49) )
    {
      v19 = (char *)(v15 + 20);
      v20 = v15 + 4 * (*(unsigned __int8 *)(v15 + 12) >> 4);
      a3[1] = 0LL;
      a3[2] = 0LL;
      if ( v15 + 20 < v20 )
      {
        do
        {
          v153 = *v19;
          if ( *v19 == 1 )
          {
            ++v19;
          }
          else
          {
            if ( !v153 )
              break;
            v9 = v20 - (_QWORD)v19;
            if ( v153 == 8 )
            {
              if ( v9 < 0xA || v19[1] != 10 )
                break;
              a3[1] = (__int64)v19;
              v19 += 10;
            }
            else if ( v153 == 5 )
            {
              if ( v9 < 2 )
                break;
              v9 = (unsigned __int8)v19[1];
              if ( (__int64)(v20 - (_QWORD)v19) < (__int64)v9 )
                break;
              if ( (unsigned __int8)v9 < 2u )
                break;
              LOBYTE(v9) = v9 - 2;
              if ( (v9 & 7) != 0 )
                break;
              a3[2] = (__int64)v19;
              v19 += (unsigned __int8)v19[1];
            }
            else
            {
              if ( v9 < 2 )
                break;
              v9 = (unsigned __int8)v19[1];
              if ( (__int64)(v20 - (_QWORD)v19) < (__int64)v9 || (unsigned __int8)v9 < 2u )
                break;
              v19 += v9;
            }
          }
        }
        while ( (unsigned __int64)v19 < v20 );
      }
    }
    v21 = *(_BYTE *)(a2 + 801);
    v22 = v16;
    LOBYTE(v22) = v16 & 4;
    if ( ((v21 >> 2) & ((v16 & 4) == 0)) != 0 )
    {
      v9 = a3[1];
      if ( v9 )
      {
        if ( a5[1] - *(_DWORD *)(a2 + 740) <= 0x7B98A000
          && (int)(_byteswap_ulong(*(_DWORD *)(v9 + 2)) - *((_DWORD *)a3 + 14) - *(_DWORD *)(a2 + 736)) < 0 )
        {
          TcpTcbHeaderSend((PKSPIN_LOCK)a2);
          *(_DWORD *)v430 = 13;
          *(_DWORD *)v429 = -536853234;
          return 0;
        }
      }
    }
    if ( (v16 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
    {
      v9 = *(unsigned int *)(a2 + 536);
      if ( (v16 & 0x17) == 2 )
      {
        if ( (int)(v18 - v9 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 552) - v9) > 0 )
        {
          TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 128));
          TcpTcbSend((PKSPIN_LOCK)a2);
          *(_DWORD *)v430 = 15;
          *(_DWORD *)v429 = -536853233;
          return 0;
        }
        if ( v18 == (_DWORD)v9 - 1 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0221550);
          *(_DWORD *)v430 = 14;
          *(_DWORD *)v429 = -536853232;
          return 0;
        }
      }
      else
      {
        if ( (int)(v18 - v9 + 1) < 0 || (int)(v18 - *(_DWORD *)(a2 + 552) - v9) > 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0221550);
          *(_DWORD *)v430 = 14;
          *(_DWORD *)v429 = -536853231;
          return 0;
        }
        if ( (v16 & 0x12) == 0x12
          && (v17 - *(_DWORD *)(a2 + 128) <= 0 || v17 - *(_DWORD *)(a2 + 136) > 0 || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0221550);
          if ( (byte_1C0221742 & 2) != 0 )
            McTemplateK0qqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C0221550,
              0);
          *(_DWORD *)v430 = 14;
          *(_DWORD *)v429 = -536853230;
          return 0;
        }
      }
    }
    if ( *(_DWORD *)(a2 + 552) )
    {
      v23 = *(_QWORD **)(a2 + 664);
      if ( v23 )
        v9 = v23[4] + v23[10] + v23[9] - v23[11];
      else
        v9 = 0LL;
      v24 = (_DWORD *)(a2 + 536);
      v25 = v9 + *(_DWORD *)(a2 + 592) + *(_DWORD *)(a2 + 632) + *(_DWORD *)(a2 + 640) - *(_DWORD *)(a2 + 648);
      *(_QWORD *)&v427 = a2 + 536;
      v26 = *(_DWORD *)(a2 + 536) + v25;
      v27 = v18 - v26;
      if ( (int)(v18 - v26) >= 0 )
      {
LABEL_11:
        v28 = v399;
LABEL_12:
        v22 = (unsigned int)(*v24 + *(_DWORD *)(a2 + 552));
        v29 = v392;
        v30 = v18 - v22;
        if ( (int)(v18 - v22 + v392) > 0 )
        {
          if ( v30 <= 0 )
          {
            if ( (v16 & 1) != 0 )
            {
              v29 = v392 - 1;
              v16 &= ~1u;
              v389 = v16;
            }
            v253 = *(_QWORD *)(v28 + 8);
            v22 = (unsigned int)(v30 + v29);
            v29 = -v30;
            v392 = -v30;
            v254 = *(_QWORD *)(v253 + 8);
            v255 = *(_DWORD *)(v254 + 24);
            if ( (unsigned int)v22 > v255 )
            {
              v16 &= ~2u;
              v22 = v255;
              v389 = v16;
            }
            *(_DWORD *)(v254 + 88) += v22;
            *(_DWORD *)(v254 + 24) = v255 - v22;
          }
          else if ( v18 != (_DWORD)v22 + 1 || v392 )
          {
            if ( (v16 & 4) != 0 )
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            else
              TcpTcbHeaderSend((PKSPIN_LOCK)a2);
            *(_DWORD *)v430 = 16;
            *(_DWORD *)v429 = -536853228;
            return 0;
          }
        }
        v15 = v397;
        goto LABEL_14;
      }
      v97 = v392;
      if ( v27 + v392 > 0 )
      {
        v395 = v26 - v18;
        TcpTcbReassemblySetDsack(a2, v18, v26 - v18);
        v250 = v392;
        if ( (v16 & 2) != 0 )
        {
          v250 = v392 - 1;
          v16 &= ~2u;
          v389 = v16;
        }
        v14 = v27 + v250 == 0;
        v251 = v27 + v250;
        v28 = v399;
        v392 = v251;
        if ( v14 )
        {
          v16 &= ~1u;
          v389 = v16;
        }
        else
        {
          NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v399 + 8) + 8LL), v395);
        }
        v18 = v26;
        v24 = (_DWORD *)(a2 + 536);
        goto LABEL_12;
      }
      v392 = 0;
      v98 = v97 - (v16 & 1);
      v99 = v98;
      v16 &= 0x30u;
      if ( v16 && v17 - *(_DWORD *)(a2 + 128) > 0 && v17 - *(_DWORD *)(a2 + 136) <= 0 )
      {
        if ( v98 )
        {
          TcpTcbReassemblySetDsack(a2, v18, v98);
          v24 = (_DWORD *)(a2 + 536);
        }
        v18 = v26;
        v389 = v16;
        goto LABEL_11;
      }
      if ( (_BYTE)v22 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_160;
      }
      if ( !v98
        || (v21 & 1) == 0
        || !*(_QWORD *)(a2 + 944)
        && (v427 = 1uLL,
            v100 = ExAllocatePool3(64LL, 56LL, 1095918420LL, &v427, 1),
            (*(_QWORD *)(a2 + 944) = v100) == 0LL) )
      {
LABEL_159:
        TcpTcbHeaderSend((PKSPIN_LOCK)a2);
LABEL_160:
        *(_DWORD *)v430 = 17;
        *(_DWORD *)v429 = -536853229;
        return 0;
      }
      v101 = *(_QWORD *)(a2 + 944);
      v102 = v99 + v18;
      v103 = *(_DWORD *)(v101 + 48);
      v104 = *(unsigned int *)(v101 + 44);
      v105 = (unsigned int)(v103 + v104);
      if ( v103 )
      {
        if ( (int)(v18 - v104) >= 0 )
        {
          if ( (int)(v18 - v105) <= 0 && (int)v102 - (int)v105 > 0 )
          {
            v102 = (unsigned int)(v102 - v104);
            *(_DWORD *)(v101 + 48) = v102;
          }
          goto LABEL_158;
        }
        if ( (int)v102 - (int)v104 < 0 )
        {
LABEL_158:
          LOBYTE(v104) = 1;
          TcpTcbSetReassembly(a2, v104, v102, v105);
          goto LABEL_159;
        }
        v102 = (unsigned int)(v102 - v105);
        *(_DWORD *)(*(_QWORD *)(a2 + 944) + 44LL) = v18;
        if ( (int)v102 <= 0 )
        {
          v105 = (unsigned int)v105 - v18;
          *(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL) = v105;
          goto LABEL_158;
        }
      }
      else
      {
        *(_DWORD *)(v101 + 44) = v18;
      }
      *(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL) = v99;
      goto LABEL_158;
    }
    v274 = *(_DWORD *)(a2 + 536);
    if ( v18 != v274 )
    {
      if ( (_BYTE)v22 )
      {
        if ( v18 - 1 == v274 )
        {
          v18 = *(_DWORD *)(a2 + 536);
          goto LABEL_613;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        TcpTcbHeaderSend((PKSPIN_LOCK)a2);
      }
      *(_DWORD *)v430 = 18;
      *(_DWORD *)v429 = -536853227;
      return 0;
    }
LABEL_613:
    LOBYTE(v29) = v392;
    v24 = (_DWORD *)(a2 + 536);
    *(_QWORD *)&v427 = a2 + 536;
    if ( !v392 )
      goto LABEL_15;
    v275 = *(_DWORD *)(a2 + 816);
    if ( (v275 & 0x1000) != 0 && *((_BYTE *)a3 + 50) )
      *(_DWORD *)(a2 + 816) = v275 | 0x2000;
    v16 &= 0xFCu;
    v392 = 0;
    v389 = v16;
    LOBYTE(v29) = 0;
    *(_QWORD *)&v427 = a2 + 536;
    if ( (v16 & 4) != 0 )
    {
LABEL_15:
      if ( (*(_BYTE *)(a2 + 801) & 4) != 0 && (v154 = a3[1]) != 0 )
      {
        v31 = (unsigned int *)v426;
        if ( (int)(v18 - *(_DWORD *)(a2 + 752)) <= 0 )
        {
          *(_DWORD *)(a2 + 736) = _byteswap_ulong(*(_DWORD *)(v154 + 2));
          *(_DWORD *)(a2 + 740) = v31[1];
        }
      }
      else
      {
        v31 = (unsigned int *)v426;
      }
      if ( (v16 & 4) != 0 )
      {
        if ( v18 == *v24 )
        {
          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (byte_1C0221746 & 2) != 0 )
          {
            v277 = (_QWORD *)(a2 + 16);
            if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
            {
              v278 = 23;
              v279 = 1;
              v280 = 23;
              v281 = 1;
            }
            else
            {
              v279 = 0;
              v281 = 0;
              v278 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
              v280 = v278;
            }
            v282 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*v277 + 24LL),
                     v279,
                     1,
                     *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                     *(_WORD *)(a2 + 114));
            v427 = (unsigned __int64)a2;
            v283 = SOCKADDR_SIZE(v278);
            InetFormatLocalSockAddrAtDispatchLevel(*v277, v281, **(_QWORD **)(a2 + 24), *(unsigned __int16 *)(a2 + 112));
            v284 = SOCKADDR_SIZE(v280);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
              (unsigned int)&v427,
              a2,
              v284,
              v285,
              v283,
              v282,
              0,
              0);
          }
          v54 = *(_DWORD *)(a2 + 116) | 0x200;
          *(_DWORD *)(a2 + 116) = v54;
          if ( (v54 & 0x600000) != 0 )
          {
            v286 = (char **)(a2 + 560);
            if ( (v54 & 0x200000) == 0 )
              v286 = *(char ***)(a2 + 664);
            v287 = *v286;
            v288 = *v287;
            if ( (*v287 & 2) == 0 )
            {
              *((_DWORD *)v287 + 2) = -1073741299;
              *v287 = v288 | 2;
            }
          }
          else if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)a2) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            TcpCloseTcb((PKSPIN_LOCK)a2);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
          }
        }
        else if ( (*(_DWORD *)(a2 + 120) & 1) == 0 && !_bittest((const signed __int32 *)(a2 + 816), 8u) )
        {
          TcpTryToStartSynOrRstValidation(a2, *v31, v31[1]);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        *(_DWORD *)v430 = 10;
        *(_DWORD *)v429 = -536853226;
        return 0;
      }
      if ( (v16 & 2) != 0 )
      {
        if ( v18 == *v24 )
        {
          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (byte_1C0221746 & 2) != 0 )
          {
            v289 = (_QWORD *)(a2 + 16);
            if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
            {
              v290 = 23;
              v291 = 1;
              v292 = 23;
              v293 = 1;
            }
            else
            {
              v291 = 0;
              v293 = 0;
              v290 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
              v292 = v290;
            }
            v15 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(*v289 + 24LL),
                    v291,
                    1,
                    *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                    *(_WORD *)(a2 + 114));
            v427 = (unsigned __int64)a2;
            v294 = SOCKADDR_SIZE(v290);
            InetFormatLocalSockAddrAtDispatchLevel(*v289, v293, **(_QWORD **)(a2 + 24), *(unsigned __int16 *)(a2 + 112));
            v295 = SOCKADDR_SIZE(v292);
            McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
              (unsigned int)&v427,
              a2,
              v295,
              v296,
              v294,
              v15,
              *(_DWORD *)(a2 + 108),
              0);
            LODWORD(v15) = v397;
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          LOBYTE(v378) = *(_BYTE *)(v399 + 16) & 1;
          TcpResetSend(a2, v15, v400, *(_QWORD *)(v399 + 32), *(_QWORD *)(v399 + 24), *(_DWORD *)(v399 + 20), v378, 7);
        }
        else
        {
          if ( (*(_DWORD *)(a2 + 120) & 1) == 0 )
            TcpTryToStartSynOrRstValidation(a2, *v31, v31[1]);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        }
        *(_DWORD *)v430 = 11;
        *(_DWORD *)v429 = -536853225;
        return 0;
      }
      LOBYTE(v393) = v16 & 0x10;
      if ( (v16 & 0x10) == 0 )
        goto LABEL_852;
      v9 = *(unsigned int *)(a2 + 136);
      if ( v17 != (_DWORD)v9 )
      {
        if ( !*(_QWORD *)(a2 + 456) && (TcpThFlags[*(int *)(a2 + 108)] & 3) == 0 )
        {
          v22 = 1000LL;
          v247 = 2 * (*(_DWORD *)(a2 + 720) / 0x1F40u);
          if ( v247 > 0x3E8 )
            v22 = v247;
          if ( v31[1] - *(_DWORD *)(a2 + 472) >= (unsigned int)v22 )
            goto LABEL_852;
        }
        if ( v17 - (int)v9 > 0 || v17 + 2 * *(_DWORD *)(a2 + 156) - *(_DWORD *)(a2 + 128) < 0 )
        {
LABEL_852:
          TcpTcbReassemblyClearDsack(a2, v22, v9, v24);
          if ( *(_DWORD *)(a2 + 108) == 3 && (_BYTE)v393 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            TcpResetSend(
              a2,
              v15,
              v400,
              *(_QWORD *)(v399 + 32),
              *(_QWORD *)(v399 + 24),
              *(_DWORD *)(v399 + 20),
              *(_BYTE *)(v399 + 16) & 1,
              8);
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          }
          *(_DWORD *)v430 = 8;
          *(_DWORD *)v429 = -536853224;
          return 0;
        }
      }
      v32 = *(unsigned int *)(a2 + 816);
      LODWORD(v32) = v32 & 0xDFFFFFFF;
      v14 = (*(_BYTE *)(a2 + 802) & 4) == 0;
      v33 = 0xFFFFF78000000008uLL;
      *(_DWORD *)(a2 + 816) = v32;
      v34 = *v31;
      v35 = v31[1];
      v393 = v34;
      if ( v14 )
      {
        if ( (v32 & 0x100) == 0 )
          goto LABEL_23;
        TcpStopTimerTcbAndTraceInternal(a2, 4, 4);
      }
      else
      {
        v145 = *(_DWORD *)(a2 + 772);
        *(_BYTE *)(a2 + 762) = 0;
        v146 = *(_QWORD *)(a2 + 56);
        v147 = *(_DWORD *)(a2 + 116);
        v395 = v145;
        v401 = v146;
        memset(&v422, 0, sizeof(v422));
        if ( (v147 & 8) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v32);
          v34 = v393;
          v145 = v395;
          v146 = v401;
        }
        v148 = v145 + v35;
        if ( v145 + v35 != *(_DWORD *)(a2 + 1204) )
        {
          if ( !v148 )
            v148 = 1;
          *(_DWORD *)(a2 + 1204) = v148;
          v149 = *(_DWORD *)(a2 + 1184);
          if ( !v149 || v148 - v149 < 0 )
          {
            v401 = (unsigned __int64)TcpGetAndWriteLockPartitionAtDpcLevel(v146, &v422);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v401 + 64)) )
            {
              v297 = v35;
              v298 = v401;
              RtlResumeTimerWheel(*(_QWORD *)(v401 + 64), v297);
            }
            else
            {
              v298 = v401;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v298 + 64), a2 + 1168) )
              TcpPartitionUpdateNextExpirationTick(v298, *(_DWORD *)(a2 + 1184));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v422);
            v34 = v393;
            LOBYTE(v145) = v395;
          }
        }
        if ( (byte_1C0221742 & 8) != 0 )
        {
          v299 = 51LL * v34;
          v300 = TimerTable[v299 + 4];
          v301 = v300 - 1;
          if ( !v300 )
            v301 = 2;
          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
          {
            v432 = (unsigned __int64)a2;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v34 + v301,
              (unsigned int)&v432,
              a2,
              4,
              v145,
              v34,
              TimerTable[v299 + 3],
              TimerTable[v299 + 2],
              TimerTable[51 * v34 + 5 + v301],
              TimerTable[51 * v34 + 8 + v301]);
            v34 = v393;
          }
        }
        if ( (*(_DWORD *)(a2 + 816) & 0x20) == 0 )
        {
          v150 = *(_QWORD *)(a2 + 24);
          v151 = *(_QWORD *)(a2 + 928);
          if ( v150 && v151 )
          {
            v152 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v150 + 32) == (_DWORD)v152 && *(_DWORD *)(v151 + 24) == (_DWORD)v152 )
            {
              v16 = v389;
              v33 = 0xFFFFF78000000008uLL;
LABEL_246:
              LOBYTE(v29) = v392;
LABEL_23:
              *(_DWORD *)(a2 + 816) &= ~0x100u;
              if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
              {
                v433 = 0LL;
                if ( (byte_1C0221743 & 1) != 0 )
                {
                  v433 = (unsigned __int64)a2;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
                    (unsigned int)&v433,
                    a2,
                    v29,
                    v18,
                    1);
                  v33 = 0xFFFFF78000000008uLL;
                }
              }
              if ( *(char *)(a2 + 784) >= 0 )
              {
LABEL_25:
                v36 = *(_DWORD *)(a2 + 108);
                if ( v36 >= 4 && v36 <= 6 )
                {
                  v63 = *(_WORD *)(a2 + 124);
                  if ( (v63 & 0x100) == 0
                    && TcpRcvBufTuningAllowed
                    && (*(_BYTE *)(a2 + 806) & 0x40) == 0
                    && (*(char *)(a2 + 800) >= 0 || (*(_BYTE *)(a2 + 804) & 0x10) != 0)
                    && *(_DWORD *)(a2 + 728) >= 0x3E8u )
                  {
                    v64 = *(_DWORD *)(a2 + 768);
                    if ( (0xFFFF << *(_BYTE *)(a2 + 813)) - v64 >= *(_DWORD *)(a2 + 168) )
                    {
                      *(_DWORD *)(a2 + 808) = v64;
                      *(_WORD *)(a2 + 124) = v63 | 0x100;
                      if ( dword_1C021A774 )
                      {
                        if ( !TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0 )
                        {
                          v434 = 0LL;
                          if ( (byte_1C0221743 & 8) != 0 )
                          {
                            v302 = *(_DWORD *)(a2 + 116);
                            v303 = a2 + 16;
                            v401 = a2 + 16;
                            if ( (v302 & 0x10) != 0 )
                            {
                              v304 = 1;
                              LOWORD(v393) = 23;
                              v395 = 1;
                              v305 = 23;
                            }
                            else
                            {
                              v306 = *(_QWORD *)v303;
                              v304 = 0;
                              v395 = 0;
                              v305 = *(_WORD *)(v306 + 24);
                              LOWORD(v393) = v305;
                            }
                            v307 = InetFormatSockAddrAtDispatchLevel(
                                     *(unsigned __int16 *)(*(_QWORD *)v303 + 24LL),
                                     v304,
                                     1,
                                     *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                                     *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                     *(_WORD *)(a2 + 114));
                            v434 = (unsigned __int64)a2;
                            v308 = SOCKADDR_SIZE(v305);
                            InetFormatLocalSockAddrAtDispatchLevel(
                              *(_QWORD *)v401,
                              (unsigned __int8)v395,
                              **(_QWORD **)(a2 + 24),
                              *(unsigned __int16 *)(a2 + 112));
                            v309 = SOCKADDR_SIZE(v393);
                            McTemplateK0qbr0qbr2q_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCP_AUTOTUNING_BEGIN,
                              (unsigned int)&v434,
                              v309,
                              v310,
                              v308,
                              v307,
                              0);
                            v15 = v397;
                          }
                        }
                      }
                    }
                  }
                }
                v37 = *(_DWORD *)(a2 + 108);
                if ( v37 == 3 )
                {
                  if ( LODWORD(v428[0]) - *(_DWORD *)(a2 + 128) <= 0 || LODWORD(v428[0]) - *(_DWORD *)(a2 + 136) > 0 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    LOBYTE(v378) = *(_BYTE *)(v399 + 16) & 1;
                    TcpResetSend(
                      a2,
                      v15,
                      v400,
                      *(_QWORD *)(v399 + 32),
                      *(_QWORD *)(v399 + 24),
                      *(_DWORD *)(v399 + 20),
                      v378,
                      8);
                    *(_DWORD *)v430 = 8;
                    *(_DWORD *)v429 = -536853222;
                    return 0;
                  }
                  v38 = (unsigned int *)v426;
                  TcpDequeueTcbSend(
                    a2,
                    (int)v428[0],
                    a3[1],
                    (__int64)&v406,
                    (__int64)&v405,
                    *(_DWORD *)v426,
                    *(_DWORD *)(v426 + 4),
                    (LARGE_INTEGER)v398);
                  v39 = v394;
                  v40 = *(_DWORD *)(a2 + 156);
                  v41 = v394 <= v40;
                  *(_DWORD *)(a2 + 152) = v394;
                  if ( !v41 )
                    v40 = v39;
                  *(_DWORD *)(a2 + 144) = v18;
                  v14 = (*(_BYTE *)(a2 + 784) & 0x10) == 0;
                  *(_DWORD *)(a2 + 156) = v40;
                  if ( !v14 )
                  {
                    v311 = *(unsigned int **)(*(_QWORD *)(a2 + 936) + 32LL);
                    if ( *v311 > v39 )
                      *v311 = v39;
                  }
                  if ( *(_QWORD *)(a2 + 456) )
                  {
                    *(_DWORD *)(a2 + 116) |= 0x4000u;
                    TcpTcbDelay(a2, *v38);
                  }
                  if ( (*(_DWORD *)(a2 + 816) & 0x800) != 0 )
                    TcpTryToIncreaseBacklogTcbSend(a2, *v38);
                  if ( dword_1C021A774
                    && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0)
                    && (byte_1C0221741 & 0x40) != 0 )
                  {
                    v373 = *(_DWORD *)(a2 + 132);
                    v440[1] = 0LL;
                    v440[0] = a2;
                    McTemplateK0qqqp_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v39,
                      (unsigned int)v440,
                      3,
                      4,
                      v373,
                      a2);
                  }
                  *(_DWORD *)(a2 + 108) = 4;
                  KeQuerySystemTimePrecise(a2 + 896);
                  v42 = *(_DWORD *)(a2 + 816);
                  if ( (v42 & 0x1000) != 0 )
                    *(_DWORD *)(a2 + 816) = v42 & 0xFFFF9FFF;
                  v43 = (int *)(a2 + 120);
                  if ( (*(_DWORD *)(a2 + 120) & 1) != 0 )
                  {
                    v44 = 192LL * *(unsigned int *)v426;
                    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v44 + 16);
                    v45 = *(_QWORD *)(a2 + 16);
                    if ( *(_BYTE *)(v45 + 162) )
                    {
                      v46 = *(_QWORD *)(v45 + 128);
                      if ( _bittest((const signed __int32 *)(a2 + 816), 0xCu) )
                        ++*(_DWORD *)(v46 + v44 + 128);
                      else
                        ++*(_DWORD *)(v46 + v44 + 132);
                    }
                    if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
                      TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
                    else
                      TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
                  }
                  v47 = v405;
                  v48 = v406;
                  v49 = v404;
                  if ( v406 != v405 )
                  {
                    do
                    {
                      v312 = v48;
                      v48 = *(volatile signed __int32 **)v48;
                      if ( _InterlockedExchangeAdd(v312 + 10, 0xFFFFFFFF) == 1 )
                      {
                        **v49 = v312;
                        *v49 = (volatile signed __int32 **)**v49;
                      }
                    }
                    while ( v48 != v47 );
                    v16 = v389;
                  }
                  **v49 = 0LL;
                  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    *(_DWORD *)v430 = 19;
                    *(_DWORD *)v429 = -536853223;
                    return 0;
                  }
LABEL_47:
                  if ( (v16 & 0x20) == 0
                    || (v334 = *(unsigned __int8 *)(a2 + 801),
                        v335 = *v43,
                        (((*v43 & 1) == 0) & (unsigned __int8)~((unsigned __int8)v334 >> 6)) == 0)
                    || (v336 = *(_DWORD *)(a2 + 108), v336 < 4)
                    || v336 > 6 )
                  {
LABEL_48:
                    v50 = (int *)v427;
LABEL_49:
                    v51 = v392;
                    v52 = *v43;
                    if ( !v392 )
                    {
                      if ( (v52 & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL) )
                      {
                        TcpTcbHeaderSend((PKSPIN_LOCK)a2);
                        return 0;
                      }
                      goto LABEL_51;
                    }
                    if ( (v52 & 0x10) != 0 )
                    {
                      v106 = *(_QWORD *)(v399 + 8);
                      if ( v106 )
                        v107 = *(_DWORD *)(*(_QWORD *)(v106 + 8) + 24LL);
                      else
                        v107 = 0;
                      v108 = *(_QWORD *)(a2 + 944);
                      v109 = *(_QWORD *)(v108 + 8);
                      if ( v109 )
                      {
                        if ( (v110 = v18 + v107 - (*(_DWORD *)(v109 + 20) + *(_DWORD *)(v109 + 24)),
                              (*(_BYTE *)(v109 + 16) & 1) != 0)
                          && v110 > 0
                          || (v16 & 1) != 0 && v110 < 0 )
                        {
                          TcpTcbReassemblyEmptyList(a2);
                          if ( dword_1C021A774
                            && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0)
                            && (byte_1C0221743 & 4) != 0 )
                          {
                            v367 = *(_DWORD *)(a2 + 128);
                            v427 = (unsigned __int64)a2;
                            McTemplateK0pqqzq_EtwWriteTransfer(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&TCP_FLUSH_REASSEMBLY,
                              (unsigned int)&v427,
                              a2,
                              v367,
                              v369,
                              (__int64)L"Reassembly conflict",
                              0);
                          }
                          TcpTcbReassemblyClearDsack(a2, v342, v343, v344);
                          TcpTcbHeaderSend((PKSPIN_LOCK)a2);
                          *(_DWORD *)v430 = 21;
                          *(_DWORD *)v429 = -536853214;
                          return 0;
                        }
                      }
                      v403 = *(_DWORD *)(v108 + 24);
                    }
                    v111 = *(_QWORD **)(a2 + 664);
                    if ( v111 )
                      v112 = v111[9] + v111[10] + v111[4] - v111[11];
                    else
                      LODWORD(v112) = 0;
                    v113 = v112
                         + *(_DWORD *)(a2 + 592)
                         + *(_DWORD *)(a2 + 632)
                         + *(_DWORD *)(a2 + 640)
                         - *(_DWORD *)(a2 + 648);
                    goto LABEL_171;
                  }
                  v337 = *((_DWORD *)a3 + 8) + (unsigned __int16)__ROR2__(*(_WORD *)(v15 + 18), 8) - (v334 >> 7);
                  LODWORD(v400) = v337;
                  if ( (v335 & 0x40) != 0 )
                  {
                    if ( v337 - *(_DWORD *)(a2 + 544) > 0 )
                    {
                      if ( (*(_BYTE *)(a2 + 802) & 1) == 0 )
                      {
                        v50 = (int *)v427;
                        if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
                        {
                          *(_DWORD *)(a2 + 544) = v337;
                          *(_DWORD *)(a2 + 540) = v337 - 1;
                        }
                        goto LABEL_49;
                      }
                      *(_DWORD *)(a2 + 544) = v337;
                    }
                    goto LABEL_48;
                  }
                  v338 = TcpExpectedReceiveNext(a2);
                  v50 = (int *)v427;
                  v340 = *(_DWORD *)v427 + v338;
                  v397 = v340;
                  if ( (int)(v339 - v340) <= 0 )
                    goto LABEL_49;
                  v341 = a2 + 560;
                  if ( (*(_BYTE *)(a2 + 802) & 8) == 0 )
                    v341 = *(_QWORD *)(a2 + 664);
                  if ( !v341 )
                  {
                    if ( !TcpAllocateUrgentTcbDelivery(a2) )
                    {
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                      *(_DWORD *)v430 = 24;
                      *(_DWORD *)v429 = -536853217;
                      return 0;
                    }
                    v339 = v400;
                    v340 = v397;
                  }
                  *v43 |= 0x40u;
                  v14 = (*(_BYTE *)(a2 + 802) & 1) == 0;
                  *(_DWORD *)(a2 + 544) = v339;
                  if ( v14 )
                  {
                    *(_DWORD *)(a2 + 540) = v339 - 1;
                    if ( v340 != v339 - 1 )
                      goto LABEL_779;
                  }
                  else
                  {
                    *(_DWORD *)(a2 + 540) = v340;
                  }
                  *(_DWORD *)(a2 + 116) |= 0x2000000u;
                  TcpSwitchTcbInput(a2);
LABEL_779:
                  TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    *(_DWORD *)v430 = 25;
                    *(_DWORD *)v429 = -536853216;
                    return 0;
                  }
                  goto LABEL_49;
                }
                v55 = (int)v428[0];
                if ( v37 == 6 && LODWORD(v428[0]) - *(_DWORD *)(a2 + 128) <= 0 )
                {
                  if ( !_bittest16((const signed __int16 *)(a2 + 124), 0xCu) )
                    TcpStartTimerTcbAndTraceInternal(
                      a2,
                      0,
                      1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                      *(_DWORD *)(v426 + 4),
                      *(_DWORD *)v426,
                      0);
                  v43 = (int *)(a2 + 120);
                  goto LABEL_47;
                }
                v56 = 0;
                v395 = *(_DWORD *)(a2 + 128);
                v57 = LODWORD(v428[0]) - v395;
                v391 = 0;
                if ( (int)(LODWORD(v428[0]) - v395) < 0 || LODWORD(v428[0]) - *(_DWORD *)(a2 + 136) > 0 )
                {
                  if ( v57 >= 0 )
                  {
                    if ( v37 == 6 && !_bittest16((const signed __int16 *)(a2 + 124), 0xCu) )
                      TcpStartTimerTcbAndTraceInternal(
                        a2,
                        0,
                        1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                        *(_DWORD *)(v426 + 4),
                        *(_DWORD *)v426,
                        0);
                    TcpTcbHeaderSend((PKSPIN_LOCK)a2);
                    *(_DWORD *)v430 = 8;
                    *(_DWORD *)v429 = -536853220;
                    return 0;
                  }
                  if ( (*(_BYTE *)(a2 + 801) & 1) == 0 )
                  {
                    if ( (*(_DWORD *)(a2 + 120) & 0xC0000) != 0x40000 )
                      *(_DWORD *)(a2 + 120) &= 0xFFFC03FF;
LABEL_107:
                    v68 = (int *)(a2 + 120);
                    v43 = (int *)(a2 + 120);
                    if ( (*(_DWORD *)(a2 + 120) & 4) == 0 )
                      goto LABEL_47;
                    v69 = *(_DWORD *)(a2 + 136);
                    if ( v55 != v69 )
                      goto LABEL_47;
                    if ( (*(_DWORD *)(a2 + 816) & 0x20) != 0 )
                    {
LABEL_116:
                      *(_DWORD *)(a2 + 816) &= ~0x200u;
                      v73 = *(_DWORD *)(a2 + 108);
                      switch ( v73 )
                      {
                        case 5:
                          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                          {
                            v437 = 0LL;
                            if ( (byte_1C0221741 & 0x40) != 0 )
                            {
                              v375 = *(_DWORD *)(a2 + 132);
                              v437 = (unsigned __int64)a2;
                              McTemplateK0qqqp_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (_DWORD)v68,
                                (unsigned int)&v437,
                                5,
                                6,
                                v375,
                                a2);
                            }
                          }
                          *(_DWORD *)(a2 + 116) &= ~0x4000u;
                          *(_DWORD *)(a2 + 108) = 6;
                          KeQuerySystemTimePrecise(a2 + 896);
                          if ( (*(_DWORD *)(a2 + 120) & 0x20) != 0 )
                            TcpEndProbeTcbSend(a2);
                          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                          LODWORD(v400) = LockArray_high;
                          if ( _bittest64(&TcpStartedModules, 8u) )
                          {
                            v232 = MEMORY[0xFFFFF78000000008];
                            v233 = &TimerTable[51 * LockArray_high];
                            v398 = (__int64)v233;
                            v234 = v233 + 2;
                            v397 = (unsigned __int64)(v233 + 2);
                            if ( MEMORY[0xFFFFF78000000008] != v233[3] )
                            {
                              v258 = TcpConvertPerformanceCounterToMicroseconds(v233, MEMORY[0xFFFFF78000000008]);
                              v234 = (unsigned __int64 *)v397;
                              *(_QWORD *)v397 = v258;
                              *(_QWORD *)(v398 + 24) = v232;
                            }
                            v235 = *v234;
                          }
                          else
                          {
                            v235 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                          }
                          TcpStartTimerTcbAndTraceInternal(
                            a2,
                            0,
                            1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                            v235 / 0x3E8,
                            v400,
                            0);
                          TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
                          if ( (*(_DWORD *)(a2 + 116) & 4) != 0 )
                          {
                            v16 = v389;
                            v43 = (int *)(a2 + 120);
                            goto LABEL_47;
                          }
                          break;
                        case 8:
                          *(_DWORD *)(a2 + 116) &= ~0x4000u;
                          TcpCreateTimeWaitTcb(a2);
                          TcpDisconnectTcbComplete((PKSPIN_LOCK)a2);
                          break;
                        case 9:
                          v74 = *(__int64 **)(a2 + 24);
                          v75 = *(_WORD *)(a2 + 112);
                          v76 = *(_WORD *)(a2 + 114);
                          v77 = *(_QWORD *)(a2 + 16);
                          memset(&v420, 0, sizeof(v420));
                          v78 = *v74;
                          v79 = v74[2];
                          Argument2[0] = *(_WORD *)(v77 + 24);
                          v80 = *(__int64 **)(v78 + 16);
                          Argument2[1] = 0;
                          v412 = 1LL;
                          v411 = 10;
                          v413 = *v80;
                          v414 = v79;
                          v415 = v75;
                          v416 = v76;
                          v417 = *((_DWORD *)v80 + 2);
                          v418 = *((_DWORD *)v74 + 2);
                          v419 = *(_DWORD *)(*(_QWORD *)(v78 + 8) + 8LL);
                          ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                          {
                            v426 = 0LL;
                            if ( (byte_1C0221741 & 0x40) != 0 )
                            {
                              v320 = *(_DWORD *)(a2 + 108);
                              v376 = *(_DWORD *)(a2 + 132);
                              v426 = (unsigned __int64)a2;
                              McTemplateK0qqqp_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                v81,
                                (unsigned int)&v426,
                                v320,
                                0,
                                v376,
                                a2);
                            }
                          }
                          *(_DWORD *)(a2 + 108) = 0;
                          KeQuerySystemTimePrecise(a2 + 896);
                          v82 = *(_QWORD *)(a2 + 80);
                          v83 = (unsigned __int16)PartitionCount;
                          *(_DWORD *)(a2 + 116) &= ~4u;
                          memset(&LockHandle, 0, sizeof(LockHandle));
                          v84 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * (v82 % v83));
                          v85 = (PKSPIN_LOCK)*v84;
                          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v84)->Flags, &LockHandle);
                          while ( *((_DWORD *)v85 + 2) )
                            ;
                          if ( (_WORD)v83 != PartitionCount )
                          {
                            do
                            {
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                              v321 = PartitionCount;
                              v84 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                              + 192 * (v82 % (unsigned __int16)PartitionCount));
                              v322 = (PKSPIN_LOCK)*v84;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v84)->Flags, &LockHandle);
                              while ( *((_DWORD *)v322 + 2) )
                                ;
                            }
                            while ( v321 != PartitionCount );
                          }
                          RtlRemoveEntryHashTable(v84[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), 0LL);
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                          v86 = *(_QWORD *)(a2 + 56);
                          v87 = PartitionCount;
                          v88 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                          + 192 * (v86 % (unsigned __int16)PartitionCount));
                          v89 = (PKSPIN_LOCK)*v88;
                          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v88)->Flags, &v420);
                          while ( *((_DWORD *)v89 + 2) )
                            ;
                          if ( v87 != PartitionCount )
                          {
                            do
                            {
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v420);
                              v323 = PartitionCount;
                              v88 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                              + 192 * (v86 % (unsigned __int16)PartitionCount));
                              v324 = (PKSPIN_LOCK)*v88;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v88)->Flags, &v420);
                              while ( *((_DWORD *)v324 + 2) )
                                ;
                            }
                            while ( v323 != PartitionCount );
                          }
                          *(_DWORD *)(a2 + 116) &= ~4u;
                          v424 = 0LL;
                          v425 = 0LL;
                          RtlRemoveEntryHashTable(v88[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), 0LL);
                          if ( (*(_DWORD *)(a2 + 816) & 8) != 0 )
                            TcpDropSynRcvdFromPartition(
                              v88,
                              (*(_DWORD *)(a2 + 816) & 0x10) != 0,
                              (*(_WORD *)(a2 + 124) & 0x2000) != 0);
                          v90 = *(_QWORD *)(a2 + 912);
                          if ( v90 )
                          {
                            v91 = *(_DWORD *)(v90 + 48);
                            memset(&v423, 0, sizeof(v423));
                            if ( (v91 & 4) != 0 )
                              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v90 + 352) + 24LL)
                                                                              + 36LL));
                            if ( (unsigned int)AleNotifyEndpointDeactivate((PKSPIN_LOCK)v90) != 259 )
                            {
                              v92 = 0LL;
                              v397 = 0LL;
                              if ( gAleDebugEnabled )
                              {
                                v92 = WfpPoolAllocNonPaged(34LL, 1281715265LL, &v397);
                                if ( !v92 )
                                  WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v397);
                              }
                              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v90, &v423);
                              while ( *(_DWORD *)(v90 + 8) )
                                ;
                              v14 = gAleDebugEnabled == 1;
                              *(_QWORD *)(v90 + 16) = KeGetCurrentThread();
                              if ( v14 && !v92 )
                                *(_QWORD *)(v90 + 24) = v397;
                              v398 = v90 + 128;
                              do
                              {
                                v93 = *(_DWORD *)v398;
                                if ( (*(_DWORD *)v398 & 1) == 0 )
                                  goto LABEL_140;
                              }
                              while ( v93 != _InterlockedCompareExchange(
                                               (volatile signed __int32 *)v398,
                                               v93 & 0xFFFFFFFE,
                                               v93) );
                              if ( (v93 & 0xFFFFFFFE) < 4 )
                              {
                                (*(void (__fastcall **)(_QWORD))(v398 + 16))(*(_QWORD *)(v398 + 8));
                                if ( gAleDebugEnabled )
                                {
                                  if ( *(_QWORD *)(v398 + 24) != 0xBADBADFABADBADFAuLL )
                                    WfpPoolFree(v398 + 24);
                                }
                              }
LABEL_140:
                              v14 = gAleDebugEnabled == 1;
                              v94 = 0LL;
                              *(_QWORD *)(v90 + 16) = 0LL;
                              v399 = 0LL;
                              if ( v14 )
                              {
                                v94 = *(_QWORD *)(v90 + 24);
                                v399 = v94;
                                *(_QWORD *)(v90 + 24) = 0LL;
                              }
                              KeReleaseInStackQueuedSpinLock(&v423);
                              if ( gAleDebugEnabled == 1 && v94 )
                                WfpPoolFree(&v399);
                            }
                          }
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v420);
                          LODWORD(v95) = HIDWORD(KeGetPcr()[1].LockArray);
                          --*(_DWORD *)(192 * v95 + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 68);
                          v96 = *(volatile signed __int32 **)(a2 + 688);
                          *(_QWORD *)(a2 + 688) = 0LL;
                          *((_DWORD *)v96 + 5) = 0;
                          if ( _InterlockedExchangeAdd(v96 + 4, 0xFFFFFFFF) == 1 )
                          {
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                            if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                            {
                              v427 = 0LL;
                              if ( (byte_1C0221741 & 0x20) != 0 )
                              {
                                v325 = *(_QWORD *)(a2 + 16);
                                if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
                                {
                                  v326 = 1;
                                  v327 = 23;
                                  v328 = 23;
                                  v329 = 1;
                                }
                                else
                                {
                                  v326 = 0;
                                  v328 = *(_WORD *)(v325 + 24);
                                  v329 = 0;
                                  v327 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
                                }
                                v330 = InetFormatSockAddrAtDispatchLevel(
                                         *(unsigned __int16 *)(v325 + 24),
                                         v326,
                                         1,
                                         *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                                         *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                         *(_WORD *)(a2 + 114));
                                v427 = (unsigned __int64)a2;
                                v331 = SOCKADDR_SIZE(v327);
                                InetFormatLocalSockAddrAtDispatchLevel(
                                  *(_QWORD *)(a2 + 16),
                                  v329,
                                  **(_QWORD **)(a2 + 24),
                                  *(unsigned __int16 *)(a2 + 112));
                                v332 = SOCKADDR_SIZE(v328);
                                McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                  (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE_V1,
                                  (unsigned int)&v427,
                                  v332,
                                  v333,
                                  v331,
                                  v330,
                                  0,
                                  0,
                                  0,
                                  a2,
                                  0);
                              }
                            }
                            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v96)(
                              *((_QWORD *)v96 + 1),
                              *((unsigned int *)v96 + 5),
                              *((_QWORD *)v96 + 3));
                            ExFreePoolWithTag((PVOID)v96, 0x52446354u);
                            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                          }
                          break;
                        default:
                          v43 = v68;
                          goto LABEL_47;
                      }
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                      *(_DWORD *)v430 = 20;
                      *(_DWORD *)v429 = -536853218;
                      return 0;
                    }
                    v70 = *(_QWORD *)(a2 + 24);
                    *(_DWORD *)(a2 + 148) = v69;
                    v71 = *(_QWORD *)(a2 + 928);
                    if ( v70 && v71 )
                    {
                      v72 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                      if ( *(_DWORD *)(v70 + 32) == (_DWORD)v72 && *(_DWORD *)(v71 + 24) == (_DWORD)v72 )
                      {
                        v16 = v389;
LABEL_115:
                        v68 = (int *)(a2 + 120);
                        goto LABEL_116;
                      }
                      v16 = v389;
                    }
                    v244 = (unsigned int *)v426;
                    *(_DWORD *)(a2 + 116) |= 0x20000u;
                    TcpTcbDelay(a2, *v244);
                    goto LABEL_115;
                  }
                  if ( !a3[2] )
                    goto LABEL_107;
                  TcpReceiveSack(a2, v428[0], (_DWORD)a3 + 8, v426, (__int64)&v402, v398);
LABEL_106:
                  v55 = (int)v428[0];
                  goto LABEL_107;
                }
                LODWORD(v400) = *(_DWORD *)(a2 + 152);
                if ( ((v16 >> 6) & _bittest((const signed __int32 *)(a2 + 816), 0xCu) & 1) != 0
                  && LODWORD(v428[0]) - *(_DWORD *)(a2 + 824) > 0 )
                {
                  CcmClientEcnEcho(a2, (unsigned int)v57);
                  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                  {
                    v435 = 0LL;
                    if ( (byte_1C0221743 & 1) != 0 )
                    {
                      v382 = *(_DWORD *)(a2 + 168);
                      v379 = *(_DWORD *)(a2 + 128);
                      v374 = *(_DWORD *)(a2 + 204);
                      v366 = *(_DWORD *)(a2 + 200);
                      v435 = (unsigned __int64)a2;
                      McTemplateK0pqqqqqqq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DATA_TRANSFER_ECN,
                        (unsigned int)&v435,
                        a2,
                        v366,
                        v374,
                        v379,
                        v382,
                        (char)v428[0],
                        0,
                        0);
                    }
                  }
                  v55 = (int)v428[0];
                  v56 = 0;
                }
                if ( v57 > 0 )
                {
                  TcpDequeueTcbSend(
                    a2,
                    v55,
                    a3[1],
                    (__int64)&v406,
                    (__int64)&v405,
                    *(_DWORD *)v426,
                    *(_DWORD *)(v426 + 4),
                    (LARGE_INTEGER)v398);
                  v131 = v405;
                  v132 = v406;
                  v133 = v404;
                  if ( v406 != v405 )
                  {
                    do
                    {
                      v134 = v132;
                      v132 = *(volatile signed __int32 **)v132;
                      if ( _InterlockedExchangeAdd(v134 + 10, 0xFFFFFFFF) == 1 )
                      {
                        **v133 = v134;
                        *v133 = (volatile signed __int32 **)**v133;
                      }
                    }
                    while ( v132 != v131 );
                    v16 = v389;
                  }
                  v135 = *v133;
                  v56 = 0;
                  v55 = (int)v428[0];
                  *v135 = 0LL;
                }
                if ( (*(_BYTE *)(a2 + 801) & 1) != 0 && a3[2] )
                {
                  v56 = TcpReceiveSack(a2, v55, (int)a3 + 8, v426, (__int64)&v402, v398);
                  v391 = v56;
                }
                v58 = (unsigned int *)(a2 + 144);
                if ( v57 > 0 || (v59 = *v58, (int)(v18 - *v58) > 0) )
                {
                  v61 = v394;
                }
                else
                {
                  if ( v18 != v59 )
                  {
LABEL_77:
                    v62 = 0;
                    v390 = 0;
                    goto LABEL_95;
                  }
                  v60 = *(_DWORD *)(a2 + 152);
                  v61 = v394;
                  if ( v394 != v60 )
                  {
                    v245 = v394 > v60;
                    v390 = v394 > v60;
                    *v58 = v59 - 1;
                    if ( v61 <= v60 )
                    {
                      v62 = v245;
                      goto LABEL_95;
                    }
                    goto LABEL_91;
                  }
                  if ( v394 )
                    goto LABEL_77;
                }
                v390 = 1;
LABEL_91:
                v65 = *(_DWORD *)(a2 + 156);
                *(_DWORD *)(a2 + 152) = v61;
                if ( v61 > v65 )
                  v65 = v61;
                *v58 = v18;
                v14 = (*(_BYTE *)(a2 + 784) & 0x10) == 0;
                *(_DWORD *)(a2 + 156) = v65;
                if ( !v14 )
                {
                  v313 = *(unsigned int **)(*(_QWORD *)(a2 + 936) + 32LL);
                  if ( *v313 > v61 )
                    *v313 = v61;
                }
                v62 = v390;
LABEL_95:
                if ( (*(_DWORD *)(a2 + 816) & 0x800) != 0 )
                {
                  if ( v62 )
                  {
                    LOBYTE(v393) = 0;
                    LODWORD(v404) = *(_DWORD *)v426;
                    if ( SystemHasMemoryAvailable )
                    {
                      v136 = *(unsigned __int8 *)(a2 + 798);
                      if ( (_BYTE)v136 )
                      {
                        v238 = *(_DWORD *)(a2 + 160);
                        v239 = *(_DWORD *)(a2 + 152) & (-1024 * v136);
                        if ( *(_QWORD *)(a2 + 456) < (unsigned __int64)v238 >> 1
                          || (v314 = *(_DWORD *)(a2 + 200), v314 < v238 + (v136 >> 2))
                          && (v314 >= *(_DWORD *)(a2 + 204) || v314 < v238 - (v136 >> 2))
                          || v238 >= v239 )
                        {
LABEL_222:
                          v56 = v391;
                          goto LABEL_96;
                        }
                        *(_DWORD *)(a2 + 160) = v239;
LABEL_708:
                        if ( dword_1C021A774
                          && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0)
                          && (byte_1C0221742 & 0x10) != 0 )
                        {
                          v438[1] = 0LL;
                          v438[0] = a2;
                          v315 = TcpComputeBacklogTcbSend(a2);
                          McTemplateK0qqqqq_EtwWriteTransfer(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_TCB_CHANGE_ISB,
                            (unsigned int)v438,
                            v315,
                            *v318,
                            *(_DWORD *)(a2 + 152),
                            *v317,
                            *v316);
                        }
                        *(_DWORD *)(a2 + 116) |= 0x10000u;
                        TcpTcbDelay(a2, (unsigned int)v404);
                        goto LABEL_222;
                      }
                      v137 = *(_BYTE *)(a2 + 164);
                      if ( v137 < 0xFu )
                      {
                        v138 = *(_DWORD *)(a2 + 152);
                        while ( 1 )
                        {
                          v139 = TcpBackLogRange[v137];
                          if ( v138 < v139 )
                            break;
                          if ( *(_QWORD *)(a2 + 456) < (unsigned __int64)v139 >> 1 )
                            break;
                          v256 = *(_DWORD *)(a2 + 200);
                          LODWORD(v401) = v139 >> 2;
                          v257 = v256 < v139 + (v139 >> 2);
                          LODWORD(v407) = v256;
                          v15 = v397;
                          if ( v257
                            && ((unsigned int)v407 >= *(_DWORD *)(a2 + 204)
                             || (unsigned int)v407 < v139 - (unsigned int)v401) )
                          {
                            break;
                          }
                          ++v137;
                          LOBYTE(v393) = 1;
                          *(_BYTE *)(a2 + 164) = v137;
                          if ( v137 >= 0xFu )
                            goto LABEL_708;
                        }
                        if ( !(_BYTE)v393 )
                          goto LABEL_222;
                        goto LABEL_708;
                      }
                    }
                  }
                }
LABEL_96:
                if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
                {
                  v436 = 0LL;
                  if ( byte_1C0221742 < 0 )
                  {
                    v388 = (*(_DWORD *)(a2 + 120) >> 7) & 3;
                    v386 = (*(_DWORD *)(a2 + 120) >> 18) & 3;
                    v385 = *(_DWORD *)(a2 + 108);
                    v384 = *(_DWORD *)(a2 + 152);
                    v383 = *(_DWORD *)(a2 + 952);
                    v380 = *(_DWORD *)(a2 + 136);
                    v436 = (unsigned __int64)a2;
                    McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_CAREFUL_ACK,
                      (unsigned int)&v436,
                      a2,
                      (char)v428[0],
                      v395,
                      v380,
                      v383,
                      v384,
                      v390,
                      v56,
                      v385,
                      v386,
                      v388);
                    v56 = v391;
                  }
                }
                if ( v57 > 0 )
                {
                  if ( v56 )
                    TcpTcbIncreaseDupAckCount(a2);
                  if ( !(unsigned __int8)TcpTcbProcessCarefulCumulativeAck((PKSPIN_LOCK)a2, v402, v398) )
                    return 0;
                  goto LABEL_102;
                }
                if ( (*(_BYTE *)(a2 + 801) & 1) == 0 )
                {
                  if ( !v392 && v394 && v394 == (_DWORD)v400 && *(_DWORD *)(a2 + 128) - *(_DWORD *)(a2 + 136) < 0 )
                  {
                    TcpTcbIncreaseDupAckCount(a2);
                    TcpTcbProcessNonCumulativeAck((PKSPIN_LOCK)a2, v398);
                    return 0;
                  }
                  v66 = *(_DWORD *)(a2 + 120);
                  if ( (v66 & 0x180) == 0 )
                    goto LABEL_102;
                  if ( (v66 & 0xC0000) == 0x40000 )
                    goto LABEL_726;
                  goto LABEL_725;
                }
                if ( !v394 || *(_DWORD *)(a2 + 128) - *(_DWORD *)(a2 + 136) >= 0 )
                {
                  v66 = *(_DWORD *)(a2 + 120);
                  if ( (v66 & 0x180) == 0 )
                  {
LABEL_102:
                    v67 = (unsigned int *)v426;
LABEL_103:
                    if ( v390 && (*(_QWORD *)(a2 + 456) || (TcpThFlags[*(int *)(a2 + 108)] & 3) != 0) )
                    {
                      v140 = *(_DWORD *)(a2 + 120);
                      if ( *(_DWORD *)(a2 + 152) )
                      {
                        if ( (v140 & 0x20) != 0 )
                          TcpEndProbeTcbSend(a2);
                        v141 = *(_DWORD *)(a2 + 116) | 0x4000;
                        *(_DWORD *)(a2 + 116) = v141;
                        v142 = *v67;
                        if ( (v141 & 0x800000) == 0 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
                          *(_DWORD *)(a2 + 116) |= 0x800000u;
                          v143 = a2 + 712;
                          *(_QWORD *)(a2 + 712) = 0LL;
                          v144 = (char *)qword_1C0222198 + 64 * (unsigned __int64)v142;
                          if ( *((_QWORD *)v144 + 1) )
                            **((_QWORD **)v144 + 2) = v143;
                          else
                            *((_QWORD *)v144 + 1) = v143;
                          *((_QWORD *)v144 + 2) = v143;
                          if ( !*(_DWORD *)v144 )
                          {
                            MicrosecondCount = TcpQueryMicrosecondCount(v142, 0LL);
                            TcpDeferExecution(MicrosecondCount / 0x3E8, v142);
                          }
                          v16 = v389;
                        }
                      }
                      else if ( (v140 & 0x20) != 0 )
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
                  if ( (v66 & 0xC0000) == 0x40000 )
                  {
LABEL_726:
                    TcpTerminateSpuriousRtoDetection(a2);
                    goto LABEL_102;
                  }
LABEL_725:
                  *(_DWORD *)(a2 + 120) = v66 & 0xFFFC03FF;
                  goto LABEL_726;
                }
                if ( v56 )
                  TcpTcbIncreaseDupAckCount(a2);
                v67 = (unsigned int *)v426;
                TcpTcbProcessNonCumulativeAck((PKSPIN_LOCK)a2, v398);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
                if ( (*(_DWORD *)(a2 + 120) & 2) == 0 )
                  goto LABEL_103;
LABEL_51:
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                return 0;
              }
              v165 = HIDWORD(KeGetPcr()[1].LockArray);
              v166 = *(_QWORD *)(*(_QWORD *)(a2 + 936) + 56LL);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v167 = MEMORY[0xFFFFF78000000008];
                v168 = &TimerTable[51 * v165];
                v407 = v168;
                v169 = (__int64 *)(v168 + 2);
                v401 = (unsigned __int64)(v168 + 2);
                if ( MEMORY[0xFFFFF78000000008] != v168[3] )
                {
                  v246 = TcpConvertPerformanceCounterToMicroseconds(v168, MEMORY[0xFFFFF78000000008]);
                  v169 = (__int64 *)v401;
                  *(_QWORD *)v401 = v246;
                  v407[3] = v167;
                }
                v170 = *v169;
              }
              else
              {
                LODWORD(v170) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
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
                  v392);
              }
              if ( (int)v170 - *(_DWORD *)(v166 + 24) - *(_DWORD *)(v166 + 20) >= 0 )
              {
                if ( v166 == *(_QWORD *)(*(_QWORD *)(a2 + 936) + 56LL) )
                {
                  TcpBwUpdateCwndEstimate(a2);
                  v391 = 1;
                }
                else
                {
                  v391 = 0;
                }
                v171 = (unsigned int)(*(_DWORD *)(v166 + 24) + *(_DWORD *)(v166 + 20));
                for ( LOBYTE(v33) = 0; ; LOBYTE(v33) = v33 + 1 )
                {
                  v390 = v33;
                  if ( (int)v170 - (int)v171 < 0 )
                    break;
                  if ( (unsigned __int8)v33 >= 0x10u )
                    goto LABEL_328;
                  v172 = *(_BYTE *)(v166 + 16);
                  v173 = v172 + 1;
                  v174 = *(_QWORD *)(v166 + 32);
                  if ( v172 == 15 )
                    v173 = 0;
                  *(_BYTE *)(v166 + 16) = v173;
                  *(_DWORD *)(v174 + 4LL * v173) = 0;
                  *(_DWORD *)(v166 + 20) = v171;
                  v171 = (unsigned int)(*(_DWORD *)(v166 + 24) + v171);
                }
                if ( (unsigned __int8)v33 < 0x10u )
                  goto LABEL_331;
LABEL_328:
                v189 = 1000;
                *(_DWORD *)(v166 + 20) = v170;
                if ( *(_DWORD *)(a2 + 720) >> 3 > 0x3E8u )
                  v189 = *(_DWORD *)(a2 + 720) >> 3;
                *(_DWORD *)(v166 + 24) = v189 / 0xF;
LABEL_331:
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_qDd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    20LL,
                    &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                    a2,
                    (unsigned __int8)v33,
                    16);
                  v33 = v390;
                }
                LOBYTE(v171) = (unsigned __int8)v33 >= 0x10u;
                TcpBwUpdateEre(a2, v166, v171, v33);
                v190 = *(_WORD *)(a2 + 784);
                if ( v391 )
                {
                  if ( (v190 & 0x80u) != 0 )
                  {
LABEL_335:
                    v191 = *(_DWORD *)(v166 + 24);
                    v192 = 1000LL;
                    v193 = *(_DWORD *)(a2 + 720) >> 3;
                    if ( v193 > 0x3E8 )
                      v192 = v193;
                    v194 = v192;
                    v195 = v192 / 0xF;
                    v196 = v191 - v192 / 0xF;
                    v401 = v192 / 0xF;
                    v197 = v192 / 0xF - v191;
                    if ( (unsigned int)(v194 / 0xF) <= v191 )
                      v197 = v196;
                    if ( v191 >> 2 <= v197 )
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
                          v191,
                          v195);
                        LODWORD(v195) = v401;
                      }
                      v257 = v390 < 0x10u;
                      *(_DWORD *)(v166 + 24) = v195;
                      if ( v257 )
                      {
                        memset(*(void **)(v166 + 32), 0, 0x40uLL);
                        *(_DWORD *)(v166 + 20) = v170;
                      }
                    }
                  }
                }
                else if ( (v190 & 0x40) != 0 )
                {
                  goto LABEL_335;
                }
              }
              if ( *(char *)(a2 + 784) < 0 )
                *(_DWORD *)(*(_QWORD *)(v166 + 32) + 4LL * *(unsigned __int8 *)(v166 + 16)) += v392;
              v16 = v389;
              goto LABEL_25;
            }
            v16 = v389;
          }
          *(_DWORD *)(a2 + 116) |= 0x20000u;
          TcpTcbDelay(a2, v34);
        }
      }
      v33 = 0xFFFFF78000000008uLL;
      goto LABEL_246;
    }
    v276 = (unsigned int *)v426;
    *(_DWORD *)(a2 + 116) |= 0x2000u;
    TcpTcbDelay(a2, *v276);
    v24 = (_DWORD *)(a2 + 536);
    *(_QWORD *)&v427 = a2 + 536;
    LOBYTE(v29) = 0;
LABEL_14:
    v17 = (int)v428[0];
    goto LABEL_15;
  }
  v409 = 0LL;
  *(_QWORD *)&v427 = a2 + 128;
  memset(v408, 0, sizeof(v408));
  v198 = v16 & 0x10;
  if ( (v16 & 0x10) != 0 )
  {
    if ( v17 - *(_DWORD *)(a2 + 128) - 1 < 0 || v17 - *(_DWORD *)(a2 + 136) - 1 >= 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v16 & 4) == 0 )
        TcpResetSend(
          a2,
          v15,
          v400,
          *(_QWORD *)(v399 + 32),
          *(_QWORD *)(v399 + 24),
          *(_DWORD *)(v399 + 20),
          *(_BYTE *)(v399 + 16) & 1,
          5);
      *(_DWORD *)v430 = 8;
      *(_DWORD *)v429 = -536853241;
      return 0;
    }
  }
  else
  {
    *(_QWORD *)&v427 = a2 + 128;
  }
  if ( (v16 & 4) != 0 )
  {
    if ( v198 )
    {
      v240 = *(_WORD *)(a2 + 124) & 0x1F;
      if ( v240 == 4 || v240 == 5 )
      {
        TcpTcbChangeFastopenState(a2, 18LL);
        v13 = (unsigned int *)v426;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *(unsigned int *)v426 + 104);
      }
      if ( ConnectFailFast || (*(_BYTE *)(a2 + 803) & 8) != 0 || *(_BYTE *)(a2 + 760) >= *(_BYTE *)(a2 + 797) )
      {
        *(_DWORD *)(a2 + 116) |= 0x200u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
        if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (byte_1C0221746 & 2) != 0 )
        {
          v259 = (_QWORD *)(a2 + 16);
          if ( (*(_DWORD *)(a2 + 116) & 0x10) != 0 )
          {
            v260 = 23;
            v261 = 1;
            v262 = 23;
            v263 = 1;
          }
          else
          {
            v261 = 0;
            v263 = 0;
            v260 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 24LL);
            v262 = v260;
          }
          v264 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*v259 + 24LL),
                   v261,
                   1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                   *(_WORD *)(a2 + 114));
          v427 = (unsigned __int64)a2;
          v265 = SOCKADDR_SIZE(v260);
          InetFormatLocalSockAddrAtDispatchLevel(*v259, v263, **(_QWORD **)(a2 + 24), *(unsigned __int16 *)(a2 + 112));
          v266 = SOCKADDR_SIZE(v262);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (unsigned int)&v427,
            a2,
            v266,
            v267,
            v265,
            v264,
            0,
            0);
        }
      }
      else
      {
        v241 = *(_DWORD *)(a2 + 816);
        if ( (v241 & 0x1000) != 0 )
          *(_DWORD *)(a2 + 816) = v241 & 0xFFFF8FFF;
        TcpStartTimerTcbAndTraceInternal(a2, 0, 500, v13[1], *v13, 0);
      }
      v12 = (int *)v429;
      v242 = -536853238;
      v9 = v430;
      v243 = 10;
    }
    else
    {
      v242 = -536853240;
      v243 = 8;
    }
    *(_DWORD *)v9 = v243;
    *v12 = v242;
    goto LABEL_51;
  }
  if ( (v16 & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *(_DWORD *)v430 = 9;
    *(_DWORD *)v429 = -536853237;
    return 0;
  }
  TcpValidateSynOptions(v15, v408);
  v50 = (int *)(a2 + 536);
  ++v18;
  v201 = *(_WORD *)(a2 + 124) & 0x1F;
  *(_DWORD *)(a2 + 536) = v18;
  *(_DWORD *)(a2 + 548) = v18;
  if ( v201 == 5 )
  {
    if ( v198 && v200 == *(_DWORD *)v427 + 1 )
    {
      if ( !v409 )
      {
        TcpTcbChangeFastopenState(a2, 15LL);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *(unsigned int *)v426 + 104);
        TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL, 1LL);
      }
      TcpUpdateTcbSend(a2, *(unsigned int *)v427);
    }
  }
  else if ( v201 == 4 && !v409 )
  {
    TcpTcbChangeFastopenState(a2, 20LL);
  }
  LOBYTE(v199) = 1;
  TcpApplySynOptionsToTcb(a2, (unsigned int)v408, v199, v16, 0LL, 0, *(_DWORD *)v426);
  if ( !v198 )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (byte_1C0221741 & 0x40) != 0 )
    {
      v372 = *(_DWORD *)(a2 + 132);
      v428[1] = 0LL;
      v428[0] = (__int64 *)a2;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v202,
        (unsigned int)v428,
        2,
        3,
        v372,
        a2);
    }
    *(_DWORD *)(a2 + 108) = 3;
    KeQuerySystemTimePrecise(a2 + 896);
    v271 = *(_DWORD *)(a2 + 816);
    v272 = v16 & 0xC0;
    if ( (v271 & 0x1000) != 0 && v272 == -64 )
      v10 = 4096;
    v273 = v10 | v271 & 0xFFFFEFFF;
    *(_DWORD *)(a2 + 816) = v273;
    if ( (v273 & 0x1000) != 0 )
      *(_DWORD *)(a2 + 816) = v273 & 0xFFFF9FFF | 0x2000;
    TcpUpdateTcbSend(a2, *(unsigned int *)v427);
    TcpTcbSend((PKSPIN_LOCK)a2);
    *(_DWORD *)v430 = 12;
    *(_DWORD *)v429 = -536853235;
    return 0;
  }
  v203 = *(_DWORD *)(a2 + 816);
  if ( (v203 & 0x1000) != 0 && (v16 & 0xC0) == 0x40 )
    v204 = 4096;
  else
    v204 = 0;
  v205 = v204 | v203 & 0xFFFFEFFF;
  *(_DWORD *)(a2 + 816) = v205;
  if ( (v205 & 0x1000) != 0 )
    *(_DWORD *)(a2 + 816) = v205 & 0xFFFF9FFF;
  v206 = (int)v428[0];
  if ( (*(_BYTE *)(a2 + 124) & 0x1F) == 5 && LODWORD(v428[0]) - *(_DWORD *)v427 - 1 > 0 )
  {
    TcpTcbChangeFastopenState(a2, 7LL);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 192LL * *(unsigned int *)v426 + 96);
  }
  TcpDequeueTcbSend(
    a2,
    v206,
    *(__int64 *)&v408[24],
    (__int64)&v406,
    (__int64)&v405,
    *(_DWORD *)v426,
    *(_DWORD *)(v426 + 4),
    (LARGE_INTEGER)v398);
  v207 = v394;
  v208 = *(_DWORD *)(a2 + 156);
  v41 = v394 <= v208;
  *(_DWORD *)(a2 + 152) = v394;
  if ( !v41 )
    v208 = v207;
  *(_DWORD *)(a2 + 144) = v18;
  v14 = (*(_BYTE *)(a2 + 784) & 0x10) == 0;
  *(_DWORD *)(a2 + 156) = v208;
  if ( !v14 )
  {
    v268 = *(unsigned int **)(*(_QWORD *)(a2 + 936) + 32LL);
    if ( *v268 > v207 )
      *v268 = v207;
  }
  if ( (*(_DWORD *)(a2 + 816) & 0x800) != 0 )
    TcpTryToIncreaseBacklogTcbSend(a2, *(unsigned int *)v426);
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) && (byte_1C0221741 & 0x40) != 0 )
  {
    v371 = *(_DWORD *)(a2 + 132);
    v427 = (unsigned __int64)a2;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v207,
      (unsigned int)&v427,
      2,
      4,
      v371,
      a2);
  }
  *(_DWORD *)(a2 + 108) = 4;
  KeQuerySystemTimePrecise(a2 + 896);
  v209 = (unsigned int *)v426;
  v210 = *(_DWORD *)v426;
  v211 = *(_DWORD *)(v426 + 4);
  if ( (*(_BYTE *)(a2 + 802) & 4) != 0 )
  {
    v248 = *(_DWORD *)(a2 + 772);
    *(_BYTE *)(a2 + 762) = 0;
    TcpStartTimerTcbAndTraceInternal(a2, 4, v248, v211, v210, 4);
    if ( (*(_DWORD *)(a2 + 816) & 0x20) == 0
      && !(unsigned __int8)NlppIsReachabilityInformationCurrent(*(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 928)) )
    {
      *(_DWORD *)(a2 + 116) |= 0x20000u;
      TcpTcbDelay(a2, v210);
    }
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 816) & 0x100) == 0 )
      goto LABEL_366;
    TcpStopTimerTcbAndTraceInternal(a2, 4, 4);
  }
  v209 = (unsigned int *)v426;
LABEL_366:
  *(_DWORD *)(a2 + 816) &= ~0x100u;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
  {
    v431 = 0LL;
    if ( (byte_1C0221743 & 1) != 0 )
    {
      v431 = (unsigned __int64)a2;
      McTemplateK0pqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
        (unsigned int)&v431,
        a2,
        v392,
        v18,
        1);
      v209 = (unsigned int *)v426;
    }
  }
  v212 = *(_DWORD *)(a2 + 116);
  if ( *(_QWORD *)(a2 + 464) )
  {
    *(_WORD *)(a2 + 814) |= 0x400u;
    v213 = v212 | 0x4000;
  }
  else
  {
    v213 = v212 | 0x2000;
  }
  *(_DWORD *)(a2 + 116) = v213;
  v214 = *v209;
  v395 = *v209;
  if ( (v213 & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 104));
    *(_DWORD *)(a2 + 116) |= 0x800000u;
    v215 = a2 + 712;
    *(_QWORD *)(a2 + 712) = 0LL;
    v216 = (char *)qword_1C0222198 + 64 * (unsigned __int64)v214;
    if ( *((_QWORD *)v216 + 1) )
      **((_QWORD **)v216 + 2) = v215;
    else
      *((_QWORD *)v216 + 1) = v215;
    *((_QWORD *)v216 + 2) = v215;
    if ( !*(_DWORD *)v216 )
    {
      v269 = TcpQueryMicrosecondCount(v214, 0LL);
      TcpDeferExecution(v269 / 0x3E8, v395);
      v209 = (unsigned int *)v426;
    }
    v16 = v389;
  }
  v217 = 192LL * *v209;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + v217 + 16);
  v218 = *(_QWORD *)(a2 + 16);
  if ( *(_BYTE *)(v218 + 162) )
  {
    v219 = *(_QWORD *)(v218 + 128);
    if ( (*(_DWORD *)(a2 + 816) & 0x1000) != 0 )
      ++*(_DWORD *)(v219 + v217 + 128);
    else
      ++*(_DWORD *)(v219 + v217 + 132);
  }
  if ( (*(_DWORD *)(a2 + 116) & 1) != 0 )
    TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a2);
  else
    TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a2);
  v220 = v405;
  v221 = v406;
  v222 = v404;
  if ( v406 != v405 )
  {
    do
    {
      v270 = v221;
      v221 = *(volatile signed __int32 **)v221;
      if ( _InterlockedExchangeAdd(v270 + 10, 0xFFFFFFFF) == 1 )
      {
        **v222 = v270;
        *v222 = (volatile signed __int32 **)**v222;
      }
    }
    while ( v221 != v220 );
    v16 = v389;
  }
  **v222 = 0LL;
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    goto LABEL_51;
  if ( !--v392 )
    goto LABEL_51;
  v16 &= ~2u;
  v389 = v16;
  v113 = TcpExpectedReceiveNext(a2);
LABEL_171:
  v114 = (unsigned int)(*v50 + v113);
  v115 = *(_DWORD *)(a2 + 108);
  v397 = v114;
  if ( v115 < 4 )
  {
LABEL_847:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *(_DWORD *)v430 = 22;
    *(_DWORD *)v429 = -536853213;
    return 0;
  }
  v116 = (_BYTE *)(a2 + 800);
  v117 = (_BYTE *)(a2 + 800);
  while ( 1 )
  {
    if ( (unsigned int)v115 > 6 )
      goto LABEL_847;
    v118 = *(_DWORD *)(a2 + 816);
    v119 = *((_BYTE *)a3 + 50);
    if ( (v118 & 0x1000) != 0 )
    {
      if ( (v16 & 0x80u) != 0 )
      {
        v118 &= ~0x2000u;
        v117 = v116;
        *(_DWORD *)(a2 + 816) = v118;
      }
      if ( v119 )
      {
        v118 |= 0x2000u;
        v345 = *v117 & 7;
        *(_DWORD *)(a2 + 816) = v118;
        if ( v345 == 3 )
          *(_DWORD *)(a2 + 236) += v51;
      }
    }
    v120 = *v116 & 7;
    v398 = (__int64)v116;
    if ( v120 == 3 )
    {
      if ( (v118 & 0x8000) != 0 )
      {
        if ( *((_BYTE *)a3 + 50) )
          goto LABEL_179;
LABEL_798:
        LOBYTE(v396) = 1;
        *(_DWORD *)(a2 + 816) = v118 ^ ((unsigned __int16)v118 ^ (unsigned __int16)~(_WORD)v118) & 0x8000;
        goto LABEL_179;
      }
      if ( *((_BYTE *)a3 + 50) )
        goto LABEL_798;
    }
LABEL_179:
    v121 = v18 - v114;
    if ( (int)(v18 - v114) < 0 )
    {
      LODWORD(v400) = v51 + v121;
      if ( (int)(v51 + v121) <= 0 )
      {
        v354 = v51 - (v16 & 1);
        if ( v354 )
          TcpTcbReassemblySetDsack(a2, v18, v354);
        TcpTcbHeaderSend((PKSPIN_LOCK)a2);
        *(_DWORD *)v430 = 16;
        *(_DWORD *)v429 = -536853212;
        return 0;
      }
      v346 = v114 - v18;
      TcpTcbReassemblySetDsack(a2, v18, v346);
      v392 = v400;
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v399 + 8) + 8LL), v346);
      LODWORD(v114) = v397;
      v18 = v397;
    }
    if ( (*(_BYTE *)(a2 + 806) & 0x40) != 0 )
    {
      v155 = a3[1];
      if ( v155 )
      {
        v156 = *(_DWORD *)(v155 + 6);
        if ( v156 )
          RLedbatDataReceive(
            *(_QWORD *)(a2 + 384),
            *((_DWORD *)a3 + 8),
            _byteswap_ulong(v156),
            _byteswap_ulong(*(_DWORD *)(v155 + 2)),
            *((_DWORD *)a3 + 11),
            *(unsigned __int16 *)(a2 + 166));
      }
      else
      {
        *(_DWORD *)(a2 + 816) |= 0x4000000u;
      }
    }
    if ( v18 != (_DWORD)v114 )
    {
      TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v399 + 8), v18);
      TcpTcbHeaderSend((PKSPIN_LOCK)a2);
      return 0;
    }
    v122 = v392;
    if ( (*(_DWORD *)(a2 + 816) & 0x20) == 0 && (int)(v392 + v18 - *(_DWORD *)(a2 + 548)) > 0 )
    {
      v236 = *(_QWORD *)(a2 + 928);
      v237 = *(_QWORD *)(a2 + 24);
      *(_DWORD *)(a2 + 548) = *v50 + *(_DWORD *)(a2 + 552);
      if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v237, v236) )
      {
        v252 = (unsigned int *)v426;
        *(_DWORD *)(a2 + 116) |= 0x20000u;
        TcpTcbDelay(a2, *v252);
      }
      TcpTcbIncrementReceiverDetectionRound(a2);
      v122 = v392;
    }
    v123 = *(__int64 **)(v399 + 8);
    *(_QWORD *)(v399 + 8) = 0LL;
    v124 = *(_DWORD *)(a2 + 120);
    *(_QWORD *)&v427 = v123;
    v428[0] = v123;
    if ( (v124 & 0x40) == 0 )
      break;
    v347 = TcpCanonicalizeUrgentTcbDatagram(a2, v18, (__int64)&v389);
    v127 = v389;
    v126 = v347;
    if ( (v389 & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2, v348, v349, v350);
      v357 = v428[0];
      if ( v428[0] )
      {
        v358 = v427;
        v359 = (unsigned int *)v426;
        *(_QWORD *)v427 = 0LL;
        TcpNetBufferListChainDelay(v357, v358, *v359);
      }
      goto LABEL_288;
    }
    if ( !v347 )
    {
      v355 = v428[0];
      v128 = (unsigned int *)v426;
      if ( v428[0] )
      {
        v356 = v427;
        *(_QWORD *)v427 = 0LL;
        TcpNetBufferListChainDelay(v355, v356, *v128);
      }
      goto LABEL_192;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x2000000) != 0 )
    {
      v351 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
      v352 = 1;
    }
    else
    {
      v351 = (KSPIN_LOCK *)(a2 + 560);
      v352 = 0;
    }
    v381 = *(_DWORD *)(v426 + 4);
    v377 = *(_DWORD *)v426;
    if ( (*(_DWORD *)(a2 + 816) & 0x400) != 0 )
      TcpInspectReceive((PKSPIN_LOCK)a2, v126, v377, v381, 1);
    else
      TcpDeliverReceive((_DWORD *)a2, v351, v428[0], (_QWORD *)v427, v126, v377, v381, 1);
    v353 = *(_DWORD *)(a2 + 116);
    if ( (v353 & 4) == 0 || ((v353 >> 25) & 1) == v352 )
      goto LABEL_327;
    v16 = 0;
    v114 = *v50 + (unsigned int)TcpExpectedReceiveNext(a2);
    v389 = 0;
    v18 = v114;
    v397 = v114;
    v115 = *(_DWORD *)(a2 + 108);
    v51 = 0;
    v392 = 0;
    if ( v115 < 4 )
      goto LABEL_847;
    v117 = (_BYTE *)v398;
    v116 = (_BYTE *)(a2 + 800);
  }
  if ( v123 )
    v125 = *(_DWORD *)(v123[1] + 24);
  else
    v125 = 0;
  LODWORD(v126) = TcpTcbReassemblyRetrieveSegments(
                    a2,
                    (unsigned int)v428,
                    (unsigned int)&v427,
                    v18,
                    v122 + v18,
                    (__int64)&v389)
                + v125;
  if ( (_DWORD)v126 )
  {
    if ( (*(_DWORD *)(a2 + 816) & 0x400) == 0 )
    {
      v127 = v389;
      if ( (v389 & 1) != 0 )
        *(_DWORD *)(a2 + 120) |= 8u;
      v128 = (unsigned int *)v426;
      TcpDeliverReceive(
        (_DWORD *)a2,
        (KSPIN_LOCK *)(a2 + 560),
        v428[0],
        (_QWORD *)v427,
        (unsigned int)v126,
        *(_DWORD *)v426,
        *(_DWORD *)(v426 + 4),
        1);
      goto LABEL_192;
    }
    v128 = (unsigned int *)v426;
    TcpInspectReceive((PKSPIN_LOCK)a2, (unsigned int)v126, *(_DWORD *)v426, *(_DWORD *)(v426 + 4), 1);
    v127 = v389;
    if ( (v389 & 1) == 0 )
      goto LABEL_192;
    *(_DWORD *)(a2 + 120) |= 8u;
    if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0 )
      goto LABEL_192;
LABEL_455:
    TcpInspectFin((PKSPIN_LOCK)a2);
    goto LABEL_192;
  }
  v175 = v428[0];
  v128 = (unsigned int *)v426;
  if ( v428[0] )
  {
    v176 = v427;
    *(_QWORD *)v427 = 0LL;
    v177 = *v128;
    v178 = (char *)qword_1C0222198 + 64 * (unsigned __int64)*v128;
    if ( *((_QWORD *)v178 + 5) )
      **((_QWORD **)v178 + 6) = v175;
    else
      *((_QWORD *)v178 + 5) = v175;
    *((_QWORD *)v178 + 6) = v176;
    if ( !*(_DWORD *)v178 )
    {
      v360 = TcpQueryMicrosecondCount(v177, 0LL);
      TcpDeferExecution(v360 / 0x3E8, v177);
    }
  }
  v127 = v389;
  if ( (v389 & 1) != 0 )
  {
    *(_DWORD *)(a2 + 120) |= 8u;
    if ( (*(_DWORD *)(a2 + 816) & 0x400) != 0 )
      goto LABEL_455;
    v179 = *(_QWORD **)(a2 + 664);
    if ( v179 )
      v180 = v179[4] + v179[10] + v179[9];
    else
      v180 = 0LL;
    if ( !(v180 + *(_QWORD *)(a2 + 592) + *(_QWORD *)(a2 + 632) + *(_QWORD *)(a2 + 640)) )
    {
      v181 = *(_DWORD *)(a2 + 116);
      if ( (v181 & 0x80u) == 0 )
      {
        TcpAcceptFin((PKSPIN_LOCK)a2);
        v181 = *(_DWORD *)(a2 + 116);
      }
      if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
        goto LABEL_327;
      v182 = *(_QWORD *)(a2 + 664);
      v183 = v182 ? *(_QWORD *)(v182 + 24) : 0LL;
      if ( *(_QWORD *)(a2 + 584) + v183 )
        goto LABEL_327;
      if ( (v181 & 0x100) != 0 )
        goto LABEL_327;
      v442 = 0;
      v441 = 0LL;
      if ( (v181 & 0x200000) != 0 )
        goto LABEL_327;
      if ( *(_QWORD *)(a2 + 568) || v182 && *(_QWORD *)(v182 + 8) )
        TcpFlushRequestReceive((PKSPIN_LOCK)a2);
      v184 = *(_DWORD *)(a2 + 116);
      if ( (v184 & 0x100) != 0 )
        goto LABEL_327;
      v185 = v184 | 0x100;
      *(_DWORD *)(a2 + 116) = v185;
      v186 = v185;
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
      {
        v186 = v185;
        if ( (byte_1C0221743 & 1) != 0 )
        {
          v387 = *v50;
          v439[1] = 0LL;
          v439[0] = a2;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_FIN,
            (unsigned int)v439,
            a2,
            a2 + 48,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            v387);
          v186 = *(_DWORD *)(a2 + 116);
        }
      }
      *(_DWORD *)(a2 + 116) = v186 | 0x200000;
      *(_QWORD *)(a2 + 560) = &v441;
      KeReleaseSpinLock((PKSPIN_LOCK)a2, 2u);
      v187 = *(_QWORD *)(a2 + 88);
      v188 = *(_QWORD *)(a2 + 96);
      v394 = 2;
      (*(void (__fastcall **)(__int64, unsigned int *))(v187 + 8))(v188, &v394);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
      TcpLeaveTcbDelivery((unsigned int *)a2, (PKSPIN_LOCK)(a2 + 560));
      if ( (*(_DWORD *)(a2 + 120) & 2) != 0 || (*(_DWORD *)(a2 + 116) & 4) != 0 )
      {
LABEL_327:
        v128 = (unsigned int *)v426;
      }
      else
      {
        TcpShutdownTcb((PKSPIN_LOCK)a2);
        v128 = (unsigned int *)v426;
      }
    }
  }
LABEL_192:
  if ( (v127 & ((*(_DWORD *)(a2 + 120) & 0x10) != 0)) != 0 )
  {
    TcpTcbReassemblyEmptyList(a2);
    if ( dword_1C021A774 )
    {
      if ( !TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0 )
      {
        v429 = 0LL;
        if ( (byte_1C0221743 & 4) != 0 )
        {
          v368 = *(_DWORD *)(a2 + 128);
          v429 = (unsigned __int64)a2;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_FLUSH_REASSEMBLY,
            (unsigned int)&v429,
            a2,
            v368,
            v370,
            (__int64)L"FIN received",
            0);
        }
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0
    || ((v129 = *(_QWORD **)(a2 + 664)) != 0LL ? (v130 = v129[4] + v129[10] + v129[9]) : (v130 = 0LL),
        v130 + *(_QWORD *)(a2 + 592) + *(_QWORD *)(a2 + 632) + *(_QWORD *)(a2 + 640)) )
  {
LABEL_288:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 1;
  }
  if ( (!v403 || !(_DWORD)v126)
    && ((*(_DWORD *)(a2 + 120) & 0x10) == 0 || !*(_DWORD *)(*(_QWORD *)(a2 + 944) + 48LL))
    && !(_BYTE)v396 )
  {
    v157 = *((unsigned __int16 *)a3 + 26);
    v158 = v128[1];
    v159 = *v128;
    v403 = v158;
    v394 = v159;
    if ( !v157 )
      goto LABEL_288;
    while ( 1 )
    {
      --v157;
      v14 = (*(_BYTE *)(a2 + 172))++ == 0xFF;
      v160 = *(_BYTE *)(a2 + 172);
      if ( v14 )
      {
        *(_BYTE *)(a2 + 172) = -1;
      }
      else
      {
        if ( v160 == *(_BYTE *)(a2 + 795) )
        {
          *(_DWORD *)(a2 + 116) |= 0x2000u;
          TcpTcbDelay(a2, v159);
          if ( v157 )
          {
            v249 = *(unsigned __int8 *)(a2 + 172);
            if ( (unsigned int)(v157 + v249) > 0xFF )
              *(_BYTE *)(a2 + 172) = -1;
            else
              *(_BYTE *)(a2 + 172) = v157 + v249;
          }
          goto LABEL_288;
        }
        if ( v160 == 1 )
        {
          v161 = *(unsigned __int16 *)(a2 + 792);
          v162 = *(_QWORD *)(a2 + 56);
          v163 = *(_DWORD *)(a2 + 116);
          LODWORD(v400) = v161;
          v397 = v162;
          memset(v408, 0, 24);
          if ( (v163 & 8) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(v130);
            v162 = v397;
            v159 = v394;
          }
          v164 = v161 + v158;
          if ( v161 + v158 != *(_DWORD *)(a2 + 1196) )
          {
            if ( !v164 )
              v164 = 1;
            *(_DWORD *)(a2 + 1196) = v164;
            v130 = *(unsigned int *)(a2 + 1184);
            if ( !(_DWORD)v130 || v164 - (int)v130 < 0 )
            {
              v223 = PartitionCount;
              v224 = (char *)PartitionTable + 192 * (v162 % (unsigned __int16)PartitionCount);
              v225 = *(PKSPIN_LOCK *)v224;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v224, (PKLOCK_QUEUE_HANDLE)v408);
              while ( *((_DWORD *)v225 + 2) )
                ;
              if ( v223 != PartitionCount )
              {
                v361 = v397;
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v408);
                  v396 = PartitionCount;
                  v224 = (char *)PartitionTable + 192 * (v361 % (unsigned __int16)PartitionCount);
                  v362 = *(PKSPIN_LOCK *)v224;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v224, (PKLOCK_QUEUE_HANDLE)v408);
                  while ( *((_DWORD *)v362 + 2) )
                    ;
                }
                while ( v396 != PartitionCount );
              }
              IsTimerWheelSuspended = RtlIsTimerWheelSuspended(*((_QWORD *)v224 + 8));
              v158 = v403;
              if ( IsTimerWheelSuspended )
                RtlResumeTimerWheel(*((_QWORD *)v224 + 8), v403);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v224 + 8), a2 + 1168) )
              {
                v227 = *(_DWORD *)(a2 + 1184);
                v228 = *((_DWORD *)v224 + 40);
                if ( v227 )
                {
                  if ( !v228 || v227 - v228 < 0 )
                  {
                    *((_DWORD *)v224 + 40) = v227;
                    v229 = 0xAAAAAAAAAAAAAAABuLL * ((v224 - (_BYTE *)PartitionTable) >> 6);
                    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                    TcpTimerUpdateNextExpirationTick(
                      &TimerTable[51 * ((unsigned int)v229 % ActiveProcessorCount)],
                      v227);
                  }
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v408);
              v159 = v394;
              LOBYTE(v161) = v400;
            }
          }
          if ( (byte_1C0221742 & 8) != 0 )
          {
            v130 = v159;
            v363 = 51LL * v159;
            v364 = TimerTable[v363 + 4];
            v365 = v364 - 1;
            if ( !v364 )
              v365 = 2;
            if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a2 + 814) < 0) )
            {
              v430 = (unsigned __int64)a2;
              McTemplateK0pqqqxxii_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * v159 + v365,
                (unsigned int)&v430,
                a2,
                2,
                v161,
                v159,
                TimerTable[v363 + 3],
                TimerTable[v363 + 2],
                TimerTable[51 * v159 + 5 + v365],
                TimerTable[51 * v159 + 8 + v365]);
              v159 = v394;
            }
          }
        }
      }
      if ( !v157 )
        goto LABEL_288;
    }
  }
  TcpTcbHeaderSend((PKSPIN_LOCK)a2);
  return 1;
}
