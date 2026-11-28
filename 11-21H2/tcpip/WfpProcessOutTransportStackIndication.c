/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C0008194
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x1C00080B0 (IpSecTlPacketsOutProcessing.c)
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpIndicateSendControl @ 0x1C001C808 (WfpIndicateSendControl.c)
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     Ipv6UnicastAddressScope @ 0x1C00717B8 (Ipv6UnicastAddressScope.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00CDE50 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimLookupLayerCache @ 0x1C00CE216 (TlShimLookupLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE582 (TlShimReleaseLayerCache.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0147DB0 (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C01482A0 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0149590 (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C014B324 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C014B414 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C014BAC0 (WfpTagAppIdToNblForRio.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     TlShimPurgeLayerCache @ 0x1C014DB3C (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C014E37C (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C015138C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0151440 (MarshalOutTransportLayerAuditV2.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0198D5C (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0199080 (WPP_SF_qdddd.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8,
        void *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        void *a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  PKSPIN_LOCK v23; // rdi
  _QWORD *v24; // rax
  int v25; // ebx
  __int64 v26; // rbx
  __int64 v27; // rdi
  int v28; // edx
  _DWORD *v29; // rcx
  __int64 v30; // r15
  __int64 v31; // rax
  unsigned __int16 v32; // r10
  int v33; // r11d
  unsigned int v34; // r9d
  signed __int32 v35; // ecx
  signed __int32 *v36; // rdx
  int v37; // edx
  bool v38; // zf
  __int64 v39; // r14
  int v40; // r15d
  unsigned int v41; // ebx
  __int64 v42; // r12
  void *v43; // rdx
  int v44; // r14d
  unsigned __int16 v45; // r14
  unsigned int v46; // r15d
  int v47; // r13d
  int v48; // esi
  unsigned __int16 v49; // r13
  int v50; // r14d
  int v51; // r15d
  NET_BUFFER_LIST *v52; // rbx
  int v53; // r12d
  _QWORD *v54; // rax
  PKSPIN_LOCK v55; // rax
  int v56; // eax
  NET_BUFFER_LIST *v57; // r14
  unsigned __int16 v58; // si
  PKSPIN_LOCK v59; // rax
  char v60; // r9
  signed __int32 v61; // edx
  unsigned __int32 v62; // ecx
  int v64; // ecx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 SAForTLShimEpoch; // rax
  __int64 v68; // rsi
  unsigned __int16 v69; // r15
  unsigned int v70; // r14d
  __int64 v71; // rcx
  unsigned __int16 v72; // r12
  unsigned int v73; // esi
  int IsLayerEmpty; // eax
  int v75; // eax
  int v76; // eax
  unsigned __int16 v77; // si
  unsigned __int16 v78; // ax
  __int64 v79; // r13
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v81; // r8
  PVOID v82; // rcx
  int v83; // esi
  __int64 v84; // rsi
  _DWORD *v85; // rbx
  __int64 v86; // rsi
  __int64 v87; // rax
  int v88; // ecx
  PKSPIN_LOCK v89; // rax
  int v90; // eax
  __int64 v91; // rax
  __int64 v92; // rsi
  __int64 v93; // rdx
  __int64 v94; // r8
  _DWORD **v95; // rax
  volatile signed __int32 *v96; // r9
  KSPIN_LOCK v97; // rcx
  unsigned __int16 v98; // [rsp+D0h] [rbp-80h]
  unsigned int v102; // [rsp+DCh] [rbp-74h] BYREF
  unsigned __int16 v103; // [rsp+E0h] [rbp-70h]
  char v104; // [rsp+E2h] [rbp-6Eh] BYREF
  char v105; // [rsp+E3h] [rbp-6Dh] BYREF
  char v106[4]; // [rsp+E4h] [rbp-6Ch] BYREF
  int v107; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v108; // [rsp+F0h] [rbp-60h]
  __int64 v109; // [rsp+F8h] [rbp-58h] BYREF
  __int16 v110; // [rsp+100h] [rbp-50h] BYREF
  char v111; // [rsp+102h] [rbp-4Eh]
  NET_BUFFER_LIST *netBufferList; // [rsp+108h] [rbp-48h]
  __int64 v113; // [rsp+110h] [rbp-40h] BYREF
  __int64 v114; // [rsp+118h] [rbp-38h]
  __int64 v115; // [rsp+120h] [rbp-30h] BYREF
  __int64 v116; // [rsp+128h] [rbp-28h]
  PKSPIN_LOCK SpinLock; // [rsp+130h] [rbp-20h] BYREF
  HANDLE injectionContext; // [rsp+138h] [rbp-18h] BYREF
  signed __int32 v119; // [rsp+140h] [rbp-10h] BYREF
  __int64 v120; // [rsp+148h] [rbp-8h] BYREF
  __int64 v121; // [rsp+150h] [rbp+0h] BYREF
  int v122; // [rsp+158h] [rbp+8h] BYREF
  int v123; // [rsp+15Ch] [rbp+Ch] BYREF
  signed __int32 v124; // [rsp+160h] [rbp+10h] BYREF
  int v125; // [rsp+164h] [rbp+14h] BYREF
  int v126; // [rsp+168h] [rbp+18h]
  PVOID Context; // [rsp+170h] [rbp+20h] BYREF
  __int64 v128; // [rsp+178h] [rbp+28h] BYREF
  __int128 v129; // [rsp+180h] [rbp+30h] BYREF
  __int128 v130; // [rsp+190h] [rbp+40h]
  __int128 v131; // [rsp+1A0h] [rbp+50h]
  __int64 v132; // [rsp+1B0h] [rbp+60h]
  __int64 v133; // [rsp+1B8h] [rbp+68h] BYREF
  int v134; // [rsp+1C0h] [rbp+70h] BYREF
  void *v135; // [rsp+1C8h] [rbp+78h] BYREF
  _QWORD v136[2]; // [rsp+1D0h] [rbp+80h] BYREF
  _QWORD v137[10]; // [rsp+1E0h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+230h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v139; // [rsp+248h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+260h] [rbp+110h] BYREF
  __int128 v141; // [rsp+278h] [rbp+128h] BYREF
  __int128 v142; // [rsp+288h] [rbp+138h]
  int v143; // [rsp+298h] [rbp+148h]

  v23 = 0LL;
  v120 = a5;
  v116 = a6;
  v108 = a7;
  injectionContext = a9;
  v121 = a12;
  Context = a14;
  v128 = a17;
  v109 = a19;
  v133 = a21;
  v132 = 0LL;
  v114 = a16;
  v113 = a16;
  v103 = a3;
  netBufferList = a13;
  v136[0] = 0LL;
  v135 = 0LL;
  v104 = 0;
  v105 = 0;
  v115 = 0LL;
  v98 = 0;
  v126 = 1;
  v107 = 0;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  if ( a13 )
  {
    v122 = 0;
    v123 = 0;
    v24 = (_QWORD *)WfpNblInfoGet(a13);
    if ( v24 )
    {
      if ( v24 != MmBadPointer )
      {
        v65 = v24[3];
        if ( v65 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v65, 1LL);
          v68 = SAForTLShimEpoch;
          if ( SAForTLShimEpoch )
          {
            v110 = 0;
            v111 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v110);
            v69 = *(_WORD *)(v68 + 992);
            v70 = *(_DWORD *)(v68 + 996);
            v71 = v68 + 984;
            v72 = *(_WORD *)(v68 + 1000);
            v73 = *(_DWORD *)(v68 + 1004);
            WfpReleaseFastWriteLock(v71, &v110);
            if ( v70 )
            {
              if ( v73 && (unsigned int)KfdGetLayerCacheEpoch(v69, &v122) )
              {
                if ( v70 == v122 )
                {
                  if ( (unsigned int)KfdGetLayerCacheEpoch(v72, &v123) )
                  {
                    if ( v73 == v123 )
                      goto LABEL_152;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                    {
                      WPP_SF_dd(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        11LL,
                        &WPP_ecf4d7b314093fb56deadeb6829ac0ad_Traceguids,
                        v73,
                        v123);
                    }
                  }
                }
                else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                       && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_ecf4d7b314093fb56deadeb6829ac0ad_Traceguids,
                    v70,
                    v122);
                }
              }
            }
          }
        }
      }
    }
  }
  v25 = gIPSecRequireSecurityConnectionCount;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
      goto LABEL_9;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_9;
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
      goto LABEL_9;
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_9;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    if ( !IsLayerEmpty
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL)
      || !(unsigned int)KfdIsLayerEmpty(66LL)
      || v25 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_9;
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_9;
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
      goto LABEL_9;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_9;
    v75 = KfdIsLayerEmpty(54LL);
    if ( !v75
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL)
      || !(unsigned int)KfdIsLayerEmpty(67LL)
      || v25 )
    {
      goto LABEL_9;
    }
  }
LABEL_152:
  if ( (!a16 || (*(_DWORD *)(a16 + 48) & 0x4000) == 0) && !a23 )
  {
    v48 = a1;
    SpinLock = 0LL;
    if ( a1 == 6 )
    {
      if ( !a16 || (v76 = *(_DWORD *)(a16 + 48), (v76 & 0x10) != 0) )
      {
        v44 = 1;
      }
      else
      {
        v44 = a1 - 5;
        if ( (v76 & 0x200) != 0 )
          v23 = (PKSPIN_LOCK)a16;
      }
LABEL_57:
      v41 = 0;
      v143 = 0;
      v141 = 0LL;
      *(_DWORD *)((char *)v137 + 2) = 0;
      HIWORD(v137[0]) = 0;
      v142 = 0LL;
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        v41 = v44;
LABEL_68:
        v102 = v41;
        goto LABEL_69;
      }
      memset(v137, 0, sizeof(v137));
      v137[4] = v120;
      v137[2] = v23;
      LOWORD(v137[0]) = 79;
      v137[1] = *(_QWORD *)(v120 + 48);
      LOWORD(v137[5]) = a2;
      WORD1(v137[5]) = v103;
      WORD2(v137[5]) = a4;
      LODWORD(v137[6]) = v48;
      if ( v23 )
      {
        if ( *((_DWORD *)v23 + 10) == 6 && (v23[6] & 0x10) == 0 )
        {
          v55 = v23;
LABEL_61:
          if ( *((_DWORD *)v55 + 170) == v44 )
            LODWORD(v137[8]) |= 2u;
          goto LABEL_63;
        }
        v55 = (PKSPIN_LOCK)v23[62];
        if ( v55 )
          goto LABEL_61;
      }
LABEL_63:
      v56 = KfdClassify2(v137, &v141);
      if ( !v56 )
      {
        if ( (_DWORD)v141 == 4097 )
          v41 = 2 * (unsigned __int8)(v44 & BYTE12(v142));
        else
          v41 = v44;
      }
      memset(&v139, 0, sizeof(v139));
      if ( v56 < 0 || (_DWORD)v141 == 4097 )
      {
        WfpAcquireSpinLock(&gWfpAudit, &v139);
        memset(&dword_1C0216348, 0, 0x340uLL);
        qword_1C0216450 = LOWORD(v137[0]);
        dword_1C0216348 = v44;
        qword_1C0216460 = v142 & 0xFFFFFFFFFFFFLL;
        word_1C02164A0 = 16;
        dword_1C0216468 = 5152;
        byte_1C0216608 = v44;
        if ( LOWORD(v137[0]) == 78 )
        {
          MarshalInTransportLayerAuditV2(v137, &dword_1C0216348);
        }
        else if ( LOWORD(v137[0]) == 79 )
        {
          MarshalOutTransportLayerAuditV2(v137, &dword_1C0216348);
        }
        KfdAuditEvent(&dword_1C0216348);
        KfdDiagnoseEvent(&dword_1C0216348);
        if ( gWfpPerProContext )
        {
          v95 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v95 == 4 )
            **v95 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&v139);
      }
      goto LABEL_68;
    }
LABEL_56:
    v44 = 1;
    goto LABEL_57;
  }
LABEL_9:
  SpinLock = 0LL;
  if ( a16 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v26 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v27 = v26 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + endpointHandleTable + 64), &LockHandle);
    v28 = 0;
    if ( *(int *)(v27 + 72) >= 0 )
    {
      v29 = (_DWORD *)(v27 + 128);
      do
      {
        while ( *v29 )
          ;
        ++v28;
        v29 += 16;
      }
      while ( v28 <= *(_DWORD *)(v27 + 72) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(a16 + 536),
            *(_QWORD *)(v26 + endpointHandleTable + 424),
            0LL) )
    {
      *(_QWORD *)(v26 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a16 + 528) = *(_QWORD *)(a16 + 536);
      WfpHashtableInsert(v26 + endpointHandleTable + 384, a16 + 512);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v26 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint(a16, 15LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v30 = v113;
    v31 = *(_QWORD *)(a16 + 536);
    v114 = v113;
  }
  else
  {
    v31 = 0LL;
    v30 = 0LL;
  }
  v32 = a2;
  v33 = 14;
  *(_QWORD *)&v129 = v31;
  if ( !v128 )
  {
    DWORD2(v129) = a18;
    goto LABEL_31;
  }
  v34 = *(_DWORD *)(v128 + 8);
  DWORD2(v129) = v34;
  if ( v34 )
  {
    if ( a2 == 23 )
    {
      if ( *(_BYTE *)v108 == 0xFF )
        v64 = *(_BYTE *)(v108 + 1) & 0xF;
      else
        v64 = Ipv6UnicastAddressScope(v108);
      if ( !*(_WORD *)v108
        && !*(_WORD *)(v108 + 2)
        && !*(_WORD *)(v108 + 4)
        && !*(_WORD *)(v108 + 6)
        && !*(_WORD *)(v108 + 8)
        && !*(_WORD *)(v108 + 10)
        && !*(_WORD *)(v108 + 12)
        && *(_WORD *)(v108 + 14) == 256
        || v64 == v33 )
      {
        v34 = 0;
        DWORD2(v129) = 0;
      }
      v38 = v34 >> 28 == v64;
      goto LABEL_29;
    }
    v35 = *(_DWORD *)v108;
    v119 = v35;
    if ( v35 == -1 )
      goto LABEL_107;
    if ( (v35 & 0xF0) == 0xE0 )
    {
      if ( (v35 & 0xFFFFFF) == 0xE0 )
      {
        v37 = 2;
      }
      else if ( (_WORD)v35 == 0xFFEF )
      {
        v37 = 4;
      }
      else
      {
        v37 = 14;
        if ( (_BYTE)v35 == 0xEF )
          v37 = 5;
      }
      goto LABEL_26;
    }
    v124 = 0;
    v36 = &v119;
    if ( ((unsigned __int8)&v119 & 3) != 0 )
    {
      v124 = v35;
      v36 = &v124;
    }
    if ( (_WORD)v35 == 0xFEA9 || (v38 = *(_BYTE *)v36 == 127, v37 = 14, v38) )
LABEL_107:
      v37 = 2;
LABEL_26:
    if ( v37 == 14 || *(_BYTE *)v108 == 127 )
    {
      v34 = 0;
      DWORD2(v129) = 0;
    }
    v38 = v34 >> 28 == v37;
LABEL_29:
    if ( v38 )
      DWORD2(v129) = v34 & 0xFFFFFFF;
  }
LABEL_31:
  *(_QWORD *)&v130 = v109;
  DWORD2(v130) = a20;
  *(_QWORD *)&v131 = v133;
  DWORD2(v131) = a22;
  v109 = 0LL;
  if ( a1 != 6 || a16 && (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
  {
    v39 = v121;
    v40 = (int)injectionContext;
    v125 = 0;
    v41 = ProcessALEForTransportPacket(
            (unsigned int)&v113,
            a1,
            v32,
            v103,
            a4,
            (__int64)&v115,
            (__int64)&v125,
            v116,
            v108,
            0LL,
            (__int64)injectionContext,
            v121,
            (__int64)netBufferList,
            (__int64)Context,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)&v129,
            0,
            (__int64)&SpinLock,
            (__int64)&v109);
    if ( v41 == 1 && (a1 == 58 || a1 == 1) )
      v41 = WfpIndicateSendControl(
              a2,
              v125,
              v116,
              v40,
              v108,
              a11,
              SBYTE4(v115),
              SBYTE5(v115),
              a15,
              *(_DWORD *)(*(_QWORD *)(v116 + 8) + 8LL),
              a10,
              v39,
              (__int64)netBufferList,
              (__int64)&v129);
    v30 = v113;
    v42 = v109;
    v114 = v113;
    v102 = v41;
    if ( a1 != 6 )
    {
      v43 = 0LL;
      goto LABEL_37;
    }
    goto LABEL_182;
  }
  v102 = ProcessAleForTcpFastPath(
           a16,
           v32 != 2 ? 0x29 : 0,
           v32,
           v116,
           v108,
           v103,
           a4,
           1,
           0,
           0,
           a15,
           (__int64)injectionContext,
           a10,
           v121,
           (__int64)netBufferList,
           (__int64)&v129,
           0,
           a11,
           (__int64)&v109);
  v41 = v102;
  if ( a16 )
  {
    v42 = v109;
    v77 = a2;
    goto LABEL_180;
  }
  v77 = a2;
  LODWORD(v133) = 0;
  v134 = 0;
  v106[0] = 0;
  WfpGetConnectionContext(
    (unsigned int)&v113,
    6,
    a2,
    v116,
    v103,
    a4,
    v108,
    a11,
    (__int64)netBufferList,
    (__int64)Context,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v133,
    (__int64)&v134,
    (__int64)&v115,
    (__int64)v106);
  v30 = v113;
  v43 = 0LL;
  v114 = v113;
  if ( v113 )
  {
    v42 = v113 + 360;
    v109 = v113 + 360;
LABEL_180:
    if ( (unsigned int)IsActionDrop(v102, 0LL) )
    {
LABEL_183:
      if ( !v30 || (*(_DWORD *)(v30 + 48) & 0x10) == 0 )
        goto LABEL_178;
LABEL_37:
      v23 = SpinLock;
      goto LABEL_38;
    }
    v41 = WfpTlShimInspectStreamPacket(a16, v77, v103, a4, (_DWORD)v43, v120, a15);
    v102 = v41;
LABEL_182:
    v43 = 0LL;
    goto LABEL_183;
  }
  v42 = v109;
LABEL_178:
  v23 = (PKSPIN_LOCK)v30;
LABEL_38:
  if ( !v41 )
    goto LABEL_70;
  v44 = 1;
  if ( v41 == 1 )
  {
    v45 = 18;
    if ( a2 == 2 )
      v45 = 16;
    if ( v30 && v23 && (*(_DWORD *)(v30 + 52) & 0x200000) != 0 && (*((_DWORD *)v23 + 13) & 0x400000) == 0 )
    {
      v78 = FamilyToLayerIdOutboundTransport(a2, v43, 16LL);
      WfpTagAppIdToNblForRio(v78, v30, netBufferList);
      _InterlockedOr((volatile signed __int32 *)v23 + 13, 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(v30 + 52), 0xFFDFFFFF);
      v43 = 0LL;
      v41 = v102;
      v42 = v109;
      v114 = v113;
    }
    v46 = (unsigned int)v43;
    Context = v43;
    if ( *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 20LL) == 131 )
    {
      v79 = v121;
      if ( v121 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               (_DWORD)injectionContext,
                                               v116,
                                               0,
                                               v121,
                                               (__int64)&Context,
                                               (__int64)v43);
        v82 = Context;
        v83 = OutgoingPhysicalInterfaceForTunnel;
        if ( Context )
        {
          v46 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( v83 == -1073741802 || v83 == -1073741267 )
        {
          LOBYTE(v81) = 1;
          IppResolveNeighbor(v79, 0LL, v81, 0LL);
        }
        v43 = 0LL;
        if ( !v46 && *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 24LL) == 14 )
        {
          v46 = WfpQueryForSingleProfile(v82, 0LL);
          v43 = 0LL;
        }
      }
    }
    else
    {
      v46 = *((_DWORD *)injectionContext + 14);
    }
    if ( v23 )
    {
      if ( (void *)v23[43] != v43 )
      {
        v121 = TlShimLookupLayerCache(v23, v45, v46);
        v84 = v121;
        if ( v121 )
        {
          KfdGetLayerCacheEpoch(v45, v42);
          if ( *(_DWORD *)v42 == *(_DWORD *)(v84 + 44) )
          {
            v47 = a15;
            if ( (unsigned __int8)TlShimDirectClassify(
                                    (_DWORD)v23,
                                    a2,
                                    v84,
                                    a1,
                                    v103,
                                    a4,
                                    0LL,
                                    v120,
                                    a15,
                                    0,
                                    0,
                                    (__int64)&v102) )
            {
              TlShimReleaseLayerCache(&v121);
              v41 = v102;
              v98 = v45;
LABEL_51:
              v48 = a1;
LABEL_52:
              v49 = v45;
              v44 = 1;
              goto LABEL_53;
            }
            TlShimPurgeLayerCache(v23, v84);
            TlShimReleaseLayerCache(&v121);
            v41 = v102;
LABEL_50:
            v98 = v45;
            if ( (unsigned int)KfdIsLayerEmpty(v45) )
              goto LABEL_51;
            if ( v42 )
            {
              v98 = v45;
              if ( !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v45, v42) )
                goto LABEL_51;
            }
            if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(v136, &v135, &v105, &v104) )
            {
              v98 = v45;
              v41 = 0;
              goto LABEL_70;
            }
            v85 = v135;
            memset(v135, 0, 0x290uLL);
            *v85 |= 0x40u;
            v85[1] |= 1u;
            v86 = v114;
            if ( v114 && *(_DWORD *)(v114 + 680) == 1 )
              v85[1] |= 0x80000u;
            *v85 |= 0x400u;
            v87 = v116;
            v85[11] = v47;
            *v85 |= 0x880u;
            v85[20] = ***(_DWORD ***)(v87 + 8);
            *v85 |= 0x8000u;
            *((_QWORD *)v85 + 14) = v129;
            if ( v132 )
            {
              *v85 |= 0x4000000u;
              *((_QWORD *)v85 + 24) = v132;
            }
            if ( DWORD2(v129) )
            {
              *v85 |= 0x20000u;
              v85[30] = DWORD2(v129);
            }
            if ( (_QWORD)v130 )
            {
              *v85 |= 0x10000u;
              *((_QWORD *)v85 + 16) = v130;
              v85[34] = DWORD2(v130);
            }
            if ( (_QWORD)v131 )
            {
              *v85 |= 0x800000u;
              *((_QWORD *)v85 + 18) = v131;
              v85[38] = DWORD2(v131);
            }
            if ( a2 == 2 && a1 == 1 )
            {
              if ( BYTE4(v115) > 0x12u )
                goto LABEL_227;
              v88 = 418049;
              if ( !_bittest(&v88, BYTE4(v115)) )
                goto LABEL_227;
            }
            else if ( a2 != 23 || a1 != 58 || (unsigned __int8)(BYTE4(v115) + 0x80) > 1u )
            {
              goto LABEL_227;
            }
            *v85 |= 0x8000000u;
            v85[50] = v115;
LABEL_227:
            if ( v86 )
            {
              v128 = 0LL;
              if ( !KfdAleAcquireFlowHandleForFlow(v86, SpinLock, &v128) )
              {
                *v85 |= 2u;
                *((_QWORD *)v85 + 4) = v128;
                KfdAleReleaseFlowHandleForFlow(v86);
              }
              v89 = SpinLock;
              if ( SpinLock )
              {
                if ( *((_BYTE *)SpinLock + 493) == 1 )
                {
                  v85[1] |= 0x40u;
                  v89 = SpinLock;
                }
                if ( v89 && *((_BYTE *)v89 + 493) == 2 )
                  v85[1] |= 0x80u;
              }
              v90 = v107;
              if ( (*(_BYTE *)(v86 + 48) & 0x10) != 0 )
                v90 = 16;
            }
            else
            {
              v90 = 0;
            }
            v48 = a1;
            v102 = ProcessOutboundTransportLayerClassify(
                     v23,
                     v45,
                     a1,
                     a2,
                     v103,
                     a4,
                     v116,
                     v108,
                     a8,
                     (__int64)&v115,
                     (__int64)netBufferList,
                     a11,
                     v46,
                     *((_DWORD *)injectionContext + 2),
                     a10,
                     *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 20LL),
                     *(_DWORD *)(*((_QWORD *)injectionContext + 6) + 24LL),
                     v90);
            v41 = v102;
            WfpShimReturnStorageForClassifyValues(v136, &v135, &v105, &v104);
            v98 = v45;
            v126 = 0;
            goto LABEL_52;
          }
          TlShimPurgeLayerCache(v23, v84);
          TlShimReleaseLayerCache(&v121);
        }
      }
    }
    v47 = a15;
    goto LABEL_50;
  }
  v49 = 0;
  v48 = a1;
