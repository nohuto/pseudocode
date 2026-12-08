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
  volatile signed __int64 *HandlePointer; // r13
  __int64 *HandleExtraInfo; // rax
  signed __int64 BugCheckParameter4; // rax
  int v29; // eax
  unsigned int v30; // ebx
  _EX_RUNDOWN_REF *v31; // rbx
  __int64 v32; // rax
  unsigned int v33; // r12d
  int v34; // esi
  __int64 v35; // rcx
  _DWORD *v36; // rbx
  int v37; // eax
  int v38; // eax
  struct _ACCESS_STATE *v39; // r12
  char v40; // di
  unsigned __int8 v41; // bl
  PVOID v42; // r14
  int v43; // r15d
  HANDLE v44; // rdi
  char PreviousMode; // bl
  ULONG_PTR v46; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v47; // r14
  char v48; // r12
  bool v49; // zf
  _DWORD *AuxData; // rax
  PVOID v51; // rbx
  char v52; // si
  ULONG_PTR v53; // rdi
  unsigned int v54; // r15d
  int v55; // eax
  unsigned __int64 v56; // rcx
  ACCESS_MASK v57; // edx
  __int64 v58; // r12
  __int64 v59; // rbx
  struct _KTHREAD *v60; // rcx
  char v61; // al
  unsigned __int64 v62; // rdi
  unsigned int Number; // edx
  unsigned int v64; // ecx
  unsigned int v65; // r15d
  unsigned int v66; // esi
  __int64 v67; // rdi
  __int64 v68; // r14
  __int64 v69; // rax
  int v70; // eax
  unsigned int v71; // esi
  unsigned int v72; // eax
  char HandleTableEntrySlow; // r14
  unsigned __int64 *v74; // rdi
  __int64 v75; // rcx
  __int64 v76; // rax
  ULONG_PTR v77; // r13
  PVOID v78; // r15
  int v79; // esi
  char v80; // r12
  unsigned __int64 v81; // rbx
  PEX_RUNDOWN_REF v82; // rdi
  __int16 *v83; // r8
  __int16 **v84; // rcx
  char v85; // al
  signed __int32 v86[8]; // [rsp+0h] [rbp-100h] BYREF
  char v87; // [rsp+40h] [rbp-C0h]
  int v88; // [rsp+44h] [rbp-BCh] BYREF
  PVOID v89; // [rsp+48h] [rbp-B8h]
  PEX_RUNDOWN_REF v90; // [rsp+50h] [rbp-B0h]
  int v91; // [rsp+58h] [rbp-A8h]
  int v92; // [rsp+5Ch] [rbp-A4h]
  __int64 v93; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp-98h]
  PVOID Object; // [rsp+70h] [rbp-90h]
  HANDLE Handle; // [rsp+78h] [rbp-88h]
  int v97; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v98; // [rsp+84h] [rbp-7Ch]
  int v99; // [rsp+88h] [rbp-78h]
  struct _ACCESS_STATE *v100; // [rsp+90h] [rbp-70h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-68h]
  __int64 v102; // [rsp+A0h] [rbp-60h]
  __int64 v103; // [rsp+A8h] [rbp-58h]
  __int128 v104; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v105; // [rsp+C0h] [rbp-40h]
  __int64 v106; // [rsp+C8h] [rbp-38h]
  __int64 v107; // [rsp+D0h] [rbp-30h]
  unsigned __int64 *v108; // [rsp+D8h] [rbp-28h]
  _OWORD v109[3]; // [rsp+E0h] [rbp-20h] BYREF
  struct _ACCESS_STATE v110; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v111[28]; // [rsp+1B0h] [rbp+B0h] BYREF

  v8 = (PEPROCESS)a3;
  BugCheckParameter1 = a3;
  Handle = a2;
  Object = (PVOID)a1;
  v108 = a4;
  memset(v109, 0, sizeof(v109));
  memset(v111, 0, sizeof(v111));
  ClientToken = 0LL;
  v97 = 0;
  memset(&v110, 0, sizeof(v110));
  v88 = 0;
  v104 = 0LL;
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
  v92 = a7 & 2;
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
  v89 = CurrentThread;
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
      LODWORD(v90) = 0;
      v20 = 0;
      v93 = 0LL;
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((__int64)p_SystemAffinityTokenListHead, 1, 1, 1850237519);
      }
      ObpIncrPointerCount(p_SystemAffinityTokenListHead);
      v22 = v89;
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
              CurrentThread = (struct _KTHREAD *)v89;
              goto LABEL_181;
            }
            ExpBlockOnLockedHandleEntry(v14, v24, v25);
          }
        }
        while ( v25 != _InterlockedCompareExchange64(v24, v25 - 1, v25) );
        HandlePointer = (volatile signed __int64 *)ExGetHandlePointer(v24);
        v19 = v24[1] & 0x1FFFFFF;
        if ( *(_DWORD *)(v14 + 4)
          && (HandleExtraInfo = (__int64 *)ExpGetHandleExtraInfo((unsigned int *)v14, v17)) != 0LL )
        {
          v93 = *HandleExtraInfo;
        }
        else
        {
          v93 = 0LL;
        }
        v20 = ((__int64)*(unsigned int *)v24 >> 17) & 7 | 8;
        if ( (v24[1] & 0x2000000) == 0 )
        {
          v20 = ((__int64)*(unsigned int *)v24 >> 17) & 7;
        }
        LODWORD(v90) = v20;
        BugCheckParameter4 = _InterlockedIncrement64(HandlePointer);
        if ( BugCheckParameter4 <= 1 )
        {
          KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(HandlePointer + 6), 0x10uLL, BugCheckParameter4);
        }
        _InterlockedExchangeAdd64(v24, 1uLL);
        _InterlockedOr(v86, 0);
        if ( *(_QWORD *)(v14 + 48) )
        {
          ExfUnblockPushLock(v14 + 48, 0LL);
        }
        KeLeaveCriticalRegionThread((__int64)v89);
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((__int64)HandlePointer, 1, 1, 1850237519);
        }
        v22 = (PVOID)(HandlePointer + 6);
        ClientToken = 0LL;
        v89 = v22;
        goto LABEL_49;
      }
    }
