/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C0009C80
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C0009550 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C00099C0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     IpSecTlPacketsInProcessing @ 0x1C00098E0 (IpSecTlPacketsInProcessing.c)
 *     WfpUpdateConnectionContext @ 0x1C000B0C0 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C000BE40 (WfpAleMatchStatefulEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C00A7578 (WfpPreprocessInboundTransportIndication.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00CDE50 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimLookupLayerCache @ 0x1C00CE216 (TlShimLookupLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE582 (TlShimReleaseLayerCache.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     IsActionDrop @ 0x1C01482A0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C014887C (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0148AB4 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C014B228 (WfpAleGetEpochContext.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C014DB3C (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C014E37C (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C015138C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0151440 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleInitializeEpochContext @ 0x1C01543E0 (WfpAleInitializeEpochContext.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0161994 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01625B0 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0194D50 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C01953CC (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0198D5C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0199080 (WPP_SF_qdddd.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        unsigned int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        volatile signed __int32 *a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        unsigned __int8 *a16,
        KSPIN_LOCK *a17)
{
  PKSPIN_LOCK v17; // r15
  int v18; // r14d
  __int64 v19; // r13
  char v20; // bl
  __int64 v21; // r12
  int LockArray_high; // eax
  char *v23; // rdi
  _SLIST_ENTRY *v24; // rax
  __int64 v25; // rdi
  _QWORD *v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rsi
  int v29; // esi
  unsigned __int16 v30; // ax
  unsigned __int64 v31; // rdx
  unsigned int v32; // ecx
  int v33; // eax
  _QWORD *v34; // rcx
  int v35; // edi
  int v36; // eax
  volatile signed __int32 *v37; // r9
  int v38; // edi
  int v39; // r15d
  int v40; // ecx
  unsigned int v41; // r12d
  int ThreadObjectCompartmentId; // esi
  KIRQL v43; // r14
  _QWORD **v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rdi
  KIRQL v47; // r14
  _QWORD *v48; // rax
  volatile signed __int32 *v49; // rsi
  unsigned int v50; // eax
  int v51; // esi
  KIRQL v52; // r14
  _QWORD **v53; // rcx
  _QWORD *v54; // rax
  _QWORD *v55; // rdi
  KIRQL v56; // r14
  _QWORD *v57; // rax
  volatile signed __int32 *v58; // rsi
  bool v59; // cc
  unsigned int v60; // edx
  __int64 v61; // rdi
  int v62; // r14d
  bool v63; // zf
  int v64; // r12d
  unsigned int v65; // esi
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // rdi
  int v69; // eax
  __int64 v70; // rsi
  int v71; // r10d
  int v72; // esi
  int v73; // r14d
  int v74; // edx
  int v75; // r14d
  __int64 v76; // rax
  __int16 v77; // cx
  PKSPIN_LOCK v78; // rdi
  PKSPIN_LOCK v79; // rdi
  unsigned __int16 v80; // si
  char v81; // r12
  int v82; // ecx
  PKSPIN_LOCK v83; // rdi
  bool v84; // r14
  int v85; // r15d
  __int64 v86; // rsi
  int v87; // ecx
  int v88; // esi
  __int64 v89; // rdi
  unsigned int v90; // r12d
  PKSPIN_LOCK v91; // rdi
  int v92; // esi
  int v93; // eax
  KSPIN_LOCK v94; // rcx
  __int64 v95; // rdi
  __int64 v96; // rbx
  int v97; // edx
  _DWORD *v98; // rcx
  unsigned int v99; // r8d
  int v100; // edi
  int v101; // esi
  int v102; // r14d
  _QWORD *v103; // rax
  __int64 v104; // r12
  int v105; // ecx
  PKSPIN_LOCK v106; // rdi
  PKSPIN_LOCK v107; // rdi
  char v108; // r9
  signed __int32 v109; // edx
  unsigned __int32 v110; // ecx
  __int64 v111; // rcx
  int v112; // eax
  __int64 v113; // rdx
  _SLIST_ENTRY *v114; // rdi
  unsigned __int64 v115; // rdx
  char *v116; // rbx
  __int64 v118; // rdx
  unsigned __int8 *DataBuffer; // rdx
  int v120; // r8d
  int v121; // edi
  unsigned int v122; // ecx
  __int64 v123; // rcx
  char v124; // r9
  signed __int32 v125; // edx
  unsigned __int32 v126; // ecx
  unsigned __int16 v127; // bx
  __int64 v128; // rdx
  KSPIN_LOCK v129; // rcx
  __int64 v130; // rdx
  __int64 (__fastcall *v131)(__int64, __int64, __int64, char *); // rax
  __int64 v132; // r8
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rax
  __int64 v137; // rcx
  unsigned int v138; // eax
  int v139; // ecx
  __int64 SAForTLShimEpoch; // rax
  __int64 v141; // rsi
  unsigned __int16 v142; // r15
  unsigned int v143; // r14d
  __int64 v144; // rcx
  unsigned __int16 v145; // r12
  unsigned int v146; // esi
  unsigned int v147; // r8d
  PDEVICE_OBJECT v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // r9
  unsigned int ProfileIdFromPacketInbound; // eax
  struct _NET_BUFFER *v154; // rcx
  __int64 *p_Storage; // r8
  int v156; // eax
  signed __int32 v157; // eax
  signed __int32 v158; // ett
  int v159; // eax
  _QWORD *v160; // rax
  __int64 v161; // rdi
  __int64 v162; // rdx
  __int64 v163; // rdx
  unsigned __int16 v164; // di
  __int64 inserted; // rax
  _DWORD *v166; // rdi
  __int64 v167; // rdx
  __int64 v168; // rcx
  int v169; // esi
  __int64 v170; // rax
  int v171; // r8d
  __int64 v172; // rax
  char v173; // cl
  unsigned int v174; // edi
  __int64 v175; // rdx
  _DWORD **v176; // rax
  unsigned __int16 v177; // bx
  unsigned __int16 v178; // si
  int v179; // edx
  int v180; // r14d
  unsigned int v181; // eax
  __int64 v182; // rdx
  __int64 v183; // rax
  __int64 v184; // r15
  __int64 v185; // rdx
  __int64 v186; // r8
  __int64 v187; // rax
  KSPIN_LOCK v188; // rax
  int AlignOffset; // [rsp+20h] [rbp-130h]
  int v192; // [rsp+D8h] [rbp-78h]
  unsigned __int16 v193; // [rsp+DCh] [rbp-74h]
  unsigned __int16 v194; // [rsp+E0h] [rbp-70h] BYREF
  unsigned __int16 v195; // [rsp+E8h] [rbp-68h] BYREF
  unsigned int v196; // [rsp+F0h] [rbp-60h] BYREF
  __int16 v197; // [rsp+F4h] [rbp-5Ch]
  int v198; // [rsp+F8h] [rbp-58h]
  unsigned int v199; // [rsp+FCh] [rbp-54h]
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp-50h] BYREF
  int v201; // [rsp+108h] [rbp-48h] BYREF
  PKSPIN_LOCK v202; // [rsp+110h] [rbp-40h]
  int v203[2]; // [rsp+118h] [rbp-38h]
  int v204; // [rsp+120h] [rbp-30h]
  __int64 v205; // [rsp+128h] [rbp-28h]
  int v206; // [rsp+130h] [rbp-20h]
  volatile signed __int32 *v207; // [rsp+138h] [rbp-18h]
  __int64 v208; // [rsp+140h] [rbp-10h] BYREF
  __int64 v209; // [rsp+148h] [rbp-8h]
  int v210; // [rsp+150h] [rbp+0h]
  __int64 v211; // [rsp+158h] [rbp+8h] BYREF
  __int64 v212; // [rsp+160h] [rbp+10h] BYREF
  __int16 v213; // [rsp+168h] [rbp+18h] BYREF
  char v214; // [rsp+16Ah] [rbp+1Ah]
  __int16 v215; // [rsp+16Ch] [rbp+1Ch] BYREF
  char v216; // [rsp+16Eh] [rbp+1Eh]
  int v217; // [rsp+170h] [rbp+20h] BYREF
  void *Buf1; // [rsp+178h] [rbp+28h]
  unsigned int v219; // [rsp+184h] [rbp+34h] BYREF
  unsigned int v220; // [rsp+188h] [rbp+38h] BYREF
  int v221; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v222; // [rsp+190h] [rbp+40h]
  int v223; // [rsp+194h] [rbp+44h] BYREF
  KSPIN_LOCK *v224; // [rsp+198h] [rbp+48h] BYREF
  __int64 v225; // [rsp+1A0h] [rbp+50h]
  PSLIST_ENTRY ListEntry; // [rsp+1A8h] [rbp+58h]
  int v227; // [rsp+1B0h] [rbp+60h] BYREF
  __int64 v228; // [rsp+1B8h] [rbp+68h] BYREF
  void *v229; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v230; // [rsp+1C8h] [rbp+78h] BYREF
  KSPIN_LOCK *v231; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v232; // [rsp+1D8h] [rbp+88h] BYREF
  PKSPIN_LOCK v233; // [rsp+1E0h] [rbp+90h] BYREF
  __int64 v234; // [rsp+1E8h] [rbp+98h]
  __int64 v235; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v236; // [rsp+1F8h] [rbp+A8h] BYREF
  unsigned __int16 v237; // [rsp+200h] [rbp+B0h] BYREF
  int v238; // [rsp+202h] [rbp+B2h]
  __int16 v239; // [rsp+206h] [rbp+B6h]
  __int64 v240; // [rsp+208h] [rbp+B8h]
  PKSPIN_LOCK v241; // [rsp+210h] [rbp+C0h]
  __int64 v242; // [rsp+218h] [rbp+C8h]
  __int64 v243; // [rsp+220h] [rbp+D0h]
  unsigned __int16 v244; // [rsp+228h] [rbp+D8h]
  unsigned __int16 v245; // [rsp+22Ah] [rbp+DAh]
  unsigned __int16 v246; // [rsp+22Ch] [rbp+DCh]
  __int16 v247; // [rsp+22Eh] [rbp+DEh]
  unsigned int v248; // [rsp+230h] [rbp+E0h]
  __int64 v249; // [rsp+234h] [rbp+E4h]
  int v250; // [rsp+23Ch] [rbp+ECh]
  int v251; // [rsp+240h] [rbp+F0h]
  __int64 v252; // [rsp+244h] [rbp+F4h]
  int v253; // [rsp+24Ch] [rbp+FCh]
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v256; // [rsp+280h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v257; // [rsp+298h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v258; // [rsp+2B0h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v259; // [rsp+2C8h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v260; // [rsp+2E0h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2F8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v262; // [rsp+310h] [rbp+1C0h] BYREF
  KSPIN_LOCK v263; // [rsp+328h] [rbp+1D8h] BYREF
  __int128 v264; // [rsp+330h] [rbp+1E0h]
  __int128 v265; // [rsp+340h] [rbp+1F0h]
  __int128 v266; // [rsp+350h] [rbp+200h]
  KSPIN_LOCK v267; // [rsp+360h] [rbp+210h] BYREF
  __int128 v268; // [rsp+368h] [rbp+218h]
  __int128 v269; // [rsp+378h] [rbp+228h]
  __int128 v270; // [rsp+388h] [rbp+238h]
  _BYTE v271[64]; // [rsp+3A0h] [rbp+250h] BYREF
  __int64 Storage; // [rsp+3E0h] [rbp+290h] BYREF
  __int64 v273; // [rsp+3E8h] [rbp+298h] BYREF
  __int128 v274; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int128 v275; // [rsp+400h] [rbp+2B0h]
  int v276; // [rsp+410h] [rbp+2C0h]
  int v277; // [rsp+4B8h] [rbp+368h]

  v277 = a10 - a12;
  v17 = a17;
  v18 = a11;
  v19 = a15;
  v20 = *(_BYTE *)(a13 + 17);
  *(_QWORD *)v203 = a5;
  Buf1 = a6;
  v201 = a12;
  v207 = a7;
  v212 = 0LL;
  v21 = 0LL;
  SpinLock = 0LL;
  v208 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v194 = a3;
  v195 = a4;
  v209 = a13;
  v23 = (char *)gRemoteEndpointLookasideList + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1) + 64;
  v202 = a17;
  v234 = 0LL;
  v196 = 1;
  v206 = 0;
  LOBYTE(LockArray_high) = v23[112];
  v197 = 0;
  v222 = 1;
  v225 = 0LL;
  v198 = 0;
  v205 = 0LL;
  v211 = 0LL;
  if ( !(_BYTE)LockArray_high )
    PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, v23);
  ++*((_DWORD *)v23 + 5);
  v24 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v23);
  ListEntry = v24;
  if ( !v24 )
  {
    v130 = *((unsigned int *)v23 + 11);
    v131 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v23 + 6);
    v132 = *((unsigned int *)v23 + 10);
    v133 = *((unsigned int *)v23 + 9);
    ++*((_DWORD *)v23 + 6);
    v24 = (_SLIST_ENTRY *)v131(v133, v130, v132, v23);
    ListEntry = v24;
    if ( !v24 )
    {
      v136 = WfpReportSysErrorAsNtStatus(v134, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v136 )
      {
        WfpReportError(v136, "WfpAllocateFromPerProcessorLookasideList");
        v196 = 0;
        LOWORD(v21) = 0;
        goto LABEL_176;
      }
      v24 = ListEntry;
    }
  }
  memset(v24, 0, 0x278uLL);
  LODWORD(v25) = 0;
  v26 = (_QWORD *)WfpNblInfoGet(a15);
  if ( !v26 || v26 == MmBadPointer )
  {
    v27 = 0;
    v28 = 0LL;
  }
  else
  {
    v28 = v26[3];
    v27 = 0;
  }
  if ( a1 != 258 || !v28 || !(unsigned int)IPSecIsInboundContextTunnel(v28) )
  {
    v29 = a1;
    goto LABEL_8;
  }
  if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(a15) )
  {
    v138 = *(_DWORD *)(v28 + 480);
    if ( v138 == 4 || v138 == 41 )
    {
      v29 = *(_DWORD *)(v28 + 480);
      a1 = v138;
      goto LABEL_288;
    }
    v25 = WfpReportSysErrorAsNtStatus(v137, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
    if ( v25 )
    {
      memset(v271, 0, sizeof(v271));
      IPsecFillPkt5Tuple(v139, a2, v194, v195, *(__int64 *)v203, (__int64)Buf1, (__int64)v271);
      IPSecFireDiagEvent((unsigned int)v271, 0, 0, 1, 0, v25, a15);
    }
  }
  v29 = 258;
LABEL_288:
  v27 = 0;
LABEL_8:
  if ( (int)v25 < 0 )
  {
    v196 = v27;
    goto LABEL_176;
  }
  if ( gPortDbg && (gDbgLocalPort == v194 || gDbgRemotePort == v195) )
    __debugbreak();
  if ( *(_DWORD *)(*(_QWORD *)v203 + 24LL) == 3 && v29 == 17 )
  {
    v30 = __ROL2__(v194, 8);
    v31 = (unsigned __int64)v30 >> 5;
    v32 = v30 & 0x1F;
    v33 = ExemptUDPPortRangeMap[v31];
    if ( _bittest(&v33, v32) )
    {
      v192 = 1;
      goto LABEL_326;
    }
  }
  if ( !a15 )
    goto LABEL_15;
  v219 = v27;
  v220 = v27;
  v34 = (_QWORD *)WfpNblInfoGet(a15);
  if ( !v34 )
    goto LABEL_15;
  if ( v34 == MmBadPointer )
    goto LABEL_15;
  v118 = v34[3];
  if ( !v118 )
    goto LABEL_15;
  SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v118, 0LL);
  v141 = SAForTLShimEpoch;
  if ( SAForTLShimEpoch )
  {
    v213 = 0;
    v214 = 0;
    WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v213);
    v142 = *(_WORD *)(v141 + 992);
    v143 = *(_DWORD *)(v141 + 996);
    v144 = v141 + 984;
    v145 = *(_WORD *)(v141 + 1000);
    v146 = *(_DWORD *)(v141 + 1004);
    WfpReleaseFastWriteLock(v144, &v213);
    if ( !v143 || !v146 || !(unsigned int)KfdGetLayerCacheEpoch(v142, &v219) )
      goto LABEL_305;
    v147 = v219;
    if ( v143 == v219 )
    {
      if ( !(unsigned int)KfdGetLayerCacheEpoch(v145, &v220) )
        goto LABEL_305;
      v147 = v220;
      if ( v146 == v220 )
      {
        v17 = v202;
        v18 = a11;
        v21 = v205;
        v29 = a1;
        v192 = 1;
        goto LABEL_326;
      }
      v148 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_305;
      }
      v149 = 11LL;
      v150 = v146;
    }
    else
    {
      v148 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_305;
      }
      v149 = 10LL;
      v150 = v143;
    }
    WPP_SF_dd(*((_QWORD *)v148 + 3), v149, &WPP_ecf4d7b314093fb56deadeb6829ac0ad_Traceguids, v150, v147);
LABEL_305:
    v17 = v202;
    v18 = a11;
    v21 = v205;
  }
  v29 = a1;
LABEL_15:
  v35 = gIPSecRequireSecurityConnectionCount;
  v192 = 0;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
      v192 = 0;
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        v192 = 0;
        if ( (unsigned int)KfdIsLayerEmpty(44LL) )
        {
          v192 = 0;
          if ( (unsigned int)KfdIsLayerEmpty(52LL) )
          {
            v192 = 0;
            if ( (unsigned int)KfdIsLayerEmpty(24LL) )
            {
              v192 = 0;
              if ( (unsigned int)KfdIsLayerEmpty(70LL) )
              {
                v36 = 0;
                v192 = 0;
                if ( (*(_DWORD *)(a15 + 136) & 0x400000) == 0 )
                {
                  v192 = 0;
                  if ( !v35 )
                  {
                    v36 = 1;
                    v192 = 1;
                  }
                }
LABEL_23:
                if ( !v36 )
                  goto LABEL_24;
                goto LABEL_326;
              }
            }
          }
        }
      }
    }
