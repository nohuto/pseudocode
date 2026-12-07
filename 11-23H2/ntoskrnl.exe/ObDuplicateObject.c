/*
 * XREFs of ObDuplicateObject
 * Callers:
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     DbgkpOpenHandles
 *     IoConvertFileHandleToKernelHandle
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtDuplicateObject
 *     PspCopyAndFixupParameters
 *     PspPropagateHandle
 * Callees:
 *     __security_check_cookie
 *     EtwTraceDuplicateHandle
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireRundownProtection_0
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpAllocateHandleTableEntrySlow
 *     ExpBlockOnLockedHandleEntry
 *     ExpFreeHandleTableEntry
 *     ExpGetHandleExtraInfo
 *     ExpLookupHandleTableEntry
 *     ExpSetHandleExtraInfo
 *     ExpUpdateDebugInfo
 *     ExReleaseRundownProtection_0
 *     Feature_3760352568__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     NtClose
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCloseHandle
 *     ObpDecrementHandleCount
 *     ObpGrantAccess
 *     ObpIncrementHandleCountEx
 *     ObpIncrPointerCount
 *     ObpIsKernelHandle
 *     ObpPostInterceptHandleDuplicate
 *     ObpPreInterceptHandleDuplicate
 *     ObpPushStackInfo
 *     SeAuditHandleCreation
 *     SeAuditHandleDuplication
 *     SeAuditingWithTokenForSubcategory
 *     SeCreateAccessState
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 *     VfCheckUserHandle
 */