LABEL_181:
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    goto LABEL_182;
  }
  v18 = (volatile signed __int64 *)(a1 - 48);
  v19 = 0x1FFFFF;
  LODWORD(v90) = 0;
  v20 = 0;
  v93 = 0LL;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)v18, 1, 1, 1850237519);
  }
  ObpIncrPointerCount(v18);
  v21 = (_KPROCESS *)Object;
  v22 = Object;
  v89 = Object;
LABEL_50:
  v29 = v93;
  v30 = 0;
  if ( ((unsigned __int8)v90 & 4) == 0 )
  {
    v29 = 0;
  }
  LODWORD(v93) = v29;
  if ( !BugCheckParameter1 )
  {
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess(v21, 0, (__int64)v109);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64 *)v109, 0);
    }
    else
    {
      v30 = -1073741811;
    }
    ExReleaseRundownProtection_0(RunRef);
    ObfDereferenceObjectWithTag(v22, 'nHbO');
    return v30;
  }
  v31 = (_EX_RUNDOWN_REF *)(BugCheckParameter1 + 1112);
  v90 = (PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112);
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112)) )
  {
    goto LABEL_60;
  }
  v32 = *(_QWORD *)(BugCheckParameter1 + 1392);
  v105 = v32;
  if ( !v32 )
  {
    ExReleaseRundownProtection_0(v31);
LABEL_60:
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v109);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64 *)v109, 0);
    }
    ExReleaseRundownProtection_0(RunRef);
    ObfDereferenceObjectWithTag(v22, 'nHbO');
    return 3221225738LL;
  }
  v87 = v32 == ObpKernelHandleTable;
  if ( v92 )
  {
    v12 = v19;
  }
  if ( (a7 & 4) != 0 )
  {
    v33 = v20;
  }
  else
  {
    v33 = v20 & 0xC | a6 & 0xFFFFFDFF;
  }
  v34 = v33 | 8;
  if ( (a7 & 8) == 0 )
  {
    v34 = v33;
  }
  v106 = (__int64)v89 - 48;
  v35 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v106 + 24) ^ (unsigned __int64)BYTE1(v106)];
  v107 = v35;
  v36 = (_DWORD *)(v35 + 76);
  if ( (v12 & 0xF0000000) != 0 )
  {
    if ( v12 < 0 )
    {
      v12 |= *v36;
    }
    if ( (v12 & 0x40000000) != 0 )
    {
      v12 |= *(_DWORD *)(v35 + 80);
    }
    if ( (v12 & 0x20000000) != 0 )
    {
      v12 |= *(_DWORD *)(v35 + 84);
    }
    if ( (v12 & 0x10000000) != 0 )
    {
      v12 |= *(_DWORD *)(v35 + 88);
    }
    v12 &= 0xFFFFFFFu;
  }
  v37 = *(_DWORD *)(v35 + 92) | 0x1000000;
  v100 = 0LL;
  v38 = v12 & v37;
  v39 = 0LL;
  v40 = 0;
  v88 = v38;
  if ( (~v19 & v38) == 0 )
  {
    v41 = a8;
    v42 = v89;
LABEL_89:
    v43 = ObpIncrementHandleCountEx(
            2u,
            (__int64)&v88,
            (struct _KPROCESS *)BugCheckParameter1,
            (__int64)v42,
            v41,
            v34,
            0LL);
    v91 = v43;
LABEL_90:
    if ( v40 )
    {
      KiUnstackDetachProcess((__int64 *)v109, 0);
    }
    goto LABEL_92;
  }
  if ( (v20 & 8) == 0 && *(_UNKNOWN **)(v35 + 152) == &SeDefaultObjectMethod )
  {
    if ( KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v109);
      v40 = 1;
    }
    SeCreateAccessState(&v110, v111, v88, v36);
    v41 = a8;
    v42 = v89;
    v39 = &v110;
    v100 = &v110;
    v91 = ObpGrantAccess(2, (char *)v89, &v110, a8, v34, (ACCESS_MASK *)&v88);
    v43 = v91;
    if ( v91 < 0 )
    {
      goto LABEL_90;
    }
    goto LABEL_89;
  }
  v42 = v89;
  v43 = -1073741790;
  v91 = -1073741790;