LABEL_22:
    v36 = 0;
    goto LABEL_23;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    goto LABEL_22;
  v192 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
    goto LABEL_22;
  v192 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_22;
  v192 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(54LL) )
    goto LABEL_22;
  v192 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(26LL) )
    goto LABEL_22;
  v192 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(71LL) )
    goto LABEL_22;
  v36 = 0;
  v192 = 0;
  if ( (*(_DWORD *)(a15 + 136) & 0x400000) != 0 )
    goto LABEL_23;
  v192 = 0;
  if ( v35 )
    goto LABEL_23;
  v192 = 1;
LABEL_326:
  if ( (*(_BYTE *)(v209 + 16) & 0x10) == 0 )
    goto LABEL_327;
LABEL_24:
  v37 = v207;
  v38 = 0;
  v199 = 0;
  if ( *(_DWORD *)(*((_QWORD *)v207 + 6) + 20LL) == 131 )
  {
    if ( !a15 )
      goto LABEL_76;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v207, v31, a15);
LABEL_348:
    v199 = ProfileIdFromPacketInbound;
    goto LABEL_76;
  }
  if ( !a15 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v207 + 14);
    goto LABEL_348;
  }
  v39 = *(_DWORD *)(a15 + 272);
  v40 = 0;
  v199 = 0;
  v41 = 0;
  v204 = 0;
  if ( !v39 )
    goto LABEL_73;
  ThreadObjectCompartmentId = **(_DWORD **)v207;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v43 = KfRaiseIrql(2u);
  memset(&v255, 0, sizeof(v255));
  _InterlockedIncrement(&dword_1C020FFE0);
  if ( !KeTestSpinLock(&::SpinLock) )
  {
    _InterlockedDecrement(&dword_1C020FFE0);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v255);
    _InterlockedIncrement(&dword_1C020FFE0);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v255);
  }
  v44 = (_QWORD **)(qword_1C020FFD0 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020FFCC - 1)));
  v45 = *v44;
  if ( *v44 == v44 )
  {
LABEL_332:
    _InterlockedDecrement(&dword_1C020FFE0);
    KeLowerIrql(v43);
    goto LABEL_48;
  }
  while ( 1 )
  {
    v46 = v45 - 6;
    if ( *((_DWORD *)v45 - 12) == ThreadObjectCompartmentId )
      break;
    v45 = (_QWORD *)*v45;
    if ( v45 == v44 )
    {
      v38 = 0;
      goto LABEL_332;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v46 + 8);
  _InterlockedDecrement(&dword_1C020FFE0);
  KeLowerIrql(v43);
  if ( !v46 )
    goto LABEL_335;
  v47 = KfRaiseIrql(2u);
  memset(&v256, 0, sizeof(v256));
  _InterlockedIncrement((volatile signed __int32 *)v46 + 38);
  if ( !KeTestSpinLock(v46 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v46 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v46 + 18, &v256);
    _InterlockedIncrement((volatile signed __int32 *)v46 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v256);
  }
  v48 = (_QWORD *)v46[20];
  if ( v48 == v46 + 20 )
  {
LABEL_333:
    v49 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v49 = (volatile signed __int32 *)(v48 - 22);
      if ( *((_DWORD *)v48 - 42) == v39 )
        break;
      v48 = (_QWORD *)*v48;
      if ( v48 == v46 + 20 )
        goto LABEL_333;
    }
    _InterlockedIncrement(v49 + 38);
  }
  _InterlockedDecrement((volatile signed __int32 *)v46 + 38);
  KeLowerIrql(v47);
  if ( *((int *)v46 + 8) <= 0 )