__int64 __fastcall ObDuplicateObject(
        __int64 a1,
        void *a2,
        ULONG_PTR a3,
        unsigned __int64 *a4,
        int a5,
        int a6,
        char a7,
        KPROCESSOR_MODE a8)
{
  PEPROCESS v8; // rsi
  PACCESS_TOKEN ClientToken; // r13
  int v12; // edi
  int v13; // eax
  __int64 v14; // rsi
  struct _KTHREAD *CurrentThread; // r9
  __int64 v17; // r14
  volatile signed __int64 *v18; // rbx
  int v19; // r15d
  unsigned int v20; // r14d
  _KPROCESS *v21; // rcx
  PVOID v22; // rsi
  volatile signed __int64 *p_SystemAffinityTokenListHead; // rbx
  __int64 *v24; // rbx
  __int64 v25; // r8
  __int64 v26; // r8
  volatile signed __int64 *HandlePointer; // r13
  __int64 *HandleExtraInfo; // rax
  signed __int64 BugCheckParameter4; // rax
  int v30; // eax
  unsigned int v31; // ebx
  _EX_RUNDOWN_REF *v32; // rbx
  __int64 v33; // rax
  unsigned int v34; // r12d
  int v35; // esi
  __int64 v36; // rcx
  _DWORD *v37; // rbx
  int v38; // eax
  int v39; // eax
  struct _ACCESS_STATE *v40; // r12
  char v41; // di
  unsigned __int8 v42; // bl
  PVOID v43; // r14
  int v44; // r15d
  HANDLE v45; // rdi
  char PreviousMode; // bl
  ULONG_PTR v47; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v48; // r14
  char v49; // r12
  bool v50; // zf
  _DWORD *AuxData; // rax
  PVOID v52; // rbx
  char v53; // si
  ULONG_PTR v54; // rdi
  unsigned int v55; // r15d
  int v56; // eax
  unsigned __int64 v57; // rcx
  ACCESS_MASK v58; // edx
  __int64 v59; // r12
  __int64 v60; // rbx
  struct _KTHREAD *v61; // rcx
  char v62; // al
  unsigned __int64 v63; // rdi
  unsigned int Number; // edx
  unsigned int v65; // ecx
  unsigned int v66; // r15d
  unsigned int v67; // esi
  __int64 v68; // rdi
  __int64 v69; // r14
  __int64 v70; // rax
  int v71; // eax
  unsigned int v72; // esi
  unsigned int v73; // eax
  char HandleTableEntrySlow; // r14
  unsigned __int64 *v75; // rdi
  __int64 v76; // rcx
  __int64 v77; // rax
  ULONG_PTR v78; // r13
  PVOID v79; // r15
  int v80; // esi
  char v81; // r12
  unsigned __int64 v82; // rbx
  PEX_RUNDOWN_REF v83; // rdi
  __int16 *v84; // r8
  __int16 **v85; // rcx
  char v86; // al
  signed __int32 v87[8]; // [rsp+0h] [rbp-100h] BYREF
  char v88; // [rsp+40h] [rbp-C0h]
  int v89; // [rsp+44h] [rbp-BCh] BYREF
  PVOID v90; // [rsp+48h] [rbp-B8h]
  PEX_RUNDOWN_REF v91; // [rsp+50h] [rbp-B0h]
  int v92; // [rsp+58h] [rbp-A8h]
  int v93; // [rsp+5Ch] [rbp-A4h]
  __int64 v94; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp-98h]
  PVOID Object; // [rsp+70h] [rbp-90h]
  HANDLE Handle; // [rsp+78h] [rbp-88h]
  int v98; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v99; // [rsp+84h] [rbp-7Ch]
  int v100; // [rsp+88h] [rbp-78h]
  struct _ACCESS_STATE *v101; // [rsp+90h] [rbp-70h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-68h]
  __int64 v103; // [rsp+A0h] [rbp-60h]
  __int64 v104; // [rsp+A8h] [rbp-58h]
  __int128 v105; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v106; // [rsp+C0h] [rbp-40h]
  __int64 v107; // [rsp+C8h] [rbp-38h]
  __int64 v108; // [rsp+D0h] [rbp-30h]
  unsigned __int64 *v109; // [rsp+D8h] [rbp-28h]
  _OWORD v110[3]; // [rsp+E0h] [rbp-20h] BYREF
  struct _ACCESS_STATE v111; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v112[28]; // [rsp+1B0h] [rbp+B0h] BYREF

  v8 = (PEPROCESS)a3;
  BugCheckParameter1 = a3;
  Handle = a2;
  Object = (PVOID)a1;
  v109 = a4;
  memset(v110, 0, sizeof(v110));
  memset(v112, 0, sizeof(v112));
  ClientToken = 0LL;
  v98 = 0;
  memset(&v111, 0, sizeof(v111));
  v89 = 0;
  v105 = 0LL;
  if ( (a6 & 0x200) != 0 )
  {
    if ( !a8 )
    {
      v8 = PsInitialSystemProcess;
    }
    BugCheckParameter1 = (ULONG_PTR)v8;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v12 = a5;
  v93 = a7 & 2;
  if ( (a7 & 2) == 0 && (a5 & 0xCE00000) != 0 )
  {
    return 3221225506LL;
  }
  v13 = *(_DWORD *)(a1 + 992) & 1;
  if ( !v8 )
  {
    if ( !(_BYTE)v13 )
    {
      goto LABEL_14;
    }
    return 3221225506LL;
  }
  if ( ((_BYTE)v13 || (v8->SecureState.SecureHandle & 1) != 0)
    && ((_KPROCESS *)a1 != KeGetCurrentThread()->ApcState.Process || v8 != KeGetCurrentThread()->ApcState.Process) )
  {
    return 3221225506LL;
  }
LABEL_14:
  RunRef = (PEX_RUNDOWN_REF)(a1 + 1112);
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1112)) )
  {
    return 3221225738LL;
  }
  v14 = *(_QWORD *)(a1 + 1392);
  if ( !v14 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1112));
    return 3221225738LL;
  }
  CurrentThread = KeGetCurrentThread();
  v17 = (__int64)Handle;
  v90 = CurrentThread;
  if ( (int)Handle >= 0 )
  {
    goto LABEL_31;
  }
  if ( Handle != (HANDLE)-1LL )
  {
    if ( Handle == (HANDLE)-2LL )
    {
      p_SystemAffinityTokenListHead = (volatile signed __int64 *)&CurrentThread[-1].SystemAffinityTokenListHead;
      v19 = 0x1FFFFF;
      LODWORD(v91) = 0;
      v20 = 0;
      v94 = 0LL;
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((__int64)p_SystemAffinityTokenListHead, 1, 1, 1850237519);
      }
      ObpIncrPointerCount(p_SystemAffinityTokenListHead);
      v22 = v90;
LABEL_49:
      v21 = (_KPROCESS *)Object;
      goto LABEL_50;
    }
    if ( a8 )
    {
LABEL_182:
      ExReleaseRundownProtection_0(RunRef);
      return 3221225480LL;
    }
    v14 = ObpKernelHandleTable;
    v17 = (unsigned __int64)Handle ^ 0xFFFFFFFF80000000uLL;