LABEL_92:
  if ( (a7 & 1) != 0 )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v109);
    v44 = Handle;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( (MmVerifierData & 0x100) != 0 && !PreviousMode && !ObpIsKernelHandle((__int64)Handle, 0) )
    {
      VfCheckUserHandle(v46);
    }
    ObpCloseHandle((__int64)v44, PreviousMode);
    KiUnstackDetachProcess((__int64 *)v109, 0);
  }
  if ( v43 < 0 )
  {
    if ( v39 )
    {
      SepDeleteAccessState((__int64)v39);
      SeReleaseSubjectContext(&v39->SubjectSecurityContext);
    }
    ExReleaseRundownProtection_0(RunRef);
    ExReleaseRundownProtection_0(v90);
    ObfDereferenceObjectWithTag(v42, 'nHbO');
    return (unsigned int)v43;
  }
  v47 = (struct _SECURITY_SUBJECT_CONTEXT *)v100;
  v48 = v34;
  v99 = v34;
  if ( v100 )
  {
    v49 = v100->GenerateOnClose == 0;
    v99 = v34;
    if ( !v49 )
    {
      AuxData = v100->AuxData;
      v48 = v34 | 4;
      v99 = v34 | 4;
      LODWORD(v93) = AuxData[7];
    }
  }
  v51 = v89;
  *((_QWORD *)&v104 + 1) = &v104;
  *(_QWORD *)&v104 = &v104;
  if ( (*(_BYTE *)(v107 + 66) & 0x40) != 0 && *(_QWORD *)(v107 + 200) != v107 + 200 )
  {
    v52 = v87;
    v53 = BugCheckParameter1;
    v97 = v88;
    v91 = ObpPreInterceptHandleDuplicate((__int64)v89, v87, &v97, (__int64)Object, BugCheckParameter1, &v104);
    v54 = v91;
    if ( v91 < 0 )
    {
      ObpDecrementHandleCount((_KPROCESS *)v53, (__int64)v51 - 48);
      if ( v47 )
      {
        SepDeleteAccessState((__int64)v47);
        SeReleaseSubjectContext(v47 + 1);
      }
      ExReleaseRundownProtection_0(RunRef);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v53 + 1112));
      ObfDereferenceObjectWithTag(v51, 'nHbO');
      return v54;
    }
    v55 = v88;
    if ( !v52 )
    {
      v55 = v97;
    }
    v88 = v55;
  }
  if ( (unsigned int)Feature_3760352568__private_IsEnabledDeviceUsage() )
  {
    ObfReferenceObjectWithTag(v51, 'nHbO');
  }
  v56 = (((__int64)v51 - 48) << 16) & 0xFFFFFFFFFFF1FFFFuLL | ((unsigned __int64)(v48 & 7) << 17);
  v57 = v88 & 0x1FFFFFF;
  v103 = v88 & 0x1FFFFFF;
  v102 = v56;
  if ( (v48 & 8) != 0 )
  {
    v57 |= 0x2000000u;
  }
  v58 = v105;
  v102 = v56 | 1;
  LODWORD(v59) = 0;
  v60 = KeGetCurrentThread();
  LODWORD(v103) = v57;
  v90 = (PEX_RUNDOWN_REF)v60;
  --v60->KernelApcDisable;
  v61 = *(_BYTE *)(v58 + 44);
  if ( (v61 & 4) != 0 )
  {
    KeLeaveCriticalRegionThread((__int64)v60);
    v62 = 0LL;
LABEL_149:
    v77 = BugCheckParameter1;
    ObpDecrementHandleCount((_KPROCESS *)BugCheckParameter1, v106);
    v78 = v89;
    ObfDereferenceObjectWithTag(v89, 'nHbO');
    v79 = -1073741670;
    goto LABEL_150;
  }
  if ( (v61 & 1) != 0 )
  {
    Number = 0;
  }
  else
  {
    Number = KeGetPcr()->Prcb.Number;
  }
  v64 = ExpFreeListCount;
  v92 = ExpFreeListCount;
  v98 = Number;