LABEL_334:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v46 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v46[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v46);
  if ( !v49 )
  {
LABEL_335:
    v38 = 0;
    goto LABEL_48;
  }
  v38 = 1;
  v50 = *((_DWORD *)v49 + 14);
  v204 = 1;
  v199 = v50;
  if ( *((int *)v49 + 38) <= 0 )
    goto LABEL_334;
  if ( _InterlockedExchangeAdd(v49 + 38, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v49 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v49);
LABEL_48:
  v51 = **(_DWORD **)v207;
  if ( !v51 )
    v51 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v52 = KfRaiseIrql(2u);
  memset(&v257, 0, sizeof(v257));
  _InterlockedIncrement(dword_1C0209DE0);
  if ( !KeTestSpinLock(&qword_1C0209DD8) )
  {
    _InterlockedDecrement(dword_1C0209DE0);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209DD8, &v257);
    _InterlockedIncrement(dword_1C0209DE0);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v257);
  }
  v53 = (_QWORD **)(qword_1C0209DD0 + 16LL * (v51 & (unsigned int)(dword_1C0209DCC - 1)));
  v54 = *v53;
  if ( *v53 != v53 )
  {
    while ( 1 )
    {
      v55 = v54 - 6;
      if ( *((_DWORD *)v54 - 12) == v51 )
        break;
      v54 = (_QWORD *)*v54;
      if ( v54 == v53 )
      {
        v38 = v204;
        goto LABEL_338;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v55 + 8);
    _InterlockedDecrement(dword_1C0209DE0);
    KeLowerIrql(v52);
    if ( v55 )
    {
      v56 = KfRaiseIrql(2u);
      memset(&v258, 0, sizeof(v258));
      _InterlockedIncrement((volatile signed __int32 *)v55 + 38);
      if ( !KeTestSpinLock(v55 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v55 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v55 + 18, &v258);
        _InterlockedIncrement((volatile signed __int32 *)v55 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v258);
      }
      v57 = (_QWORD *)v55[20];
      if ( v57 == v55 + 20 )
      {
LABEL_339:
        v58 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v58 = (volatile signed __int32 *)(v57 - 22);
          if ( *((_DWORD *)v57 - 42) == v39 )
            break;
          v57 = (_QWORD *)*v57;
          if ( v57 == v55 + 20 )
            goto LABEL_339;
        }
        _InterlockedIncrement(v58 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v55 + 38);
      KeLowerIrql(v56);
      if ( *((int *)v55 + 8) <= 0 )
        goto LABEL_340;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v55[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v55);
      if ( v58 )
      {
        v59 = *((_DWORD *)v58 + 38) <= 0;
        v40 = 1;
        v41 = *((_DWORD *)v58 + 14);
        v210 = 1;
        if ( !v59 )
        {
          if ( _InterlockedExchangeAdd(v58 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(*((PIO_WORKITEM *)v58 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v58);
            v40 = v210;
          }
          goto LABEL_69;
        }
LABEL_340:
        KeBugCheck(0x1Cu);
      }
    }
    v40 = 0;
LABEL_69:
    v38 = v204;
    goto LABEL_70;
  }
LABEL_338:
  _InterlockedDecrement(dword_1C0209DE0);
  KeLowerIrql(v52);
  v40 = 0;
LABEL_70:
  if ( v38 )
  {
    if ( v40 )
      goto LABEL_72;
    v18 = a11;
    v29 = a1;
  }
  else
  {
    if ( !v40 )
    {
LABEL_72:
      v60 = v199;
      v18 = a11;
      v29 = a1;
      v37 = v207;
      if ( v199 < v41 )
      {
LABEL_74:
        v199 = v60;
        if ( !v38 )
        {
          v199 = v60;
          if ( !v40 )
            v199 = *((_DWORD *)v37 + 14);
        }
        goto LABEL_75;
      }
LABEL_73:
      v60 = v41;
      goto LABEL_74;
    }
    v18 = a11;
    v29 = a1;
    v199 = v41;
  }
LABEL_75:
  v17 = v202;
  v21 = v205;
LABEL_76:
  if ( v17 && (v17[6] & 0x10) != 0 )
  {
    v135 = WfpPreprocessInboundTransportIndication(a15, v29, v18, v277, (__int64)&v201, (__int64)&v194, (__int64)&v195);
    v205 = v135;
    v21 = v135;
    if ( !v135 )
    {
      v196 = 0;
      goto LABEL_327;
    }
    v19 = v135;
  }
  v61 = *(_QWORD *)v203;
  v62 = v201;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v203 + 24LL) - 1) <= 1 )
  {
    v64 = v277;
  }
  else
  {
    v63 = v21 == 0;
    v64 = v277;
    if ( v63 )
    {
      v65 = v201 + v277;
      NetioRetreatNetBufferList(v19, (unsigned int)(v201 + v277), 0LL, v37);
      LOBYTE(v66) = 1;
      v67 = NetioAllocateAndReferenceCloneNetBufferListEx(v19, WfpShimCloneNblComplete, 0LL, v66);
      v205 = v67;
      v68 = v67;
      if ( !v67 )
        goto LABEL_86;
      NetioAdvanceNetBufferList(v67, v65);
      v69 = *(_DWORD *)(v19 + 136);
      if ( (v69 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v68 + 136) |= 0x2000000u;
        v69 = *(_DWORD *)(v19 + 136);
      }
      if ( (v69 & 0x100000) != 0 )
      {
        *(_DWORD *)(v68 + 136) |= 0x100000u;
        v69 = *(_DWORD *)(v19 + 136);
      }
      if ( (v69 & 0x1000000) != 0 )
      {
        *(_DWORD *)(v68 + 136) |= 0x1000000u;
        NetioAdvanceNetBufferList(v19, v65);
      }
      else
      {
LABEL_86:
        NetioAdvanceNetBufferList(v19, v65);
        v205 = v68;
        if ( !v68 )
        {
          v196 = 0;
          LOWORD(v21) = 0;
          goto LABEL_176;
        }
      }
      v19 = v68;
      v61 = *(_QWORD *)v203;
    }
  }
  v70 = v209;
  if ( (*(_BYTE *)(v209 + 16) & 0x10) != 0 && v17 && (v17[6] & 0x10) != 0 )
  {
    ProcessIcmpErrorClassify(a2, (_DWORD)v17, v209, v19, v64, v62, (__int64)&v196);
    goto LABEL_327;
  }
  if ( v192 )
  {
LABEL_327:
    LOWORD(v21) = v197;
    goto LABEL_176;
  }
  if ( v17 && (v17[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext(v17) )
  {
    v196 = 0;
    LOWORD(v21) = 0;
    goto LABEL_176;
  }
  v71 = 418049;
  v72 = *(_DWORD *)(v70 + 40);
  v73 = *(_DWORD *)(v61 + 24);
  if ( a1 == 6 )
  {
    if ( !v17 || (v17[6] & 0x10) == 0 )
      goto LABEL_100;
  }
  else if ( !v17 )
  {
    goto LABEL_96;
  }
  if ( (*(_DWORD *)(v19 + 136) & 0x100000) != 0 && (v17[6] & 0x10) != 0 )
    v206 = 1;
LABEL_96:
  v74 = a2;
  if ( a2 == 2 )
  {
    if ( a1 != 1 )
      goto LABEL_98;
  }
  else if ( a1 != 58 || a2 != 23 )
  {
    goto LABEL_98;
  }
  if ( a16 )
  {
    DataBuffer = a16;
    Storage = 0LL;
    v120 = 0;
    v273 = 0LL;
    goto LABEL_228;
  }
  NetioRetreatNetBufferList(v19, 8LL, 0LL, v37);
  v74 = a2;
  v154 = *(struct _NET_BUFFER **)(v19 + 8);
  v121 = 1;
  Storage = 0LL;
  v120 = 1;
  v273 = 0LL;
  if ( a2 == 2 )
  {
    if ( v154->DataLength >= 8 )
    {
      p_Storage = &Storage;
      goto LABEL_364;
    }
  }
  else if ( v154->DataLength >= 8 )
  {
    p_Storage = &v273;
LABEL_364:
    v121 = 1;
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v154, 8u, p_Storage, 4u, 0);
    v120 = 1;
    if ( !DataBuffer )
      goto LABEL_235;
    v71 = 418049;
LABEL_228:
    v121 = 1;
    v122 = *DataBuffer;
    if ( a2 == 2 )
    {
      switch ( (_BYTE)v122 )
      {
        case 3:
          goto LABEL_234;
        case 0xC:
          goto LABEL_234;
        case 0xB:
          goto LABEL_234;
        case 4:
          goto LABEL_234;
      }
      v121 = 0;
      if ( (unsigned __int8)v122 > 0x12u || !_bittest(&v71, v122) )
        goto LABEL_234;
    }
    else
    {
      switch ( (_BYTE)v122 )
      {
        case 4:
          goto LABEL_234;
        case 3:
          goto LABEL_234;
        case 1:
          goto LABEL_234;
        case 2:
          goto LABEL_234;
      }
      v121 = 0;
      if ( (unsigned __int8)(v122 + 0x80) > 1u )
        goto LABEL_234;
    }
    LODWORD(v208) = *((_DWORD *)DataBuffer + 1);
LABEL_234:
    BYTE4(v208) = v122;
    BYTE5(v208) = DataBuffer[1];
LABEL_235:
    v74 = a2;
  }
  if ( v120 )
  {
    NetioAdvanceNetBufferList(v19, 8LL);
    v74 = a2;
  }
  v63 = v121 == 0;
  LODWORD(v61) = v203[0];
  if ( !v63 )
  {
    v75 = 1;
    v206 = 1;
    goto LABEL_101;
  }
LABEL_98:
  if ( v17 )
  {
    WfpAleMatchStatefulEndpoint(
      (_DWORD)v17,
      v74,
      a1,
      v61,
      v194,
      (__int64)Buf1,
      v195,
      a9,
      (__int64)&v208,
      v73,
      0,
      v72,
      0LL,
      (__int64)&v211);
LABEL_100:
    v75 = v206;
    goto LABEL_101;
  }
  v75 = 1;
  v206 = 1;
LABEL_101:
  v234 = v211;
  WfpUpdateConnectionContext(
    a2,
    a1,
    v61,
    v194,
    Buf1,
    v195,
    (__int64)v17,
    (__int64)&v211,
    (PKSPIN_LOCK)ListEntry,
    (__int64)&SpinLock);
  if ( !v17 )
    goto LABEL_106;
  if ( *((_DWORD *)v17 + 10) != 6 || (v156 = *((_DWORD *)v17 + 12), (v156 & 0x10) != 0) )
  {
    if ( !v211 )
      goto LABEL_106;
    v76 = v211 + 360;
  }
  else
  {
    if ( (v156 & 0x1000) == 0 )
    {
      memset(&v259, 0, sizeof(v259));
      AleAcquireEndpointLockEx(v17, &v259);
      _m_prefetchw(v17 + 6);
      v157 = *((_DWORD *)v17 + 12);
      do
      {
        v158 = v157;
        v157 = _InterlockedCompareExchange((volatile signed __int32 *)v17 + 12, v157 | 0x1000, v157);
      }
      while ( v158 != v157 );
      if ( (v157 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(a2, a1, 0, 0, 0, (__int64)(v17 + 45));
      AleReleaseEndpointLock(v17, &v259);
    }
    v76 = (__int64)(v17 + 45);
  }
  v212 = v76;
LABEL_106:
  v77 = 14;
  if ( a2 == 2 )
    v77 = 12;
  v193 = v77;
  if ( (*(_DWORD *)(v19 + 136) & 0x2000000) != 0 )
  {
    v222 = 0;
    if ( (v20 & 8) != 0 )
    {
      v196 = 0;
      LOWORD(v21) = v77;
      goto LABEL_176;
    }
  }
  if ( SpinLock && (SpinLock[6] & 0x40000000) != 0 || v17 && (v17[6] & 0x40000000) != 0 )
  {
    LOWORD(v21) = v77;
    v196 = 0;
    goto LABEL_176;
  }
  if ( v75 )
    goto LABEL_122;
  v224 = 0LL;
  v221 = 0;
  if ( a1 != 6 )
    goto LABEL_115;
  if ( SpinLock )
  {
    if ( (SpinLock[6] & 0x10) == 0 )
    {
      WfpAleGetEpochContext(SpinLock, 0LL, &v224);
      v79 = v224;
      if ( !v224 )
        goto LABEL_124;
      goto LABEL_119;
    }
LABEL_115:
    v78 = SpinLock;
    if ( *((_BYTE *)SpinLock + 618) )
      goto LABEL_124;
    if ( *((_DWORD *)SpinLock + 10) != 6 || (v159 = *((_DWORD *)SpinLock + 12), (v159 & 0x10) != 0) )
    {
      v78 = SpinLock;
    }
    else if ( (v159 & 0x1000) == 0 )
    {
      goto LABEL_124;
    }
    v79 = v78 + 45;
    v224 = v79;
    if ( !v79 )
    {
LABEL_124:
      v82 = 1;
      v81 = 1;
      v198 = 1;
      goto LABEL_125;
    }
LABEL_119:
    v80 = *((_WORD *)v79 + 28);
    if ( ((v80 - 44) & 0xFFF9) == 0 )
    {
      KfdGetLayerCacheEpoch(v80, &v221);
      if ( (unsigned int)KfdIsLayerEmpty(v80) || v221 == *((_DWORD *)v79 + 12) )
        goto LABEL_122;
    }
    goto LABEL_124;
  }
LABEL_122:
  v81 = 0;
  if ( v75 )
    goto LABEL_136;
  v82 = v198;
LABEL_125:
  if ( !SpinLock )
    goto LABEL_218;
  if ( (*((_DWORD *)SpinLock + 13) & 0x80000) != 0 )
  {
    v81 = 1;
    v198 = v82 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFF7FFFF);
  }
  v83 = SpinLock;
  if ( !SpinLock )
    goto LABEL_218;
  if ( (SpinLock[6] & 0x100000) != 0 )
    goto LABEL_218;
  v217 = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v212 + 56), &v217) )
    goto LABEL_218;
  v84 = 0;
  v85 = v217;
  memset(&v254, 0, sizeof(v254));
  v86 = *((_QWORD *)v207 + 2);
  if ( (v83[41] & 1) != 0 )
  {
    if ( *((_DWORD *)v83 + 84) == v217 && v83[38] == v86 && *((_BYTE *)v83 + 320) && *((_DWORD *)v83 + 84) == v217 )
    {
LABEL_217:
      v17 = v202;
LABEL_218:
      v87 = v198;
      goto LABEL_133;
    }
    AleAcquireEndpointLockEx(v83, &v254);
    if ( *((_DWORD *)v83 + 84) == v85 )
    {
      if ( v83[38] != v86 )
      {
        v160 = (_QWORD *)v83[39];
        if ( !v160 )
          goto LABEL_268;
        while ( *(v160 - 1) != v86 )
        {
          v160 = (_QWORD *)*v160;
          if ( !v160 )
          {
            AleReleaseEndpointLock(v83, &v254);
            goto LABEL_132;
          }
        }
      }
      v84 = *((_BYTE *)v83 + 320) != 0;
    }
LABEL_268:
    AleReleaseEndpointLock(v83, &v254);
    if ( !v84 )
      goto LABEL_132;
    goto LABEL_217;
  }