LABEL_31:
    --CurrentThread->KernelApcDisable;
    if ( (v17 & 0x3FC) != 0 )
    {
      v24 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)v14, v17);
      if ( v24 )
      {
        do
        {
          while ( 1 )
          {
            _m_prefetchw(v24);
            v25 = *v24;
            if ( (*v24 & 1) != 0 )
            {
              break;
            }
            if ( !v25 )
            {
              CurrentThread = (struct _KTHREAD *)v90;
              goto LABEL_181;
            }
            ExpBlockOnLockedHandleEntry(v14, v24, v25);
          }
        }
        while ( v25 != _InterlockedCompareExchange64(v24, v25 - 1, v25) );
        HandlePointer = (volatile signed __int64 *)ExGetHandlePointer(v24);
        v19 = v24[1] & 0x1FFFFFF;
        if ( *(_DWORD *)(v14 + 4)
          && (HandleExtraInfo = (__int64 *)ExpGetHandleExtraInfo((unsigned int *)v14, v17, v26)) != 0LL )
        {
          v94 = *HandleExtraInfo;
        }
        else
        {
          v94 = 0LL;
        }
        v20 = ((__int64)*(unsigned int *)v24 >> 17) & 7 | 8;
        if ( (v24[1] & 0x2000000) == 0 )
        {
          v20 = ((__int64)*(unsigned int *)v24 >> 17) & 7;
        }
        LODWORD(v91) = v20;
        BugCheckParameter4 = _InterlockedIncrement64(HandlePointer);
        if ( BugCheckParameter4 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(HandlePointer + 6), 0x10uLL, BugCheckParameter4);
        }
        _InterlockedExchangeAdd64(v24, 1uLL);
        _InterlockedOr(v87, 0);
        if ( *(_QWORD *)(v14 + 48) )
        {
          ExfUnblockPushLock(v14 + 48, 0LL);
        }
        KeLeaveCriticalRegionThread((__int64)v90);
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((__int64)HandlePointer, 1, 1, 1850237519);
        }
        v22 = (PVOID)(HandlePointer + 6);
        ClientToken = 0LL;
        v90 = v22;
        goto LABEL_49;
      }
    }
LABEL_181:
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    goto LABEL_182;
  }
  v18 = (volatile signed __int64 *)(a1 - 48);
  v19 = 0x1FFFFF;
  LODWORD(v91) = 0;
  v20 = 0;
  v94 = 0LL;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)v18, 1, 1, 1850237519);
  }
  ObpIncrPointerCount(v18);
  v21 = (_KPROCESS *)Object;
  v22 = Object;
  v90 = Object;