LABEL_124:
  v65 = 0;
  LODWORD(v105) = *(_DWORD *)v58;
  v66 = Number;
  while ( 1 )
  {
    v67 = v58 + ((v66 + 1LL) << 6);
    if ( *(_QWORD *)(v67 + 8) )
    {
      break;
    }
LABEL_135:
    v71 = v66 + 1;
    ++v65;
    v72 = 0;
    if ( v71 != v64 )
    {
      v72 = v71;
    }
    v66 = v72;
    if ( v65 >= v64 )
    {
      HandleTableEntrySlow = 1;
      v74 = (unsigned __int64 *)(v58 + ((v98 + 1LL) << 6));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v58 + 56), 0);
      if ( (_DWORD)v105 == *(_DWORD *)v58 )
      {
        HandleTableEntrySlow = ExpAllocateHandleTableEntrySlow((unsigned int *)v58, v74);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v58 + 56), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v58 + 56));
      }
      KeAbPostRelease(v58 + 56);
      if ( HandleTableEntrySlow )
      {
        v64 = v92;
        Number = v98;
        goto LABEL_124;
      }
LABEL_147:
      KeLeaveCriticalRegionThread((__int64)v90);
      v62 = 0LL;
      goto LABEL_148;
    }
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v58 + ((v66 + 1LL) << 6)), 0);
  v68 = *(_QWORD *)(v67 + 8);
  if ( v68 )
  {
    v69 = *(_QWORD *)(v68 + 8);
    *(_QWORD *)(v67 + 8) = v69;
    if ( !v69 )
    {
      *(_QWORD *)(v67 + 16) = 0LL;
    }
    v70 = ++*(_DWORD *)(v67 + 24);
    if ( v70 > *(_DWORD *)(v67 + 28) )
    {
      *(_DWORD *)(v67 + 28) = v70;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v67, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v58 + ((v66 + 1LL) << 6)));
  }
  KeAbPostRelease(v58 + ((v66 + 1LL) << 6));
  if ( !v68 )
  {
    v64 = v92;
    goto LABEL_135;
  }
  v75 = (__int64)(v68 - (v68 & 0xFFFFFFFFFFFFF000uLL)) >> 4;
  v76 = *(_QWORD *)((v68 & 0xFFFFFFFFFFFFF000uLL) + 8);
  v59 = v76 + 4 * v75;
  if ( v93 && (unsigned int)ExpSetHandleExtraInfo(v58, v76 + 4 * v75, &v93) )
  {
    ExpFreeHandleTableEntry((unsigned int *)v58, v59, v68);
    LODWORD(v59) = 0;
    goto LABEL_147;
  }
  v82 = v90;
  if ( *(_QWORD *)(v58 + 96) )
  {
    ExpUpdateDebugInfo(v58, (__int64)v90, v59, 1);
  }
  *(_QWORD *)(v68 + 8) = v103;
  *(_QWORD *)v68 = v102;
  KeLeaveCriticalRegionThread((__int64)v82);
  v62 = v59;
  if ( !v59 )
  {
LABEL_148:
    v47 = (struct _SECURITY_SUBJECT_CONTEXT *)v100;
    goto LABEL_149;
  }
  v47 = (struct _SECURITY_SUBJECT_CONTEXT *)v100;
  if ( v100 )
  {
    v83 = 0LL;
    if ( (*(_BYTE *)(v106 + 26) & 0x20) != 0 )
    {
      v84 = (__int16 **)(v106 - ObpInfoMaskToOffset[*(_BYTE *)(v106 + 26) & 0x3F]);
      if ( v84 )
      {
        v83 = *v84;
      }
    }
    SeAuditHandleCreation((__int64)v100, (void *)v59, v83);
  }
  if ( (v99 & 4) != 0 )
  {
    if ( v47 )
    {
      ClientToken = v47[1].ClientToken;
      if ( !ClientToken )
      {
        ClientToken = v47[1].PrimaryToken;
      }
    }
    v85 = SeAuditingWithTokenForSubcategory(124, ClientToken);
    v77 = BugCheckParameter1;
    if ( v85 )
    {
      SeAuditHandleDuplication((__int64)Handle, v59, (__int64)Object, BugCheckParameter1);
      v79 = v91;
      v78 = v89;
      goto LABEL_150;
    }
  }
  else
  {
    v77 = BugCheckParameter1;
  }
  v79 = v91;
  v78 = v89;
LABEL_150:
  v80 = v87;
  v81 = v59 | 0xFFFFFFFF80000000uLL;
  if ( !v87 )
  {
    v81 = v62;
  }
  if ( v108 )
  {
    *v108 = v81;
  }
  if ( v47 )
  {
    SepDeleteAccessState((__int64)v47);
    SeReleaseSubjectContext(v47 + 1);
  }
  ExReleaseRundownProtection_0(RunRef);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v77 + 1112));
  if ( (__int128 *)v104 != &v104 )
  {
    ObpPostInterceptHandleDuplicate((__int64)v78, v80, v79, v88, &v104);
  }
  if ( (xmmword_140D1EAD0 & 0x40) != 0 && v79 >= 0 )
  {
    EtwTraceDuplicateHandle(
      (__int64)Handle,
      v81,
      (__int64)v78,
      *((_DWORD *)Object + 272),
      *(_DWORD *)(v77 + 1088),
      v107);
  }
  if ( (unsigned int)Feature_3760352568__private_IsEnabledDeviceUsage() )
  {
    ObfDereferenceObjectWithTag(v78, 'nHbO');
  }
  return (unsigned int)v79;
}