LABEL_132:
  v81 = 1;
  v17 = v202;
  v87 = v198 | 2;
  v198 |= 2u;
LABEL_133:
  if ( v211 && (*(_BYTE *)(v211 + 492) & 4) != 0 )
  {
    v81 = 1;
    v198 = v87 | 0x100;
  }
LABEL_136:
  if ( !SpinLock )
    goto LABEL_138;
  if ( !SpinLock[43] )
    goto LABEL_138;
  v228 = TlShimLookupLayerCache(SpinLock, v193, v199);
  v161 = v228;
  if ( !v228 )
    goto LABEL_138;
  KfdGetLayerCacheEpoch(v193, v212 + 16);
  if ( *(_DWORD *)(v212 + 16) != *(_DWORD *)(v161 + 44) )
  {
    TlShimPurgeLayerCache(SpinLock, v161);
    TlShimReleaseLayerCache(&v228);
LABEL_138:
    v88 = v201;
    goto LABEL_139;
  }
  v88 = v201;
  if ( (unsigned __int8)TlShimDirectClassify(
                          (_DWORD)SpinLock,
                          a2,
                          v161,
                          a1,
                          v194,
                          v195,
                          v209,
                          0LL,
                          v201,
                          v81,
                          0,
                          (__int64)&v196) )
  {
    *(_DWORD *)(v19 + 136) |= 0x2000000u;
    TlShimReleaseLayerCache(&v228);
    if ( (unsigned int)IsActionDrop(v196, v162) )
    {
      LOWORD(v21) = v193;
      *(_BYTE *)(v209 + 17) = v20 | 8;
      goto LABEL_176;
    }
    goto LABEL_142;
  }
  TlShimPurgeLayerCache(SpinLock, v161);
  TlShimReleaseLayerCache(&v228);