LABEL_53:
  if ( v41 == 1 )
  {
    if ( !v42 )
      goto LABEL_57;
    v50 = *(_DWORD *)v42;
    v51 = *(_DWORD *)(v42 + 48);
    v52 = netBufferList;
    v53 = *(unsigned __int16 *)(v42 + 56);
    v54 = (_QWORD *)WfpNblInfoGet(netBufferList);
    if ( v54 )
    {
      if ( v54 != MmBadPointer )
      {
        v66 = v54[3];
        if ( v66 )
        {
          v91 = IPsecGetSAForTLShimEpoch(v52, v66, 1LL);
          v92 = v91;
          if ( v91 )
          {
            LOWORD(v107) = 0;
            BYTE2(v107) = 0;
            WfpAcquireFastWriteLock(v91 + 984, &v107);
            *(_WORD *)(v92 + 992) = v53;
            *(_DWORD *)(v92 + 996) = v51;
            *(_WORD *)(v92 + 1000) = v49;
            *(_DWORD *)(v92 + 1004) = v50;
            WfpReleaseFastWriteLock(v92 + 984, &v107);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v93, v94, v92, v53, v51, v49, v50);
            }
          }
          v48 = a1;
        }
      }
    }
    goto LABEL_56;
  }
LABEL_69:
  if ( v126 )
  {
LABEL_70:
    v57 = netBufferList;
    v41 = IpSecTlPacketsOutProcessing(
            a2 != 2 ? 0x29 : 0,
            v116,
            (unsigned int *)v108,
            a1,
            v103,
            a4,
            (__int64)netBufferList,
            v41,
            (__int64)v23);
    v102 = v41;
    goto LABEL_71;
  }
  v57 = netBufferList;