LABEL_50:
  v30 = v94;
  v31 = 0;
  if ( ((unsigned __int8)v91 & 4) == 0 )
  {
    v30 = 0;
  }
  LODWORD(v94) = v30;
  if ( !BugCheckParameter1 )
  {
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess(v21, 0, (__int64)v110);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64 *)v110, 0);
    }
    else
    {
      v31 = -1073741811;
    }
    ExReleaseRundownProtection_0(RunRef);
    ObfDereferenceObjectWithTag(v22, 'nHbO');
    return v31;
  }
  v32 = (_EX_RUNDOWN_REF *)(BugCheckParameter1 + 1112);
  v91 = (PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112);
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112)) )
  {
    goto LABEL_60;
  }
  v33 = *(_QWORD *)(BugCheckParameter1 + 1392);
  v106 = v33;
  if ( !v33 )
  {
    ExReleaseRundownProtection_0(v32);
LABEL_60:
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v110);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64 *)v110, 0);
    }
    ExReleaseRundownProtection_0(RunRef);
    ObfDereferenceObjectWithTag(v22, 'nHbO');
    return 3221225738LL;
  }
  v88 = v33 == ObpKernelHandleTable;
  if ( v93 )
  {
    v12 = v19;
  }
  if ( (a7 & 4) != 0 )
  {
    v34 = v20;
  }
  else
  {
    v34 = v20 & 0xC | a6 & 0xFFFFFDFF;
  }
  v35 = v34 | 8;
  if ( (a7 & 8) == 0 )
  {
    v35 = v34;
  }
  v107 = (__int64)v90 - 48;
  v36 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v107 + 24) ^ (unsigned __int64)BYTE1(v107)];
  v108 = v36;
  v37 = (_DWORD *)(v36 + 76);
  if ( (v12 & 0xF0000000) != 0 )
  {
    if ( v12 < 0 )
    {
      v12 |= *v37;
    }
    if ( (v12 & 0x40000000) != 0 )
    {
      v12 |= *(_DWORD *)(v36 + 80);
    }
    if ( (v12 & 0x20000000) != 0 )
    {
      v12 |= *(_DWORD *)(v36 + 84);
    }
    if ( (v12 & 0x10000000) != 0 )
    {
      v12 |= *(_DWORD *)(v36 + 88);
    }
    v12 &= 0xFFFFFFFu;
  }
  v38 = *(_DWORD *)(v36 + 92) | 0x1000000;
  v101 = 0LL;
  v39 = v12 & v38;
  v40 = 0LL;
  v41 = 0;
  v89 = v39;
  if ( (~v19 & v39) == 0 )
  {
    v42 = a8;
    v43 = v90;
LABEL_89:
    v44 = ObpIncrementHandleCountEx(
            2u,
            (__int64)&v89,
            (struct _KPROCESS *)BugCheckParameter1,
            (__int64)v43,
            v42,
            v35,
            0LL);
    v92 = v44;
LABEL_90:
    if ( v41 )
    {
      KiUnstackDetachProcess((__int64 *)v110, 0);
    }
    goto LABEL_92;
  }
  if ( (v20 & 8) == 0 && *(_UNKNOWN **)(v36 + 152) == &SeDefaultObjectMethod )
  {
    if ( KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v110);
      v41 = 1;
    }
    SeCreateAccessState(&v111, v112, v89, v37);
    v42 = a8;
    v43 = v90;
    v40 = &v111;
    v101 = &v111;
    v92 = ObpGrantAccess(2, (char *)v90, &v111, a8, v35, (ACCESS_MASK *)&v89);
    v44 = v92;
    if ( v92 < 0 )
    {
      goto LABEL_90;
    }
    goto LABEL_89;
  }
  v43 = v90;
  v44 = -1073741790;
  v92 = -1073741790;