LABEL_139:
  v89 = v212;
  if ( (*(_DWORD *)(v19 + 136) & 0x2000000) == 0 && !(unsigned int)KfdIsLayerEmpty(v193) )
  {
    if ( v89 )
    {
      v163 = v89 + 16;
      v164 = v193;
      if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v193, v163) )
      {
        *(_DWORD *)(v19 + 136) |= 0x2000000u;
        v225 = 0LL;
        goto LABEL_142;
      }
    }
    else
    {
      v164 = v193;
    }
    inserted = WfpAleQueryOrInsertEndpointHandle(v17);
    *(_DWORD *)(v19 + 136) |= 0x2000000u;
    v225 = inserted;
    v230 = 0LL;
    v229 = 0LL;
    if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v230, &v229, 0LL, 0LL) )
    {
      LOWORD(v21) = v164;
      v196 = 0;
      goto LABEL_176;
    }
    v166 = v229;
    memset(v229, 0, 0x290uLL);
    *v166 |= 4u;
    v166[10] = v277;
    *v166 |= 0x400u;
    v166[11] = v88;
    if ( v17 )
    {
      if ( v211 || *((_DWORD *)v17 + 10) == 6 && (v17[6] & 0x10) == 0 )
      {
        *v166 |= 0x40u;
        v166[1] |= 1u;
      }
      if ( *((_DWORD *)v17 + 170) == 1 )
        v166[1] |= 0x80000u;
    }
    *v166 |= 0x880u;
    v167 = *(_QWORD *)v203;
    v168 = v209;
    v166[20] = ***(_DWORD ***)(*(_QWORD *)v203 + 8LL);
    v166[70] = *(_DWORD *)(v168 + 20);
    *((_QWORD *)v166 + 50) = *(_QWORD *)(*(_QWORD *)(v168 + 56) + 16LL);
    v169 = a9 != 0;
    if ( v81 == 1 )
    {
      v169 |= 0x100u;
      *v166 |= 0x400000u;
    }
    if ( v17 && (v17[6] & 0x10) != 0 )
      v169 |= 0x10u;
    v170 = v225;
    if ( v225 )
    {
      *v166 |= 0x8000u;
      *((_QWORD *)v166 + 14) = v170;
    }
    v90 = a1;
    if ( a2 == 2 )
    {
      if ( a1 == 1 && BYTE4(v208) <= 0x12u )
      {
        v171 = 418049;
        if ( _bittest(&v171, BYTE4(v208)) )
        {
LABEL_430:
          *v166 |= 0x8000000u;
          v166[50] = v208;
        }
      }
    }
    else if ( a2 == 23 && a1 == 58 && (unsigned __int8)(BYTE4(v208) + 0x80) <= 1u )
    {
      goto LABEL_430;
    }
    if ( v17 )
    {
      v232 = 0LL;
      if ( !v211 || (unsigned __int8)(*(_BYTE *)(v211 + 618) - 1) > 1u )
      {
        if ( !KfdAleAcquireFlowHandleForFlow(v17, v211, &v232) )
        {
          *v166 |= 2u;
          *((_QWORD *)v166 + 4) = v232;
          KfdAleReleaseFlowHandleForFlow(v17);
        }
        v167 = *(_QWORD *)v203;
      }
      v172 = v211;
      if ( v211 )
      {
        v173 = *(_BYTE *)(v211 + 493);
        if ( v173 == 1 )
        {
          v166[1] |= 0x40u;
          v173 = *(_BYTE *)(v172 + 493);
        }
        if ( v173 == 2 )
          v166[1] |= 0x80u;
      }
    }
    LOWORD(AlignOffset) = v195;
    v196 = ProcessInboundTransportLayerClassify(
             v193,
             SpinLock,
             a1,
             v194,
             AlignOffset,
             &v208,
             v167,
             Buf1,
             v199,
             *((_DWORD *)v207 + 2),
             a8,
             *(_DWORD *)(*((_QWORD *)v207 + 6) + 20LL),
             *(_DWORD *)(*((_QWORD *)v207 + 6) + 24LL),
             v230,
             v166,
             v19,
             v212,
             v169);
    v174 = v196;
    WfpShimReturnStorageForClassifyValues(&v230, &v229, 0LL, 0LL);
    if ( (unsigned int)IsActionDrop(v174, v175) )
    {
      LOWORD(v21) = v193;
      *(_BYTE *)(v209 + 17) = v20 | 8;
      goto LABEL_176;
    }
    goto LABEL_143;
  }
  *(_DWORD *)(v19 + 136) |= 0x2000000u;