LABEL_71:
  if ( !v23 )
    goto LABEL_83;
  if ( (v23[6] & 0x200000) == 0 && v41 == 1 )
  {
    if ( !a11 )
    {
      if ( a8 != 3 )
      {
        if ( a8 != 4 )
          goto LABEL_82;
        v58 = v98;
LABEL_78:
        if ( v41 != 1 )
          goto LABEL_82;
        goto LABEL_81;
      }
LABEL_80:
      v58 = v98;
LABEL_81:
      if ( (v23[6] & 0x2000000) != 0
        && (!_bittest((const signed __int32 *)v23 + 13, 0xDu) || *((_DWORD *)v23 + 10) == 17) )
      {
        if ( v114 && !*(_QWORD *)(v114 + 536) )
          WfpAleQueryOrInsertEndpointHandle();
        if ( FwppNetBufferListAssociateContext(1LL, v57, v58) )
          v41 = 0;
        v102 = v41;
      }
      goto LABEL_82;
    }
    if ( !_bittest((const signed __int32 *)v23 + 13, 0xDu) )
      goto LABEL_80;
    injectionContext = 0LL;
    memset(&v140, 0, sizeof(v140));
    AleAcquireEndpointLockEx(v23, &v140);
    if ( *((_DWORD *)v23 + 10) != 6 || (v23[6] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v57, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
      {
        v58 = v98;
        goto LABEL_274;
      }
      v96 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v96 = (volatile signed __int32 *)v23[56];
    }
    v58 = v98;
    if ( v96 )
    {
      _InterlockedIncrement(v96 + 124);
      v38 = FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v120 + 48), v98) == 0;
      v114 = v113;
      if ( v38 )
      {
        v41 = v102;
LABEL_275:
        AleReleaseEndpointLock(v23, &v140);
        goto LABEL_78;
      }
    }
