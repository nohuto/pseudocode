/*
 * XREFs of RaidUnitCompleteRequest
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_SmrZoneSizeMismatch__private_IsEnabledDeviceUsage
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     GetZoneCountFromUnit
 *     IsUniqueTaggingEnabled
 *     IsZonedWriteRequest
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pquuqqd_EtwWriteTransfer
 *     McTemplateK0zqjuuussss_EtwWriteTransfer
 *     McTemplateK0zqjuuussssxq_EtwWriteTransfer
 *     McTemplateK0zqjuuussssxx_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidAdapterRestartQueues
 *     RaidAllocatePool
 *     RaidCompleteRequestEx
 *     RaidDmaPutScatterGatherList
 *     RaidFreeRemappedScatterGatherListMdl
 *     RaidIsUnresponsiveBlockedCmd
 *     RaidLogRequestComplete
 *     RaidNormalizeDeviceQueue
 *     RaidSrbExGetBidirectionalData
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidUnitReadCapacityGetResult
 *     RaUnitAsyncError
 *     RiFlushDeviceLists
 *     RiNormalizeDeviceQueue
 *     StorEtwIORequestServiceTimeEventData
 *     StorEtwLogoRequestServiceTimeEventData
 *     StorpTelemetryCollectErrorData
 *     StorpTelemetryCollectPerfData
 *     StorRemoveEventQueue
 *     StorRemoveEventQueueInternal
 *     StorRemoveIoGatewayItem
 *     StorSubmitIoGatewayItem
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

void __fastcall RaidUnitCompleteRequest(LARGE_INTEGER a1, __int64 a2, __int64 a3, __int64 a4)
{
  KIRQL v4; // al
  __int64 v5; // rsi
  __int64 QuadPart; // r15
  _IRP *v7; // r12
  __int64 v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // r14d
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // r14
  int *v13; // r15
  __int64 v14; // rbx
  __int64 *v15; // r14
  __int64 *v16; // rbx
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v18; // rcx
  char v19; // al
  int v20; // r9d
  __int64 v21; // rcx
  __int64 *v22; // r8
  __int64 **v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _BYTE *v30; // r15
  unsigned int v31; // r11d
  unsigned int i; // r10d
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // r8
  int v36; // ecx
  int v37; // ecx
  unsigned __int64 v38; // rcx
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // rdx
  char v42; // al
  char v43; // bl
  unsigned int v44; // r11d
  unsigned __int8 v45; // r12
  char v46; // r14
  _BYTE *v47; // r15
  unsigned int v48; // r11d
  unsigned int v49; // r9d
  __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  __int64 v52; // r10
  __int64 v53; // r8
  int v54; // ecx
  int v55; // ecx
  unsigned __int64 v56; // rcx
  unsigned int v57; // ebx
  unsigned int v58; // r10d
  __int64 v59; // rcx
  unsigned __int64 v60; // rdx
  __int64 v61; // r9
  __int64 v62; // r8
  int v63; // ecx
  int v64; // ecx
  char v65; // al
  unsigned __int64 v66; // rcx
  PIRP v67; // rbx
  int v68; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 v70; // bl
  __int64 v71; // r14
  POHANDLE *v72; // rcx
  unsigned int HighestNodeNumber; // r8d
  __int64 v74; // rcx
  bool v75; // zf
  unsigned int v76; // r11d
  unsigned int v77; // r9d
  __int64 v78; // rcx
  unsigned __int64 v79; // rdx
  __int64 v80; // r10
  __int64 v81; // r8
  int v82; // ecx
  int v83; // ecx
  unsigned __int64 v84; // rcx
  unsigned __int64 v85; // r12
  _BYTE *v86; // rbx
  unsigned __int64 v87; // rax
  PIRP v88; // rbx
  _IO_STACK_LOCATION *v89; // rax
  __int64 v90; // r15
  __int64 v91; // r14
  __int64 v92; // r13
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r9
  __int64 v96; // rcx
  __int64 v97; // r13
  LARGE_INTEGER v98; // rax
  LARGE_INTEGER v99; // rbx
  unsigned int v100; // r9d
  __int64 v101; // rdx
  __int64 v102; // rcx
  unsigned __int64 v103; // rax
  __int64 v104; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v106; // rdx
  LARGE_INTEGER v107; // rcx
  unsigned __int64 v108; // r8
  unsigned __int64 v109; // r9
  __int64 v110; // r9
  PIRP v111; // rcx
  __int64 v112; // rbx
  __int64 BidirectionalData; // rax
  __int64 v114; // rax
  int v115; // ebx
  bool v116; // bl
  __int64 *v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rax
  void (__fastcall *v120)(__int64, _QWORD, bool); // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  _MDL *v123; // rcx
  int v124; // eax
  unsigned __int64 v125; // r8
  signed __int32 v126; // eax
  signed __int32 v127; // ett
  _BYTE *v128; // r14
  PIO_WORKITEM *Pool; // rbx
  PIO_WORKITEM WorkItem; // rax
  char v131; // cl
  __int64 v132; // rax
  LARGE_INTEGER v133; // r13
  unsigned int v134; // r15d
  _BYTE *v135; // rcx
  char v136; // al
  int v137; // ecx
  __int64 v138; // rax
  const char *v139; // r15
  int v140; // r11d
  __int64 v141; // rdx
  char v142; // r11
  int v143; // ecx
  unsigned int v144; // r13d
  LARGE_INTEGER v145; // rbx
  const char *v146; // r14
  int v147; // eax
  int v148; // eax
  const char *v149; // r14
  __int64 v150; // rax
  _BYTE *v151; // rcx
  char v152; // al
  __int64 v153; // rcx
  char v154; // r15
  __int64 v155; // rax
  __int64 v156; // rcx
  const char *v157; // r8
  __int64 v158; // r9
  __int64 v159; // r9
  const char *v160; // r14
  SIZE_T ZoneCountFromUnit; // r14
  PVOID v162; // rax
  ULONG *v163; // rax
  void *v164; // rcx
  PIRP v165; // rbx
  char v166; // al
  __int64 v167; // rcx
  int v168; // ebx
  char v169; // r13
  __int64 v170; // rax
  __int64 v171; // r14
  unsigned int v172; // esi
  KSPIN_LOCK *v173; // rbx
  unsigned __int64 v174; // rbx
  __int64 v175; // rsi
  KIRQL v176; // al
  signed __int64 v177; // r8
  char v178; // r14
  char v179; // r12
  signed __int64 v180; // r9
  PSLIST_ENTRY v181; // rax
  _EX_RUNDOWN_REF *v182; // r15
  LONG *v183; // r14
  unsigned int v184; // r12d
  signed __int64 v185; // r8
  char v186; // r12
  signed __int64 v187; // r9
  PSLIST_ENTRY v188; // rax
  signed __int64 v189; // rsi
  signed __int64 v190; // rax
  int v191; // eax
  __int64 v192; // rax
  signed __int64 v193; // r14
  signed __int64 v194; // rax
  __int64 v195; // r8
  __int64 j; // rsi
  __int64 v197; // [rsp+20h] [rbp-E0h]
  __int64 v198; // [rsp+28h] [rbp-D8h]
  __int64 v199; // [rsp+30h] [rbp-D0h]
  __int64 v200; // [rsp+38h] [rbp-C8h]
  __int64 v201; // [rsp+40h] [rbp-C0h]
  char v202; // [rsp+80h] [rbp-80h]
  char v203; // [rsp+80h] [rbp-80h]
  unsigned int v204; // [rsp+84h] [rbp-7Ch] BYREF
  KIRQL v205; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v206; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v207; // [rsp+98h] [rbp-68h]
  _BYTE *v208; // [rsp+A0h] [rbp-60h]
  __int64 v209; // [rsp+A8h] [rbp-58h]
  PIRP Irp; // [rsp+B0h] [rbp-50h]
  int v211; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v213; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v214; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v215; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER v216; // [rsp+E0h] [rbp-20h]
  __int64 v217; // [rsp+E8h] [rbp-18h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v219; // [rsp+108h] [rbp+8h] BYREF
  __int64 v220; // [rsp+118h] [rbp+18h]
  int v221; // [rsp+120h] [rbp+20h]
  _KLOCK_QUEUE_HANDLE v222; // [rsp+128h] [rbp+28h] BYREF
  GUID Guid; // [rsp+140h] [rbp+40h] BYREF
  GUID v224; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_BYTE *)(a1.QuadPart + 16);
  v5 = *(_QWORD *)(a1.QuadPart + 168);
  QuadPart = a1.QuadPart;
  v7 = *(_IRP **)(a1.QuadPart + 160);
  v8 = *(_QWORD *)(a1.QuadPart + 224);
  v214 = 0LL;
  v216 = a1;
  v205 = v4;
  v9 = *(unsigned __int8 *)(v5 + 2);
  v206 = a1;
  v213 = 0LL;
  Irp = v7;
  if ( (_BYTE)v9 == 40 )
  {
    v204 = *(_DWORD *)(v5 + 20);
    v215 = *(_QWORD *)(v5 + 104);
    v217 = a1.QuadPart + 800;
    v10 = *(_DWORD *)(v5 + 32);
    v211 = *(_DWORD *)(v5 + 24);
    LODWORD(v209) = *(_DWORD *)(v5 + 60);
    v207 = v10;
    if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage()
      && IsUniqueTaggingEnabled(*(_QWORD *)(v8 + 24))
      && (*(_BYTE *)(v5 + 3) & 0x3F) == 1 )
    {
      *(_DWORD *)(v5 + 44) = 0;
    }
  }
  else
  {
    v204 = v9;
    v215 = *(_QWORD *)(v5 + 56);
    v217 = *(_QWORD *)(v5 + 32);
    v207 = *(unsigned __int8 *)(v5 + 8);
    v211 = *(_DWORD *)(v5 + 12);
    LODWORD(v209) = *(_DWORD *)(v5 + 16);
  }
  SecurityContext = v7->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    SecurityQos = SecurityContext[4].SecurityQos;
  }
  else
  {
    SecurityQos = SecurityContext[2].SecurityQos;
  }
  if ( (SecurityQos[1].ImpersonationLevel & 2) == 0 )
  {
    goto LABEL_34;
  }
  v13 = *(int **)(v8 + 504);
  v14 = (SecurityQos[7].Length + 1LL) << 6;
  v15 = (__int64 *)&SecurityQos[4];
  v16 = (__int64 *)((char *)v13 + v14);
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  v18 = (KSPIN_LOCK *)(v16 + 5);
  if ( CurrentIrql == 2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v18, &LockHandle);
    v19 = *((_BYTE *)v15 - 32);
    v20 = *v13;
    if ( (v19 & 2) == 0 )
    {
LABEL_26:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_30;
    }
    *((_BYTE *)v15 - 32) = v19 & 0xFD;
    v21 = *v15;
    v22 = (__int64 *)*v16;
    if ( *(__int64 **)(*v15 + 8) == v15 )
    {
      v23 = (__int64 **)v15[1];
      if ( *v23 == v15 )
      {
        *v23 = (__int64 *)v21;
        *(_QWORD *)(v21 + 8) = v23;
        if ( (v15[6] & 1) == 0 )
        {
LABEL_21:
          if ( (v20 & 4) == 0 && v22 == v15 )
          {
            if ( (__int64 *)*v16 == v16 )
            {
              v27 = -1;
            }
            else
            {
              v27 = *(_DWORD *)(*v16 + 32);
            }
            *((_DWORD *)v16 + 12) = v27;
          }
          goto LABEL_26;
        }
        v24 = v15 + 2;
        if ( (__int64 *)v16[4] == v15 + 2 )
        {
          v16[4] = *v24;
        }
        v25 = *v24;
        if ( *(__int64 **)(*v24 + 8) == v24 )
        {
          v26 = (__int64 *)v15[3];
          if ( (__int64 *)*v26 == v24 )
          {
            *v26 = v25;
            *(_QWORD *)(v25 + 8) = v26;
            *((_DWORD *)v15 + 12) &= ~1u;
            goto LABEL_21;
          }
        }
      }
    }
    __fastfail(3u);
  }
  KeAcquireInStackQueuedSpinLock(v18, &LockHandle);
  StorRemoveEventQueueInternal(v16, *v13, v15);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_30:
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(v7, &Guid);
    if ( byte_1C0093A02 < 0 )
    {
      McTemplateK0dud_EtwWriteTransfer(v29, v28, &Guid, a4, 4);
    }
    QuadPart = v206.QuadPart;
LABEL_34:
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_1C0093A01 & 1) != 0 )
      {
        StorEtwIORequestServiceTimeEventData(QuadPart, 0, 0LL);
      }
      if ( *(_DWORD *)(v8 + 1860) && (byte_1C0093A03 & 2) != 0 )
      {
        StorEtwLogoRequestServiceTimeEventData(QuadPart, 0, 0LL);
      }
    }
  }
  if ( *(_BYTE *)(v5 + 2) != 40 )
  {
    v30 = (_BYTE *)(v5 + 72);
    goto LABEL_59;
  }
  v30 = 0LL;
  v208 = 0LL;
  if ( !*(_DWORD *)(v5 + 20) )
  {
    v31 = *(_DWORD *)(v5 + 56);
    for ( i = 0; i < v31; ++i )
    {
      v33 = *(unsigned int *)(v5 + 4LL * i + 120);
      if ( (unsigned int)v33 < 0x80 )
      {
        continue;
      }
      v34 = *(unsigned int *)(v5 + 16);
      if ( (unsigned int)v33 >= (unsigned int)v34 )
      {
        continue;
      }
      a4 = v33 + v5;
      v35 = (unsigned int)v33;
      v36 = *(_DWORD *)(v33 + v5) - 64;
      if ( v36 )
      {
        v37 = v36 - 1;
        if ( v37 )
        {
          if ( v37 == 1 && v35 + 40 <= v34 )
          {
            if ( !*(_DWORD *)(a4 + 12) )
            {
              break;
            }
            v30 = (_BYTE *)(a4 + 32);
            goto LABEL_59;
          }
          continue;
        }
        v38 = v35 + 56;
      }
      else
      {
        v38 = v35 + 40;
      }
      if ( v38 <= v34 )
      {
        if ( !*(_BYTE *)(a4 + 10) )
        {
          break;
        }
        v30 = (_BYTE *)(a4 + 24);
LABEL_59:
        v208 = v30;
        break;
      }
    }
  }
  if ( *(_DWORD *)(v8 + 2292) )
  {
    if ( v30 )
    {
      v39 = (unsigned __int8)*v30;
      if ( !v204 )
      {
        if ( (unsigned __int8)(v39 - 8) <= 0x3Au
          && (v40 = 0x400200500000005LL, _bittest64(&v40, (unsigned int)(v39 - 8)))
          || (unsigned __int8)(v39 + 120) <= 0x22u && (v41 = 0x500000205LL, _bittest64(&v41, (unsigned int)(v39 + 120))) )
        {
          StorpTelemetryCollectPerfData((LARGE_INTEGER)v206.QuadPart, v5, v8, a4, v39);
        }
      }
    }
  }
  if ( !g_StorpTraceLoggingErrorDataEnabled || !v30 )
  {
    v67 = v7;
    goto LABEL_119;
  }
  v42 = *(_BYTE *)(v5 + 2);
  v43 = 0;
  v44 = *(unsigned __int8 *)(v5 + 3);
  v45 = 0;
  v46 = 0;
  v202 = *(_BYTE *)(v5 + 3);
  v47 = 0LL;
  if ( v42 != 40 )
  {
    v46 = *(_BYTE *)(v5 + 4);
    LOBYTE(v44) = v44 & 0x3F;
    if ( !v42 )
    {
      v47 = *(_BYTE **)(v5 + 32);
      v45 = *(_BYTE *)(v5 + 11);
    }
    goto LABEL_96;
  }
  if ( *(_DWORD *)(v5 + 20) )
  {
    goto LABEL_85;
  }
  v48 = *(_DWORD *)(v5 + 56);
  v49 = 0;
  if ( !v48 )
  {
    goto LABEL_84;
  }
  while ( 1 )
  {
    v50 = *(unsigned int *)(v5 + 4LL * v49 + 120);
    if ( (unsigned int)v50 < 0x80 )
    {
      goto LABEL_80;
    }
    v51 = *(unsigned int *)(v5 + 16);
    if ( (unsigned int)v50 >= (unsigned int)v51 )
    {
      goto LABEL_80;
    }
    v52 = v50 + v5;
    v53 = (unsigned int)v50;
    v54 = *(_DWORD *)(v50 + v5) - 64;
    if ( !v54 )
    {
LABEL_78:
      v56 = v53 + 40;
      goto LABEL_79;
    }
    v55 = v54 - 1;
    if ( !v55 )
    {
      break;
    }
    if ( v55 == 1 )
    {
      goto LABEL_78;
    }
LABEL_80:
    if ( ++v49 >= v48 )
    {
      goto LABEL_84;
    }
  }
  v56 = v53 + 56;
LABEL_79:
  if ( v56 > v51 )
  {
    goto LABEL_80;
  }
  v46 = *(_BYTE *)(v52 + 8);
LABEL_84:
  v44 = (unsigned __int8)v202;
LABEL_85:
  LOBYTE(v44) = v44 & 0x3F;
  if ( *(_DWORD *)(v5 + 20) )
  {
    goto LABEL_96;
  }
  v57 = *(_DWORD *)(v5 + 56);
  v58 = 0;
  if ( !v57 )
  {
    goto LABEL_95;
  }
  while ( 2 )
  {
    v59 = *(unsigned int *)(v5 + 4LL * v58 + 120);
    if ( (unsigned int)v59 < 0x80 )
    {
      goto LABEL_104;
    }
    v60 = *(unsigned int *)(v5 + 16);
    if ( (unsigned int)v59 >= (unsigned int)v60 )
    {
      goto LABEL_104;
    }
    v61 = v59 + v5;
    v62 = (unsigned int)v59;
    v63 = *(_DWORD *)(v59 + v5) - 64;
    if ( v63 )
    {
      v64 = v63 - 1;
      if ( v64 )
      {
        if ( v64 == 1 && v62 + 40 <= v60 )
        {
          v47 = *(_BYTE **)(v61 + 24);
          goto LABEL_94;
        }
        goto LABEL_104;
      }
      v66 = v62 + 56;
    }
    else
    {
      v66 = v62 + 40;
    }
    if ( v66 > v60 )
    {
LABEL_104:
      if ( ++v58 >= v57 )
      {
        goto LABEL_95;
      }
      continue;
    }
    break;
  }
  v47 = *(_BYTE **)(v61 + 16);
LABEL_94:
  v45 = *(_BYTE *)(v61 + 9);
LABEL_95:
  v43 = 0;
LABEL_96:
  if ( v202 >= 0 )
  {
    if ( v46 != 2 && (unsigned __int8)v44 <= 0x12u )
    {
      v68 = 262211;
      if ( _bittest(&v68, v44) )
      {
        goto LABEL_113;
      }
    }
  }
  else
  {
    if ( v47 && v45 >= 0x12u && (unsigned __int8)((*v47 & 0x7F) - 112) <= 1u )
    {
      v65 = v47[12];
      v43 = v47[2] & 0xF;
    }
    else
    {
      v65 = 0;
    }
    if ( (_BYTE)v44 == 1 && !v43 && !v65 )
    {
LABEL_113:
      v30 = v208;
      v67 = Irp;
      goto LABEL_119;
    }
  }
  v67 = Irp;
  StorpTelemetryCollectErrorData(v8, (__int64)Irp, v206, v5);
  v30 = v208;
LABEL_119:
  if ( (*(_BYTE *)(v206.QuadPart + 17) & 2) != 0 )
  {
    RaidUnitPoFxIdleComponentFromMiniport(v8, *(_DWORD *)(v206.QuadPart + 748));
    *(_BYTE *)(v206.QuadPart + 17) &= ~2u;
  }
  CurrentStackLocation = v67->Tail.Overlay.CurrentStackLocation;
  v70 = CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter & 3;
  CurrentStackLocation->Parameters.QueryDirectory.FileName = 0LL;
  v71 = *(_QWORD *)(v8 + 24);
  if ( (v70 & 1) != 0
    && *(char *)(v8 + 449) < 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 1784)) )
  {
    PoFxIdleComponent(**(POHANDLE **)(v8 + 1792), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 1784));
  }
  if ( v70 >= 2u )
  {
    v72 = *(POHANDLE **)(v71 + 4896);
    if ( v72 )
    {
      PoFxIdleComponent(*v72, 0, 0);
    }
  }
  if ( !IsUniqueTaggingEnabled(*(_QWORD *)(v8 + 24)) )
  {
    HighestNodeNumber = KeQueryHighestNodeNumber();
    if ( v207 / *(_DWORD *)(v8 + 584) < HighestNodeNumber + 1 )
    {
      HighestNodeNumber = v207 / *(_DWORD *)(v8 + 584);
    }
    ExpInterlockedPushEntrySList(
      (PSLIST_HEADER)(*(_QWORD *)(v8 + 512) + ((unsigned __int64)HighestNodeNumber << 6)),
      (PSLIST_ENTRY)(*(_QWORD *)(v8 + 576) + 16LL * v207));
  }
  v207 = (v211 & 0x102) != 0x102
      && (v211 & 0x80010) == 0
      && (v204 > 0x20 || (v74 = 0x1000D0000LL, !_bittest64(&v74, v204)));
  if ( (*(_BYTE *)(v8 + 450) & 2) != 0 && RaidIsUnresponsiveBlockedCmd(v5) )
  {
    v75 = *(_BYTE *)(v5 + 2) == 40;
    *(_BYTE *)(v5 + 3) = 56;
    if ( v75 )
    {
      if ( !*(_DWORD *)(v5 + 20) )
      {
        v76 = *(_DWORD *)(v5 + 56);
        v77 = 0;
        if ( v76 )
        {
          while ( 1 )
          {
            v78 = *(unsigned int *)(v5 + 4LL * v77 + 120);
            if ( (unsigned int)v78 < 0x80 )
            {
              goto LABEL_150;
            }
            v79 = *(unsigned int *)(v5 + 16);
            if ( (unsigned int)v78 >= (unsigned int)v79 )
            {
              goto LABEL_150;
            }
            v80 = v78 + v5;
            v81 = (unsigned int)v78;
            v82 = *(_DWORD *)(v78 + v5) - 64;
            if ( !v82 )
            {
              goto LABEL_148;
            }
            v83 = v82 - 1;
            if ( v83 )
            {
              break;
            }
            v84 = v81 + 56;
LABEL_149:
            if ( v84 <= v79 )
            {
              *(_BYTE *)(v80 + 8) = 0;
              goto LABEL_155;
            }
LABEL_150:
            if ( ++v77 >= v76 )
            {
              goto LABEL_155;
            }
          }
          if ( v83 != 1 )
          {
            goto LABEL_150;
          }
LABEL_148:
          v84 = v81 + 40;
          goto LABEL_149;
        }
      }
    }
    else
    {
      *(_BYTE *)(v5 + 4) = 0;
    }
LABEL_155:
    _InterlockedIncrement64((volatile signed __int64 *)(v8 + 2152));
  }
  v85 = -1LL;
  if ( (*(_BYTE *)(v5 + 3) & 0x3F) == 1 )
  {
    LOBYTE(v71) = 0;
    v211 = v71;
    if ( v30
      && *v30 == 29
      && (*(_BYTE *)(v5 + 2) != 40 ? (v86 = *(_BYTE **)(v5 + 24)) : (v86 = *(_BYTE **)(v5 + 64)), v86) )
    {
      v75 = MmIsAddressValid(v86) == 0;
      v87 = (unsigned int)v209;
      if ( !v75 && (unsigned int)v209 >= 9 && *v86 == 14 )
      {
        v211 = v86[8] == 15;
      }
    }
    else
    {
      v87 = (unsigned int)v209;
    }
    v88 = Irp;
    Irp->IoStatus.Information = v87;
    v89 = v88->Tail.Overlay.CurrentStackLocation;
    v88->IoStatus.Status = 0;
    v90 = (__int64)v89->Parameters.Create.SecurityContext;
    if ( *(_BYTE *)(v90 + 2) == 40 )
    {
      v91 = *(_QWORD *)(v90 + 96);
    }
    else
    {
      v91 = *(_QWORD *)(v90 + 48);
    }
    v92 = *(_QWORD *)(v91 + 224);
    v209 = v92;
    if ( (*(_BYTE *)(v91 + 16) & 2) != 0 )
    {
      StorRemoveEventQueue(*(_DWORD **)(v92 + 504), v91 + 48);
      if ( StorEtwLoggingEnabled )
      {
        v224 = 0LL;
        IoGetActivityIdIrp(v88, &v224);
        if ( byte_1C0093A02 < 0 )
        {
          McTemplateK0dud_EtwWriteTransfer(v94, v93, &v224, v95, 4);
        }
      }
    }
    StorUnmapSenseInfo(v91, *(void **)(*(_QWORD *)(v92 + 24) + 8LL));
    v96 = *(_QWORD *)(v92 + 24);
    if ( *(_QWORD *)(v96 + 5544) )
    {
      RaidAdapterReleaseCryptoKeyResources(v96, v91);
    }
    if ( *(_BYTE *)(v90 + 2) == 40 )
    {
      if ( (*(_BYTE *)(v91 + 16) & 0x40) != 0 )
      {
        v97 = *(_QWORD *)(v91 + 752);
        PerformanceFrequency.QuadPart = 1LL;
        if ( v97 )
        {
          if ( UseQPCTime )
          {
            v98 = KeQueryPerformanceCounter(&PerformanceFrequency);
          }
          else
          {
            v98.QuadPart = KeQueryUnbiasedInterruptTime();
          }
          v99 = v98;
          *(_BYTE *)(v97 + 3) = *(_BYTE *)(v90 + 3);
          *(_DWORD *)(v97 + 12) = *(_DWORD *)(v90 + 24);
          if ( (*(_DWORD *)(v90 + 24) & 0x40) != 0 )
          {
            *(_DWORD *)(v97 + 16) = *(_DWORD *)(v90 + 60);
          }
          if ( *(_BYTE *)(v90 + 3) == 48 )
          {
            *(_DWORD *)(v97 + 64) = *(_DWORD *)(v90 + 44);
          }
          if ( !*(_DWORD *)(v90 + 20) )
          {
            v100 = *(_DWORD *)(v90 + 56);
            v101 = 0LL;
            if ( v100 )
            {
              while ( 1 )
              {
                v102 = *(unsigned int *)(v90 + 4 * v101 + 120);
                if ( (unsigned int)v102 >= 0x80 )
                {
                  v103 = *(unsigned int *)(v90 + 16);
                  if ( (unsigned int)v102 <= (unsigned int)v103 )
                  {
                    v104 = v90 + v102;
                    if ( *(_DWORD *)(v90 + v102) == 64 && v102 + 40 <= v103 )
                    {
                      break;
                    }
                  }
                }
                v101 = (unsigned int)(v101 + 1);
                if ( (unsigned int)v101 >= v100 )
                {
                  goto LABEL_194;
                }
              }
              *(_BYTE *)(v97 + 4) = *(_BYTE *)(v104 + 8);
              *(_QWORD *)(v97 + 32) = *(_QWORD *)(v104 + 16);
              *(_BYTE *)(v97 + 11) = *(_BYTE *)(v104 + 9);
            }
            else
            {
LABEL_194:
              *(_BYTE *)(v97 + 3) = 48;
              *(_DWORD *)(v97 + 64) = -1073741811;
            }
          }
          if ( UseQPCTime )
          {
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
          }
          else
          {
            PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
          }
          if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v99.QuadPart )
          {
            v108 = PerformanceCounter.QuadPart - v99.QuadPart;
          }
          else
          {
            v108 = PerformanceCounter.QuadPart - v99.QuadPart - 1;
          }
          if ( UseQPCTime )
          {
            v107 = PerformanceFrequency;
            LOBYTE(v109) = 0;
            if ( PerformanceFrequency.QuadPart && v108 )
            {
              v110 = v108 / PerformanceFrequency.QuadPart;
              v108 = 1000 * (v108 % PerformanceFrequency.QuadPart);
              v106.QuadPart = 10000 * (v108 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
              v109 = 10000 * (v108 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
                   + 10000 * (1000 * v110 + v108 / PerformanceFrequency.QuadPart);
            }
          }
          else
          {
            LOBYTE(v109) = v108;
          }
          if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
          {
            McTemplateK0zx_EtwWriteTransfer(
              v107.QuadPart,
              v106.QuadPart,
              v108,
              L"Translate STORAGE_REQUEST_BLOCK result",
              v109);
          }
        }
        v92 = v209;
        *(_QWORD *)(*(_QWORD *)(v91 + 752) + 48LL) = *(_QWORD *)(v91 + 176);
        *(_QWORD *)(*(_QWORD *)(v91 + 752) + 24LL) = *(_QWORD *)(v91 + 184);
        v111 = Irp;
        *(_QWORD *)(*(_QWORD *)(v91 + 752) + 56LL) = 0LL;
        *(_QWORD *)(*(_QWORD *)(v91 + 752) + 40LL) = 0LL;
        v111->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)(v91 + 752);
        *(_BYTE *)(v91 + 16) &= ~0x40u;
        *(_QWORD *)(v91 + 752) = 0LL;
      }
      else
      {
        *(_QWORD *)(v90 + 96) = 0LL;
        *(_QWORD *)(v90 + 64) = *(_QWORD *)(v91 + 184);
        *(_QWORD *)(v90 + 104) = 0LL;
        v112 = *(_QWORD *)(v91 + 192);
        if ( v112 )
        {
          BidirectionalData = RaidSrbExGetBidirectionalData(v90);
          if ( BidirectionalData )
          {
            *(_QWORD *)(BidirectionalData + 16) = v112;
          }
        }
      }
    }
    else
    {
      *(_QWORD *)(v90 + 48) = *(_QWORD *)(v91 + 176);
      *(_QWORD *)(v90 + 24) = *(_QWORD *)(v91 + 184);
      *(_QWORD *)(v90 + 56) = 0LL;
      *(_QWORD *)(v90 + 40) = 0LL;
    }
    if ( *(_QWORD *)(v91 + 112) )
    {
      v114 = *(_QWORD *)(v91 + 168);
      if ( *(_BYTE *)(v114 + 2) == 40 )
      {
        v115 = *(_DWORD *)(v114 + 24) >> 6;
      }
      else
      {
        LOBYTE(v115) = *(_BYTE *)(v114 + 12) >> 6;
      }
      v116 = (v115 & 1) == 0;
      if ( RaidVerifierEnabled )
      {
        RaidFreeRemappedScatterGatherListMdl(v91);
      }
      v117 = (__int64 *)(*(_QWORD *)(v91 + 216) + 760LL);
      if ( *(_QWORD *)(v91 + 216) != -760LL )
      {
        v118 = *v117;
        if ( *v117 )
        {
          v119 = *(_QWORD *)(v118 + 8);
          if ( v119 )
          {
            v120 = *(void (__fastcall **)(__int64, _QWORD, bool))(v119 + 96);
            if ( v120 )
            {
              v120(v118, *(_QWORD *)(v91 + 112), v116);
            }
          }
        }
      }
      v121 = *(_QWORD *)(v91 + 152);
      *(_QWORD *)(v91 + 112) = 0LL;
      *(_QWORD *)(v91 + 144) = 0LL;
      if ( v121 )
      {
        RaidDmaPutScatterGatherList((__int64 *)(*(_QWORD *)(v91 + 216) + 760LL));
        *(_QWORD *)(v91 + 152) = 0LL;
      }
    }
    v122 = *(_QWORD *)(v91 + 104);
    if ( v122 && (*(_BYTE *)(v91 + 16) & 1) != 0 )
    {
      if ( (*(_BYTE *)(v122 + 10) & 2) != 0 )
      {
        MmUnlockPages((PMDL)v122);
      }
      IoFreeMdl(*(PMDL *)(v91 + 104));
      *(_BYTE *)(v91 + 16) &= ~1u;
      *(_QWORD *)(v91 + 104) = 0LL;
    }
    v123 = *(_MDL **)(v91 + 136);
    if ( v123 )
    {
      MmUnlockPages(v123);
      IoFreeMdl(*(PMDL *)(v91 + 136));
      *(_QWORD *)(v91 + 136) = 0LL;
    }
    if ( *(_BYTE *)(v90 + 2) == 40 )
    {
      v124 = *(_DWORD *)(v90 + 24);
    }
    else
    {
      v124 = *(_DWORD *)(v90 + 12);
    }
    if ( (v124 & 0x4000) == 0 )
    {
      v125 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v126 = *(_DWORD *)(v125 + *(_QWORD *)(v92 + 32));
      if ( (v126 & 1) != 0 )
      {
LABEL_243:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 968), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(v92 + 464), 0, 0);
        }
      }
      else
      {
        while ( 1 )
        {
          v127 = v126;
          v126 = _InterlockedCompareExchange((volatile signed __int32 *)(v125 + *(_QWORD *)(v92 + 32)), v126 - 2, v126);
          if ( v127 == v126 )
          {
            break;
          }
          if ( (v126 & 1) != 0 )
          {
            goto LABEL_243;
          }
        }
      }
    }
    v128 = v208;
    if ( v208 && *v208 == 59 && (v208[1] & 0x1F) == 0xF || (_BYTE)v211 )
    {
      Pool = (PIO_WORKITEM *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10uLL, 0x49576152u, *(void **)(v8 + 8));
      if ( Pool )
      {
        WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v8 + 8));
        *Pool = WorkItem;
        if ( WorkItem )
        {
          Pool[1] = (PIO_WORKITEM)Irp;
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 968));
          IoQueueWorkItem(*Pool, (PIO_WORKITEM_ROUTINE)RaidUpdateUnitIdentityWorkRoutine, CriticalWorkQueue, Pool);
          v131 = 1;
          goto LABEL_354;
        }
        ExFreePoolWithTag(Pool, 'IWaR');
      }
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(v8 + 24) + 32LL), BusRelations);
      goto LABEL_341;
    }
    if ( (*(_BYTE *)(v8 + 128) & 2) != 0 && v208 )
    {
      if ( *(_BYTE *)(v5 + 2) == 40 )
      {
        v132 = *(_QWORD *)(v5 + 64);
      }
      else
      {
        v132 = *(_QWORD *)(v5 + 24);
      }
      v133 = v206;
      if ( v132 )
      {
        v134 = v204;
        if ( MmIsAddressValid(*(PVOID *)(v206.QuadPart + 184))
          && !v204
          && ((*v208 == 37 || *v208 == 0x9E)
           && ((unsigned int)Feature_Servicing_SmrZoneSizeMismatch__private_IsEnabledDeviceUsage()
            && (*(_DWORD *)(v8 + 3520) & 1) == 0
            || !(unsigned int)Feature_Servicing_SmrZoneSizeMismatch__private_IsEnabledDeviceUsage()
            && !*(_DWORD *)(v8 + 868))
           || *v208 == 0x9E
           && ((unsigned int)Feature_Servicing_SmrZoneSizeMismatch__private_IsEnabledDeviceUsage()
            && (*(_DWORD *)(v8 + 3520) & 2) == 0
            || !(unsigned int)Feature_Servicing_SmrZoneSizeMismatch__private_IsEnabledDeviceUsage()
            && *(_QWORD *)(v8 + 3376) == 0xFFFFFFFFLL)) )
        {
          v204 = 0;
          v206.QuadPart = 0LL;
          if ( (unsigned int)Feature_Servicing_SmrZoneSizeMismatch__private_IsEnabledDeviceUsage() )
          {
            v138 = *(_QWORD *)(v8 + 152);
            v139 = 0LL;
            v140 = *(_DWORD *)(v8 + 96);
            LODWORD(v209) = v140;
            if ( v138 )
            {
              v139 = (const char *)(v138 + 90);
            }
            else
            {
              v141 = *(_QWORD *)(v8 + 144);
              if ( v141 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 568LL) + 184LL) & 0x40) != 0 )
              {
                v139 = (const char *)(v141 + 41);
              }
            }
            if ( _interlockedbittestandset((volatile signed __int32 *)(v8 + 456), 4u) )
            {
              if ( (byte_1C0093A07 & 0x10) != 0 )
              {
                v149 = (const char *)&dword_1C0082784;
                if ( v139 )
                {
                  v149 = v139;
                }
                McTemplateK0zqjuuussss_EtwWriteTransfer(
                  v8 + 169,
                  v8 + 160,
                  *(_QWORD *)(v8 + 24) + 5000LL,
                  *(const wchar_t **)(*(_QWORD *)(v8 + 24) + 4656LL),
                  *(_DWORD *)(*(_QWORD *)(v8 + 24) + 56LL),
                  *(_QWORD *)(v8 + 24) + 5000LL,
                  v140,
                  SBYTE1(v209),
                  SBYTE2(v209),
                  (const char *)(v8 + 160),
                  (const char *)(v8 + 169),
                  (const char *)(v8 + 186),
                  v149);
              }
            }
            else if ( RaidUnitReadCapacityGetResult(*v208 != 37, *(_BYTE **)(v133.QuadPart + 184), (int *)&v204, &v206) )
            {
              *(_DWORD *)(v8 + 868) = v204;
              *(LARGE_INTEGER *)(v8 + 3376) = v206;
              v148 = *(_DWORD *)(v8 + 3520) | 1;
              *(_DWORD *)(v8 + 3520) = v148;
              if ( *v128 == 0x9E )
              {
                *(_DWORD *)(v8 + 3520) = v148 | 2;
              }
              _interlockedbittestandreset((volatile signed __int32 *)(v8 + 456), 4u);
            }
            else
            {
              if ( !*(_DWORD *)(v8 + 868) )
              {
                v143 = 512;
                if ( (*(_BYTE *)(v8 + 128) & 2) != 0 )
                {
                  v143 = 4096;
                }
                *(_DWORD *)(v8 + 868) = v143;
              }
              v144 = v204;
              v145 = v206;
              if ( (byte_1C0093A07 & 8) != 0 )
              {
                v146 = (const char *)&dword_1C0082784;
                if ( v139 )
                {
                  v146 = v139;
                }
                McTemplateK0zqjuuussssxq_EtwWriteTransfer(
                  v8 + 169,
                  v8 + 160,
                  *(_QWORD *)(v8 + 24) + 5000LL,
                  *(const wchar_t **)(*(_QWORD *)(v8 + 24) + 4656LL),
                  *(_DWORD *)(*(_QWORD *)(v8 + 24) + 56LL),
                  *(_QWORD *)(v8 + 24) + 5000LL,
                  v142,
                  SBYTE1(v209),
                  SBYTE2(v209),
                  (const char *)(v8 + 160),
                  (const char *)(v8 + 169),
                  (const char *)(v8 + 186),
                  v146,
                  v206.QuadPart,
                  v204);
              }
              v147 = *(_DWORD *)(v8 + 3520);
              *(_DWORD *)(v8 + 3524) = v144;
              *(LARGE_INTEGER *)(v8 + 3528) = v145;
              *(_DWORD *)(v8 + 3520) = v147 ^ (v147 ^ (v147 + 4)) & 0x3FFFC;
              _interlockedbittestandreset((volatile signed __int32 *)(v8 + 456), 4u);
            }
            goto LABEL_341;
          }
          v135 = *(_BYTE **)(v133.QuadPart + 184);
          if ( *v208 == 37 )
          {
            HIBYTE(v204) = v135[4];
            BYTE2(v204) = v135[5];
            BYTE1(v204) = v135[6];
            LOBYTE(v204) = v135[7];
            BYTE3(v206.QuadPart) = *v135;
            BYTE2(v206.u.LowPart) = v135[1];
            BYTE1(v206.LowPart) = v135[2];
            v136 = v135[3];
          }
          else
          {
            HIBYTE(v204) = v135[8];
            BYTE2(v204) = v135[9];
            BYTE1(v204) = v135[10];
            LOBYTE(v204) = v135[11];
            HIBYTE(v206.QuadPart) = *v135;
            BYTE6(v206.QuadPart) = v135[1];
            BYTE5(v206.QuadPart) = v135[2];
            BYTE4(v206.QuadPart) = v135[3];
            BYTE3(v206.QuadPart) = v135[4];
            BYTE2(v206.u.LowPart) = v135[5];
            BYTE1(v206.LowPart) = v135[6];
            v136 = v135[7];
          }
          v137 = v204;
          LOBYTE(v206.LowPart) = v136;
          if ( v204 )
          {
            if ( ((v204 - 1) & v204) == 0 )
            {
LABEL_282:
              *(LARGE_INTEGER *)(v8 + 3376) = v206;
              *(_DWORD *)(v8 + 868) = v137;
              goto LABEL_341;
            }
            do
            {
              v137 &= v137 - 1;
            }
            while ( ((v137 - 1) & v137) != 0 );
          }
          else
          {
            v137 = 512;
          }
          v204 = v137;
          goto LABEL_282;
        }
LABEL_308:
        if ( (*(_BYTE *)(v8 + 128) & 2) == 0
          || !v208
          || v134
          || *v208 != 0x95
          || v208[1]
          || !*(_DWORD *)(v8 + 868)
          || (*(_DWORD *)(v8 + 3396) & 1) != 0 )
        {
          goto LABEL_341;
        }
        v150 = *(_BYTE *)(v5 + 2) == 40 ? *(_QWORD *)(v5 + 64) : *(_QWORD *)(v5 + 24);
        if ( !v150 || !MmIsAddressValid(*(PVOID *)(v133.QuadPart + 184)) )
        {
          goto LABEL_341;
        }
        v151 = *(_BYTE **)(v133.QuadPart + 184);
        HIBYTE(v208) = v151[72];
        BYTE6(v208) = v151[73];
        BYTE5(v208) = v151[74];
        BYTE4(v208) = v151[75];
        BYTE3(v208) = v151[76];
        BYTE2(v208) = v151[77];
        BYTE1(v208) = v151[78];
        v152 = v151[79];
        v153 = *(_QWORD *)(v8 + 3328);
        LOBYTE(v208) = v152;
        v154 = v152;
        v155 = (_QWORD)v208 * *(unsigned int *)(v8 + 868);
        if ( v153 != v155 )
        {
          *(_QWORD *)(v8 + 3328) = v155;
          v153 = v155;
        }
        if ( v153 )
        {
          if ( *(_QWORD *)(v8 + 3352) )
          {
            goto LABEL_341;
          }
          ZoneCountFromUnit = (unsigned int)GetZoneCountFromUnit(v8);
          v162 = RaidAllocatePool(POOL_FLAG_NON_PAGED, ZoneCountFromUnit, 0x525A6152u, *(void **)(v8 + 8));
          *(_QWORD *)(v8 + 3352) = v162;
          if ( v162 )
          {
            v163 = (ULONG *)RaidAllocatePool(
                              POOL_FLAG_NON_PAGED,
                              ((_DWORD)ZoneCountFromUnit + 3) & 0xFFFFFFFC,
                              0x525A6152u,
                              *(void **)(v8 + 8));
            if ( v163 )
            {
              RtlInitializeBitMap((PRTL_BITMAP)(v8 + 3360), v163, ZoneCountFromUnit);
              RtlClearAllBits((PRTL_BITMAP)(v8 + 3360));
              *(_DWORD *)(v8 + 3396) |= 1u;
              goto LABEL_341;
            }
          }
          v164 = *(void **)(v8 + 3352);
          if ( v164 )
          {
            ExFreePoolWithTag(v164, 'RZaR');
            *(_QWORD *)(v8 + 3352) = 0LL;
          }
          *(_BYTE *)(v8 + 451) |= 1u;
        }
        else
        {
          v156 = *(_QWORD *)(v8 + 152);
          v157 = 0LL;
          if ( v156 )
          {
            v157 = (const char *)(v156 + 90);
          }
          else
          {
            v158 = *(_QWORD *)(v8 + 144);
            if ( v158 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 568LL) + 184LL) & 0x40) != 0 )
            {
              v157 = (const char *)(v158 + 41);
            }
          }
          if ( (byte_1C0093A04 & 4) != 0 )
          {
            v160 = (const char *)&dword_1C0082784;
            if ( v157 )
            {
              v160 = v157;
            }
            v159 = *(_QWORD *)(v8 + 24);
            McTemplateK0zqjuuussssxx_EtwWriteTransfer(
              *(_DWORD *)(v8 + 96) >> 8,
              v159 + 5000,
              v8 + 186,
              *(const wchar_t **)(v159 + 4656),
              *(_DWORD *)(v159 + 56),
              v159 + 5000,
              *(_DWORD *)(v8 + 96),
              BYTE1(*(_DWORD *)(v8 + 96)),
              BYTE2(*(_DWORD *)(v8 + 96)),
              (const char *)(v8 + 160),
              (const char *)(v8 + 169),
              (const char *)(v8 + 186),
              v160,
              0,
              v154);
          }
          *(_DWORD *)(v8 + 3396) |= 2u;
        }
        IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v8 + 8));
LABEL_341:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
        {
          v165 = Irp;
        }
        else
        {
          v165 = Irp;
          if ( WPP_GLOBAL_Control->Level >= 4u )
          {
            LODWORD(v198) = Irp->IoStatus.Status;
            WPP_SF_qqD(
              WPP_GLOBAL_Control->Logger,
              0x17u,
              (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
              v8,
              Irp,
              v198);
          }
        }
        if ( (qword_1C0093468 & 0x10) != 0 )
        {
          RaidLogRequestComplete(*(_QWORD *)(v8 + 24), v165, v5);
        }
        RaidCompleteRequestEx(v165, 1, v165->IoStatus.Status);
        v131 = 1;
        goto LABEL_354;
      }
    }
    else
    {
      v133 = v206;
    }
    v134 = v204;
    goto LABEL_308;
  }
  if ( (*(_BYTE *)(v8 + 128) & 2) != 0 )
  {
    v166 = IsZonedWriteRequest(v8, 0LL, v206.QuadPart, 0LL);
    v167 = *(_QWORD *)(v8 + 24);
    if ( v166 )
    {
      ++*(_DWORD *)(v167 + 5576);
      ++*(_DWORD *)(v8 + 2204);
    }
    else
    {
      ++*(_DWORD *)(v167 + 5580);
    }
  }
  v131 = RaUnitAsyncError(v8, v206.QuadPart);
LABEL_354:
  if ( (v205 & 0x1C) == 0xC || !v131 )
  {
    return;
  }
  v168 = (unsigned __int8)StorRemoveIoGatewayItem((__int64)&v214, &v213);
  if ( v213 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v213 + 64) + 32LL) + 648LL))(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v213 + 64) + 32LL) + 640LL),
      v213 - 120,
      &v214,
      0LL);
  }
  if ( v168 )
  {
    RaidAdapterRestartQueues(*(_QWORD *)(v8 + 24), 0);
  }
  v169 = 0;
  v220 = 0LL;
  v221 = 0;
  v170 = *(_QWORD *)(v8 + 24);
  v219 = 0LL;
  if ( v170 )
  {
    v171 = *(_QWORD *)(v8 + 504);
    if ( v171 )
    {
      if ( *(_QWORD *)(v170 + 4840) )
      {
        v172 = 0;
        memset(&v222, 0, sizeof(v222));
        if ( *(_DWORD *)(v171 + 8) )
        {
          do
          {
            v173 = (KSPIN_LOCK *)(v171 + ((v172 + 1LL) << 6));
            KeAcquireInStackQueuedSpinLock(v173 + 5, &v222);
            if ( (KSPIN_LOCK *)*v173 != v173 && *(_QWORD *)(*v173 + 40) < v85 )
            {
              v85 = *(_QWORD *)(*v173 + 40);
            }
            KeReleaseInStackQueuedSpinLock(&v222);
            ++v172;
          }
          while ( v172 < *(_DWORD *)(v171 + 8) );
        }
        v174 = 0LL;
        if ( v85 != -1LL )
        {
          v174 = v85;
        }
        if ( v174 )
        {
          v169 = KeQueryUnbiasedInterruptTime() - v174 > *(_QWORD *)(*(_QWORD *)(v8 + 24) + 4840LL);
        }
      }
    }
  }
  v175 = 0LL;
  v176 = KfRaiseIrql(2u);
  v177 = *(_QWORD *)(v8 + 744);
  v178 = 0;
  v179 = 0;
  v205 = v176;
  v203 = 0;
  if ( (v177 & 1) != 0 )
  {
    goto LABEL_399;
  }
  while ( 1 )
  {
    v180 = v177;
    if ( (unsigned int)(v177 / 0x100000000LL) )
    {
      break;
    }
    v177 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 744), v177 - 2, v177);
    if ( v180 == v177 )
    {
      goto LABEL_394;
    }
LABEL_391:
    if ( (v177 & 1) != 0 )
    {
      goto LABEL_395;
    }
  }
  if ( v169 )
  {
    goto LABEL_395;
  }
  if ( ExQueryDepthSList((PSLIST_HEADER)(v8 + 768)) )
  {
    if ( !v179 && !v178 )
    {
      if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v8 + 736)) )
      {
        goto LABEL_399;
      }
      v178 = 1;
    }
  }
  else
  {
    if ( !v179 )
    {
      if ( v178 )
      {
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v8 + 736));
        v178 = 0;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v8 + 728));
      v179 = 1;
      goto LABEL_390;
    }
    RiFlushDeviceLists((_SLIST_HEADER *)(v8 + 656));
  }
  v181 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v8 + 768));
  if ( !v181 )
  {
    v175 = 0LL;
LABEL_390:
    v177 = *(_QWORD *)(v8 + 744);
    goto LABEL_391;
  }
  v175 = (__int64)(&v181[-1].Next + 1);
  if ( v181 == (PSLIST_ENTRY)8 )
  {
    goto LABEL_390;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 744), 0xFFFFFFFF00000000uLL);
  *(_BYTE *)(v175 + 20) &= 0xFCu;
LABEL_394:
  v203 = 1;
LABEL_395:
  v182 = (_EX_RUNDOWN_REF *)(v8 + 736);
  if ( v178 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v8 + 736));
  }
  if ( v179 )
  {
    v183 = (LONG *)(v8 + 728);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 728));
    goto LABEL_400;
  }
LABEL_399:
  v183 = (LONG *)(v8 + 728);
  v182 = (_EX_RUNDOWN_REF *)(v8 + 736);
LABEL_400:
  if ( v203 )
  {
    KeLowerIrql(v205);
    v184 = v207;
    goto LABEL_444;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(v183);
  v185 = *(_QWORD *)(v8 + 744);
  v186 = 0;
  if ( (v185 & 1) != 0 )
  {
    goto LABEL_417;
  }
  while ( 2 )
  {
    v187 = v185;
    if ( !(unsigned int)(v185 / 0x100000000LL) )
    {
      v185 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 744), v185 - 2, v185);
      if ( v187 == v185 )
      {
        goto LABEL_416;
      }
      goto LABEL_413;
    }
    if ( v169 )
    {
      goto LABEL_417;
    }
    if ( !ExQueryDepthSList((PSLIST_HEADER)(v8 + 768)) )
    {
      RiFlushDeviceLists((_SLIST_HEADER *)(v8 + 656));
    }
    if ( !v175 )
    {
      v188 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v8 + 768));
      if ( !v188 || (v175 = (__int64)(&v188[-1].Next + 1), v188 == (PSLIST_ENTRY)8) )
      {
        v185 = *(_QWORD *)(v8 + 744);
LABEL_413:
        if ( (v185 & 1) != 0 )
        {
          goto LABEL_417;
        }
        continue;
      }
    }
    break;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 744), 0xFFFFFFFF00000000uLL);
  *(_BYTE *)(v175 + 20) &= 0xFCu;
LABEL_416:
  v186 = 1;
LABEL_417:
  if ( v186 )
  {
    v184 = v207;
  }
  else
  {
    v189 = *(_QWORD *)(v8 + 744);
    if ( (v189 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease(v182);
      ExRundownCompleted(v182);
      do
      {
        v190 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 744), v189 | 1, v189);
        v75 = v189 == v190;
        v189 = v190;
      }
      while ( !v75 && (v190 & 1) == 0 );
    }
    v184 = v207;
    if ( v207 )
    {
      *(_BYTE *)(v8 + 694) = 0;
    }
    v191 = *(_DWORD *)(v8 + 684);
    if ( v191 )
    {
      *(_DWORD *)(v8 + 684) = v191 - 1;
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 744), 0xFFFFFFFFFFFFFFFEuLL);
    if ( (((__int64)*(unsigned int *)(v8 + 744) >> 1) & 0x7FFFFFFF) == 0 && *(_DWORD *)(v8 + 696) )
    {
      KeSetEvent((PRKEVENT)(v8 + 704), 0, 0);
    }
    v192 = RiNormalizeDeviceQueue(v8 + 656, v169);
    v193 = *(_QWORD *)(v8 + 744);
    v175 = v192;
    if ( (v193 & 1) != 0
      && !*(_DWORD *)(v8 + 684)
      && !*(_DWORD *)(v8 + 672)
      && !*(_DWORD *)(v8 + 688)
      && !*(_BYTE *)(v8 + 693)
      && !*(_BYTE *)(v8 + 695)
      && !*(_BYTE *)(v8 + 692)
      && *(int *)(v8 + 680) <= 0
      && !*(_BYTE *)(v8 + 694) )
    {
      ExReInitializeRundownProtection(v182);
      do
      {
        v194 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 744), v193 ^ 1, v193);
        v75 = v193 == v194;
        v193 = v194;
      }
      while ( !v75 && (v194 & 1) != 0 );
    }
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 728), v205);
LABEL_444:
  if ( v175 )
  {
    if ( StorEtwLoggingEnabled )
    {
      if ( byte_1C0093A02 < 0 )
      {
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)(v175 - 120), &Guid);
        if ( byte_1C0093A02 < 0 )
        {
          v195 = *(_QWORD *)(v8 + 744);
          LODWORD(v201) = (v195 >> 1) & 0x7FFFFFFF;
          LODWORD(v200) = *(_DWORD *)(v8 + 672) + v195 / 0x100000000LL;
          LOBYTE(v199) = 0;
          LOBYTE(v198) = 5;
          LODWORD(v197) = ((*(_BYTE *)(v175 + 22) & 6) != 0) + 1;
          McTemplateK0pquuqqd_EtwWriteTransfer(
            (unsigned int)v197,
            (unsigned int)(v195 >> 63),
            &Guid,
            v8 + 656,
            v197,
            v198,
            v199,
            v200,
            v201);
        }
      }
    }
    if ( !StorSubmitIoGatewayItem(*(_QWORD *)(v8 + 664), v175, &v219) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v8 + 648))(
        *(_QWORD *)(v8 + 640),
        v175 - 120,
        &v219,
        0LL);
    }
  }
  if ( v184 )
  {
    for ( j = RaidNormalizeDeviceQueue(v8 + 656); j; j = RaidNormalizeDeviceQueue(v8 + 656) )
    {
      if ( !StorSubmitIoGatewayItem(*(_QWORD *)(v8 + 664), j, &v219) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v8 + 648))(
          *(_QWORD *)(v8 + 640),
          j - 120,
          &v219,
          0LL);
      }
    }
  }
}