LABEL_92:
  if ( (a7 & 1) != 0 )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v110);
    v45 = Handle;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( (MmVerifierData & 0x100) != 0 && !PreviousMode && !ObpIsKernelHandle((__int64)Handle, 0) )
    {
      VfCheckUserHandle(v47);
    }
    ObpCloseHandle((__int64)v45, PreviousMode);
    KiUnstackDetachProcess((__int64 *)v110, 0);
  }
  if ( v44 < 0 )
  {
    if ( v40 )
    {
      SepDeleteAccessState((__int64)v40);
      SeReleaseSubjectContext(&v40->SubjectSecurityContext);
    }
    ExReleaseRundownProtection_0(RunRef);
    ExReleaseRundownProtection_0(v91);
    ObfDereferenceObjectWithTag(v43, 'nHbO');
    return (unsigned int)v44;
  }
  v48 = (struct _SECURITY_SUBJECT_CONTEXT *)v101;
  v49 = v35;
  v100 = v35;
  if ( v101 )
  {
    v50 = v101->GenerateOnClose == 0;
    v100 = v35;
    if ( !v50 )
    {
      AuxData = v101->AuxData;
      v49 = v35 | 4;
      v100 = v35 | 4;
      LODWORD(v94) = AuxData[7];
    }
  }
  v52 = v90;
  *((_QWORD *)&v105 + 1) = &v105;
  *(_QWORD *)&v105 = &v105;
  if ( (*(_BYTE *)(v108 + 66) & 0x40) != 0 && *(_QWORD *)(v108 + 200) != v108 + 200 )
  {
    v53 = v88;
    v54 = BugCheckParameter1;
    v98 = v89;
    v92 = ObpPreInterceptHandleDuplicate((__int64)v90, v88, &v98, (__int64)Object, BugCheckParameter1, &v105);
    v55 = v92;
    if ( v92 < 0 )
    {
      ObpDecrementHandleCount((_KPROCESS *)v54, (__int64)v52 - 48);
      if ( v48 )
      {
        SepDeleteAccessState((__int64)v48);
        SeReleaseSubjectContext(v48 + 1);
      }
      ExReleaseRundownProtection_0(RunRef);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v54 + 1112));
      ObfDereferenceObjectWithTag(v52, 'nHbO');
      return v55;
    }
    v56 = v89;
    if ( !v53 )
    {
      v56 = v98;
    }
    v89 = v56;
  }
  if ( (unsigned int)Feature_3760352568__private_IsEnabledDeviceUsage() )
  {
    ObfReferenceObjectWithTag(v52, 'nHbO');
  }
  v57 = (((__int64)v52 - 48) << 16) & 0xFFFFFFFFFFF1FFFFuLL | ((unsigned __int64)(v49 & 7) << 17);
  v58 = v89 & 0x1FFFFFF;
  v104 = v89 & 0x1FFFFFF;
  v103 = v57;
  if ( (v49 & 8) != 0 )
  {
    v58 |= 0x2000000u;
  }
  v59 = v106;
  v103 = v57 | 1;
  LODWORD(v60) = 0;
  v61 = KeGetCurrentThread();
  LODWORD(v104) = v58;
  v91 = (PEX_RUNDOWN_REF)v61;
  --v61->KernelApcDisable;
  v62 = *(_BYTE *)(v59 + 44);
  if ( (v62 & 4) != 0 )
  {
    KeLeaveCriticalRegionThread((__int64)v61);
    v63 = 0LL;
LABEL_149:
    v78 = BugCheckParameter1;
    ObpDecrementHandleCount((_KPROCESS *)BugCheckParameter1, v107);
    v79 = v90;
    ObfDereferenceObjectWithTag(v90, 'nHbO');
    v80 = -1073741670;
    goto LABEL_150;
  }
  if ( (v62 & 1) != 0 )
  {
    Number = 0;
  }
  else
  {
    Number = KeGetPcr()->Prcb.Number;
  }
  v65 = ExpFreeListCount;
  v93 = ExpFreeListCount;
  v99 = Number;
LABEL_124:
  v66 = 0;
  LODWORD(v106) = *(_DWORD *)v59;
  v67 = Number;
  while ( 1 )
  {
    v68 = v59 + ((v67 + 1LL) << 6);
    if ( *(_QWORD *)(v68 + 8) )
    {
      break;
    }
LABEL_135:
    v72 = v67 + 1;
    ++v66;
    v73 = 0;
    if ( v72 != v65 )
    {
      v73 = v72;
    }
    v67 = v73;
    if ( v66 >= v65 )
    {
      HandleTableEntrySlow = 1;
      v75 = (unsigned __int64 *)(v59 + ((v99 + 1LL) << 6));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v59 + 56), 0);
      if ( (_DWORD)v106 == *(_DWORD *)v59 )
      {
        HandleTableEntrySlow = ExpAllocateHandleTableEntrySlow((unsigned int *)v59, v75);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v59 + 56), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v59 + 56));
      }
      KeAbPostRelease(v59 + 56);
      if ( HandleTableEntrySlow )
      {
        v65 = v93;
        Number = v99;
        goto LABEL_124;
      }