LABEL_274:
    v41 = 0;
    v102 = 0;
    goto LABEL_275;
  }
LABEL_82:
  if ( (v23[6] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v23);
    return v41;
  }
LABEL_83:
  v59 = SpinLock;
  if ( SpinLock )
  {
    if ( gAleDebugEnabled )
    {
      v97 = SpinLock[19];
      if ( v97 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v97 + 16));
    }
    v108 = (__int64)(v59 + 16);
    v60 = *((_BYTE *)v59 + 132);
    do
    {
      v62 = *(_DWORD *)v108 & 3 | (4 * (*(_DWORD *)v108 >> 2) - 4);
      if ( v60 && v62 < 4 )
        v62 |= 2u;
      v61 = *(_DWORD *)v108;
    }
    while ( v61 != _InterlockedCompareExchange((volatile signed __int32 *)v108, v62, v61) );
    if ( v62 < 4 && (v62 & 3) != 1 )
    {
      v120 = *(_QWORD *)(v108 + 24);
      (*(void (__fastcall **)(_QWORD))(v108 + 16))(*(_QWORD *)(v108 + 8));
      if ( gAleDebugEnabled )
      {
        if ( v120 != 0xBADBADFABADBADFAuLL )
          WfpPoolFree(&v120);
      }
    }
    return v102;
  }
  return v41;
}