LABEL_142:
  v90 = a1;
LABEL_143:
  v91 = SpinLock;
  v276 = 0;
  v92 = 0;
  v238 = 0;
  v274 = 0LL;
  v239 = 0;
  v275 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v196 = 1;
  }
  else
  {
    v241 = v91;
    v238 = 0;
    v239 = 0;
    v243 = 0LL;
    v247 = 0;
    v249 = 0LL;
    v250 = 0;
    v252 = 0LL;
    v253 = 0;
    v242 = v209;
    v251 = 1;
    v248 = v90;
    v240 = *(_QWORD *)(v209 + 8);
    v237 = 78;
    v244 = a2;
    v245 = v194;
    v246 = v195;
    if ( v91 )
    {
      if ( (*((_DWORD *)v91 + 10) == 6 && (v91[6] & 0x10) == 0 || (v91 = (PKSPIN_LOCK)v91[62]) != 0LL)
        && *((_DWORD *)v91 + 170) == 1 )
      {
        v251 = 3;
      }
    }
    v93 = KfdClassify2(&v237, &v274);
    if ( !v93 )
    {
      if ( (_DWORD)v274 == 4097 )
        v92 = 2 * (BYTE12(v275) & 1);
      else
        v92 = 1;
    }
    memset(&v260, 0, sizeof(v260));
    if ( v93 < 0 || (_DWORD)v274 == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v260);
      memset(&dword_1C0216348, 0, 0x340uLL);
      dword_1C0216348 = 1;
      qword_1C0216460 = v275 & 0xFFFFFFFFFFFFLL;
      qword_1C0216450 = v237;
      word_1C02164A0 = 16;
      dword_1C0216468 = 5152;
      byte_1C0216608 = 1;
      if ( v237 == 78 )
      {
        MarshalInTransportLayerAuditV2(&v237, &dword_1C0216348);
      }
      else if ( v237 == 79 )
      {
        MarshalOutTransportLayerAuditV2(&v237, &dword_1C0216348);
      }
      KfdAuditEvent(&dword_1C0216348);
      KfdDiagnoseEvent(&dword_1C0216348);
      if ( gWfpPerProContext )
      {
        v176 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v176 == 4 )
          **v176 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v260);
    }
    v196 = v92;
    if ( v92 != 1 )
    {
      LOWORD(v21) = v193;
      *(_BYTE *)(v209 + 17) = v20 | 8;
      goto LABEL_176;
    }
  }
  if ( v206 )
    goto LABEL_173;
  v94 = v225;
  if ( !v225 )
  {
    if ( v17 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v95 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v96 = endpointHandleTable + v95;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(endpointHandleTable + v95 + 64), &LockHandle);
      v97 = 0;
      if ( *(int *)(v96 + 72) >= 0 )
      {
        v98 = (_DWORD *)(v96 + 128);
        do
        {
          while ( *v98 )
            ;
          ++v97;
          v98 += 16;
        }
        while ( v97 <= *(_DWORD *)(v96 + 72) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)v17 + 67,
              *(_QWORD *)(endpointHandleTable + v95 + 424),
              0LL) )
      {
        *(_QWORD *)(endpointHandleTable + v95 + 424) += *(unsigned int *)endpointHandleTable;
        v17[66] = v17[67];
        WfpHashtableInsert(v95 + endpointHandleTable + 384, v17 + 64);
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v95 + endpointHandleTable + 384));
        WfpAleReferenceEndpoint(v17, 15LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v94 = v17[67];
    }
    else
    {
      v94 = 0LL;
    }
  }
  if ( a1 != 6 || v17 && (v17[6] & 0x10) != 0 )
  {
    v233 = v17;
    v268 = 0LL;
    v227 = 0;
    v269 = 0LL;
    v270 = 0LL;
    if ( *((_BYTE *)SpinLock + 618) == 2 )
      v231 = 0LL;
    else
      v231 = SpinLock;
    v267 = v94;
    v99 = ProcessALEForTransportPacket(
            (unsigned int)&v233,
            a1,
            a2,
            v194,
            v195,
            (__int64)&v208,
            (__int64)&v227,
            *(__int64 *)v203,
            (__int64)Buf1,
            v209,
            0LL,
            0LL,
            v19,
            (__int64)a16,
            1,
            a9,
            1,
            v277,
            v201,
            a8,
            *((_DWORD *)SpinLock + 74),
            (__int64)SpinLock,
            (__int64)&v267,
            v198,
            (__int64)&v231,
            (__int64)&v212);
    if ( v231 )
      SpinLock = v231;
    if ( v99 != 1 || (v233[6] & 0x10) != 0 || (SpinLock[25] & 1) != 0 )
    {
      v196 = v99;
      if ( v99 != 1 )
      {
        LOWORD(v21) = v193;
        goto LABEL_176;
      }
    }
    else
    {
      *(_DWORD *)(v19 + 136) |= 0x100000u;
      v196 = 1;
    }
    goto LABEL_173;
  }
  v177 = v195;
  v178 = v194;
  v179 = 41;
  if ( a2 == 2 )
    v179 = 0;
  v263 = v94;
  v180 = v201;
  v264 = 0LL;
  v265 = 0LL;
  v266 = 0LL;
  v181 = ProcessAleForTcpFastPath(
           (_DWORD)v17,
           v179,
           a2,
           v203[0],
           (__int64)Buf1,
           v194,
           v195,
           0,
           0,
           v277,
           v201,
           (__int64)v207,
           a8,
           0LL,
           v19,
           (__int64)&v263,
           v198,
           a9,
           (__int64)&v212);
  v196 = v181;
  if ( v17 && !(unsigned int)IsActionDrop(v181, v182) )
    v196 = WfpTlShimInspectStreamPacket((_DWORD)v17, a2, v178, v177, v209, 0LL, v180);
  LOWORD(v21) = v193;
  if ( !(unsigned int)IsActionDrop(v196, v182) )
  {
LABEL_173:
    LOWORD(v21) = v193;
    if ( SpinLock && (SpinLock[6] & 0x100000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x400000u);
  }
LABEL_176:
  if ( v212 )
  {
    if ( v196 == 1 )
    {
      v100 = *(_DWORD *)(v212 + 16);
      v101 = *(_DWORD *)(v212 + 48);
      v102 = *(unsigned __int16 *)(v212 + 56);
      v103 = (_QWORD *)WfpNblInfoGet(v19);
      if ( v103 )
      {
        if ( v103 != MmBadPointer )
        {
          v128 = v103[3];
          if ( v128 )
          {
            v183 = IPsecGetSAForTLShimEpoch(v19, v128, 0LL);
            v184 = v183;
            if ( v183 )
            {
              v215 = 0;
              v216 = 0;
              WfpAcquireFastWriteLock(v183 + 984, &v215);
              *(_WORD *)(v184 + 992) = v102;
              *(_DWORD *)(v184 + 996) = v101;
              *(_WORD *)(v184 + 1000) = v21;
              *(_DWORD *)(v184 + 1004) = v100;
              WfpReleaseFastWriteLock(v184 + 984, &v215);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  v185,
                  v186,
                  v184,
                  v102,
                  v101,
                  (unsigned __int16)v21,
                  v100);
              }
            }
            LODWORD(v17) = (_DWORD)v202;
          }
        }
      }
    }
  }
  v104 = *(_QWORD *)v203;
  if ( v222 && v196 == 1 )
  {
    v105 = 41;
    if ( a2 == 2 )
      v105 = 0;
    v196 = IpSecTlPacketsInProcessing(
             v105,
             *(__int64 *)v203,
             (unsigned int *)Buf1,
             a1,
             v194,
             v195,
             (__int64)SpinLock,
             a9,
             v19);
  }
  if ( v211 )
  {
    if ( *(_BYTE *)(v211 + 618) == 1 )
    {
      v123 = v234;
      if ( v234 )
      {
        if ( gAleDebugEnabled )
        {
          v187 = *(_QWORD *)(v234 + 152);
          if ( v187 != 0xBADBADFABADBADFAuLL )
            _InterlockedDecrement((volatile signed __int32 *)(v187 + 16));
        }
        *(_QWORD *)v203 = v123 + 128;
        v124 = *(_BYTE *)(v123 + 132);
        do
        {
          v126 = **(_DWORD **)v203 & 3 | (4 * (**(_DWORD **)v203 >> 2) - 4);
          if ( v124 && v126 < 4 )
            v126 |= 2u;
          v125 = **(_DWORD **)v203;
        }
        while ( v125 != _InterlockedCompareExchange(*(volatile signed __int32 **)v203, v126, v125) );
        if ( v126 < 4 && (v126 & 3) != 1 )
        {
          v235 = *(_QWORD *)(*(_QWORD *)v203 + 24LL);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v203 + 16LL))(*(_QWORD *)(*(_QWORD *)v203 + 8LL));
          if ( gAleDebugEnabled )
          {
            if ( v235 != 0xBADBADFABADBADFAuLL )
              WfpPoolFree(&v235);
          }
        }
      }
    }
  }
  v106 = SpinLock;
  v223 = 0;
  if ( SpinLock && (a1 != 6 || (SpinLock[6] & 0x10) != 0) )
  {
    if ( *((_BYTE *)SpinLock + 618) == 1 )
    {
      v127 = 48;
      if ( a2 != 2 )
        v127 = 50;
      KfdGetLayerCacheEpoch(v127, &v223);
      if ( *((_DWORD *)v106 + 50) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                (_DWORD)v17,
                a2,
                a1,
                (_DWORD)v207,
                v104,
                v194,
                (__int64)Buf1,
                v195,
                a9,
                (__int64)&v208,
                v127,
                v223,
                0,
                0LL,
                v19,
                (__int64)v106,
                0,
                0,
                1,
                0,
                0LL,
                (__int64)&SpinLock,
                0LL) )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v106[31] )
        {
          memset(&v262, 0, sizeof(v262));
          AleAcquireEndpointLockEx(v106, &v262);
          WfpAlepFreePeerTokenInformation(v106 + 31);
          AleReleaseEndpointLock(v106, &v262);
        }
      }
    }
    v107 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 618) == 2 )
      {
        v129 = SpinLock[32];
        if ( v129 )
        {
          if ( *(_BYTE *)(v129 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v129);
          }
          else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v129 + 24), 0xFFFFFFFF) == 1 )
          {
            WfpAlepFreePeerInformation((PSLIST_ENTRY)v129);
          }
          v107[32] = 0LL;
        }
        if ( v107[31] )
        {
          WfpAlepFreePeerTokenInformation(v107 + 31);
          v107[31] = 0LL;
        }
      }
      if ( !*((_BYTE *)v107 + 618) )
      {
        if ( gAleDebugEnabled )
        {
          v188 = v107[19];
          if ( v188 != 0xBADBADFABADBADFAuLL )
            _InterlockedDecrement((volatile signed __int32 *)(v188 + 16));
        }
        v207 = (volatile signed __int32 *)(v107 + 16);
        v108 = *((_BYTE *)v107 + 132);
        do
        {
          v110 = *v207 & 3 | (4 * ((unsigned __int32)*v207 >> 2) - 4);
          if ( v108 && v110 < 4 )
            v110 |= 2u;
          v109 = *v207;
        }
        while ( v109 != _InterlockedCompareExchange(v207, v110, v109) );
        if ( v110 < 4 && (v110 & 3) != 1 )
        {
          v236 = *((_QWORD *)v207 + 3);
          (*((void (__fastcall **)(_QWORD))v207 + 2))(*((_QWORD *)v207 + 1));
          if ( gAleDebugEnabled )
          {
            if ( v236 != 0xBADBADFABADBADFAuLL )
              WfpPoolFree(&v236);
          }
        }
      }
    }
    SpinLock = 0LL;
  }
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  v111 = v205;
  if ( v205 )
  {
    v112 = *(_DWORD *)(v205 + 136);
    v113 = v209;
    if ( (v112 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v209 + 8) + 136LL) |= 0x2000000u;
      v112 = *(_DWORD *)(v111 + 136);
    }
    if ( (v112 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v113 + 8) + 136LL) |= 0x100000u;
      v112 = *(_DWORD *)(v111 + 136);
    }
    LOBYTE(v113) = 1;
    *(_DWORD *)(v111 + 136) = v112 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v111, v113);
    if ( v196 == 2 )
      v196 = 0;
  }
  v114 = ListEntry;
  if ( ListEntry )
  {
    v115 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v116 = (char *)gRemoteEndpointLookasideList + v115 + 64;
    if ( !v116[112] )
      PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, (char *)gRemoteEndpointLookasideList + v115 + 64);
    ++*((_DWORD *)v116 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v116) >= *((_WORD *)v116 + 8) )
    {
      ++*((_DWORD *)v116 + 8);
      (*((void (__fastcall **)(_SLIST_ENTRY *, char *))v116 + 7))(v114, v116);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v116, v114);
    }
  }
  return v196;
}