LABEL_147:
      KeLeaveCriticalRegionThread((__int64)v91);
      v63 = 0LL;
      goto LABEL_148;
    }
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v59 + ((v67 + 1LL) << 6)), 0);
  v69 = *(_QWORD *)(v68 + 8);
  if ( v69 )
  {
    v70 = *(_QWORD *)(v69 + 8);
    *(_QWORD *)(v68 + 8) = v70;
    if ( !v70 )
    {
      *(_QWORD *)(v68 + 16) = 0LL;
    }
    v71 = ++*(_DWORD *)(v68 + 24);
    if ( v71 > *(_DWORD *)(v68 + 28) )
    {
      *(_DWORD *)(v68 + 28) = v71;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v68, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v59 + ((v67 + 1LL) << 6)));
  }
  KeAbPostRelease(v59 + ((v67 + 1LL) << 6));
  if ( !v69 )
  {
    v65 = v93;
    goto LABEL_135;
  }
  v76 = (__int64)(v69 - (v69 & 0xFFFFFFFFFFFFF000uLL)) >> 4;
  v77 = *(_QWORD *)((v69 & 0xFFFFFFFFFFFFF000uLL) + 8);
  v60 = v77 + 4 * v76;
  if ( v94 && (unsigned int)ExpSetHandleExtraInfo(v59, v77 + 4 * v76, &v94) )
  {
    ExpFreeHandleTableEntry((unsigned int *)v59, v60, v69);
    LODWORD(v60) = 0;
    goto LABEL_147;
  }
  v83 = v91;
  if ( *(_QWORD *)(v59 + 96) )
  {
    ExpUpdateDebugInfo(v59, (__int64)v91, v60, 1);
  }
  *(_QWORD *)(v69 + 8) = v104;
  *(_QWORD *)v69 = v103;
  KeLeaveCriticalRegionThread((__int64)v83);
  v63 = v60;
  if ( !v60 )
  {
LABEL_148:
    v48 = (struct _SECURITY_SUBJECT_CONTEXT *)v101;
    goto LABEL_149;
  }
  v48 = (struct _SECURITY_SUBJECT_CONTEXT *)v101;
  if ( v101 )
  {
    v84 = 0LL;
    if ( (*(_BYTE *)(v107 + 26) & 0x20) != 0 )
    {
      v85 = (__int16 **)(v107 - ObpInfoMaskToOffset[*(_BYTE *)(v107 + 26) & 0x3F]);
      if ( v85 )
      {
        v84 = *v85;
      }
    }
    SeAuditHandleCreation((__int64)v101, (void *)v60, v84);
  }
  if ( (v100 & 4) != 0 )
  {
    if ( v48 )
    {
      ClientToken = v48[1].ClientToken;
      if ( !ClientToken )
      {
        ClientToken = v48[1].PrimaryToken;
      }
    }
    v86 = SeAuditingWithTokenForSubcategory(124, ClientToken);
    v78 = BugCheckParameter1;
    if ( v86 )
    {
      SeAuditHandleDuplication((__int64)Handle, v60, (__int64)Object, BugCheckParameter1);
      v80 = v92;
      v79 = v90;
      goto LABEL_150;
    }
  }
  else
  {
    v78 = BugCheckParameter1;
  }
  v80 = v92;
  v79 = v90;
LABEL_150:
  v81 = v88;
  v82 = v60 | 0xFFFFFFFF80000000uLL;
  if ( !v88 )
  {
    v82 = v63;
  }
  if ( v109 )
  {
    *v109 = v82;
  }
  if ( v48 )
  {
    SepDeleteAccessState((__int64)v48);
    SeReleaseSubjectContext(v48 + 1);
  }
  ExReleaseRundownProtection_0(RunRef);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v78 + 1112));
  if ( (__int128 *)v105 != &v105 )
  {
    ObpPostInterceptHandleDuplicate((__int64)v79, v81, v80, v89, &v105);
  }
  if ( (xmmword_140D1EAD0 & 0x40) != 0 && v80 >= 0 )
  {
    EtwTraceDuplicateHandle(
      (__int64)Handle,
      v82,
      (__int64)v79,
      *((_DWORD *)Object + 272),
      *(_DWORD *)(v78 + 1088),
      v108);
  }
  if ( (unsigned int)Feature_3760352568__private_IsEnabledDeviceUsage() )
  {
    ObfDereferenceObjectWithTag(v79, 'nHbO');
  }
  return (unsigned int)v80;
}
