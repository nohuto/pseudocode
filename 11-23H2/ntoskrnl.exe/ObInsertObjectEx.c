/*
 * XREFs of ObInsertObjectEx
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 *     EtwpAddUmRegEntry
 *     EtwpRealtimeConnect
 *     EtwpRegisterPrivateSession
 *     EtwpSetCoverageSamplerInformation
 *     ExCreateCallback
 *     ExpProfileCreate
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 *     IoCreateController
 *     MiCreateSectionCommon
 *     MiSessionObjectCreate
 *     MmCreateSpecialImageSection
 *     NtAllocateReserveObject
 *     NtCreateDebugObject
 *     NtCreateEvent
 *     NtCreateIoCompletion
 *     NtCreateIoRing
 *     NtCreateJobObject
 *     NtCreateKeyedEvent
 *     NtCreateLowBoxToken
 *     NtCreateMutant
 *     NtCreatePrivateNamespace
 *     NtCreateProcessStateChange
 *     NtCreateRegistryTransaction
 *     NtCreateSemaphore
 *     NtCreateThreadStateChange
 *     NtCreateTimer
 *     NtCreateTimer2
 *     NtCreateWaitCompletionPacket
 *     NtCreateWorkerFactory
 *     NtDuplicateToken
 *     NtFilterToken
 *     NtOpenThreadTokenEx
 *     NtQueryInformationToken
 *     ObCreateSymbolicLink
 *     ObInsertObject
 *     ObpCreateDirectoryObject
 *     PsCreateCpuPartition
 *     PspCreateActivityReference
 *     PspInsertProcess
 *     PspInsertThread
 *     SeCopyClientToken
 *     SeFilterToken
 *     SeGetLogonSessionToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateClientSecurityEx
 *     SepInitializationPhase1
 *     SeSubProcessToken
 *     WmipCreateGuidObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleasePushLockEx
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpAdjustCreatorAccessState
 *     ObpChargeQuotaForObject
 *     ObpCreateHandle
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 *     RtlpInterlockedPushEntrySList
 *     RtlValidSecurityDescriptor
 *     SeAssignSecurityEx2
 *     SeComputeAutoInheritByObjectTypeEx
 *     SeDeassignSecurity
 *     SeObjectCreateSaclAccessBits
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObInsertObjectEx(
        char *Object,
        struct _ACCESS_STATE *a2,
        int a3,
        int a4,
        char a5,
        PVOID *a6,
        __int64 *a7)
{
  __int64 v9; // rsi
  char *v10; // r14
  char *v11; // rdx
  unsigned __int64 v12; // rcx
  POBJECT_TYPE v13; // rbx
  char PreviousMode; // r12
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v16; // rax
  ULONG_PTR v17; // rax
  _BYTE *v18; // r13
  char *v19; // rax
  PSECURITY_DESCRIPTOR v20; // rdx
  int v21; // r13d
  PVOID v22; // r12
  void *v23; // rcx
  POBJECT_TYPE *v24; // rax
  int v25; // eax
  PVOID v26; // rcx
  int v27; // r12d
  void *v28; // rcx
  struct _KPRCB *v29; // rdx
  _GENERAL_LOOKASIDE *L; // rcx
  PACCESS_TOKEN v31; // r8
  _KPROCESS *v32; // rdx
  signed __int64 v33; // rax
  signed __int64 v34; // rtt
  PACCESS_TOKEN v35; // rcx
  int v37; // ecx
  unsigned int Handle; // ebx
  void *v39; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  _GENERAL_LOOKASIDE *P; // rcx
  PVOID v42; // r15
  struct _KTHREAD *v43; // rax
  char *v44; // rcx
  char *v45; // rax
  ULONG_PTR v46; // rcx
  _QWORD *ClientToken; // rax
  _QWORD *v48; // rax
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rbx
  _QWORD *PrimaryToken; // rax
  int v51; // [rsp+40h] [rbp-C0h]
  PVOID *v52; // [rsp+48h] [rbp-B8h]
  char v53; // [rsp+60h] [rbp-A0h]
  int v54; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID v55; // [rsp+68h] [rbp-98h]
  PVOID Objecta; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+78h] [rbp-88h]
  char *v58; // [rsp+80h] [rbp-80h]
  ULONG Index[2]; // [rsp+88h] [rbp-78h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+90h] [rbp-70h] BYREF
  struct _KTHREAD *v61; // [rsp+98h] [rbp-68h]
  _KPROCESS *Process; // [rsp+A0h] [rbp-60h]
  ULONG_PTR BugCheckParameter2; // [rsp+A8h] [rbp-58h]
  PVOID *v64; // [rsp+B0h] [rbp-50h]
  _QWORD *v65; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v66; // [rsp+C0h] [rbp-40h]
  struct _LIST_ENTRY *Flink; // [rsp+D0h] [rbp-30h]
  struct _KTHREAD *v68; // [rsp+D8h] [rbp-28h]
  _QWORD v69[20]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v70[28]; // [rsp+180h] [rbp+80h] BYREF

  v54 = a3;
  Objecta = Object;
  v64 = a6;
  v57 = a4;
  memset(v70, 0, sizeof(v70));
  memset(v69, 0, sizeof(v69));
  v9 = *((_QWORD *)Object - 2);
  v10 = Object - 48;
  v11 = 0LL;
  v12 = (unsigned __int8)*(Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8);
  v58 = 0LL;
  v13 = (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v12];
  if ( (*(Object - 22) & 2) != 0 )
  {
    v44 = (char *)ObpInfoMaskToOffset[*(Object - 22) & 3];
    v45 = (char *)(v10 - v44);
    if ( v10 != v44 )
    {
      v11 = v45 + 8;
      v58 = v45 + 8;
    }
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v53 = PreviousMode;
  if ( (v13->TypeInfo.ObjectTypeFlags & 8) == 0 && !v11 && !*(_QWORD *)(v9 + 32) )
  {
    *((_QWORD *)v10 + 4) = 0LL;
    if ( a7 )
    {
      v37 = v57 + 1;
      v52 = v64;
      *a7 = 0LL;
      Handle = ObpCreateHandle(0, Object, v54, 0LL, v37, *(_DWORD *)v9, PreviousMode, 0LL, 0, v52, a7);
    }
    else
    {
      Handle = 0;
    }
    v39 = *(void **)(v9 + 32);
    if ( v39 )
    {
      SeReleaseSecurityDescriptor(v39, *(_BYTE *)(v9 + 16), 1);
      *(_QWORD *)(v9 + 32) = 0LL;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    P = CurrentPrcb->PPLookasideList[4].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses,
          P = CurrentPrcb->PPLookasideList[4].L,
          ++P->TotalFrees,
          LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      RtlpInterlockedPushEntrySList(&P->ListHead, (PSLIST_ENTRY)v9);
      ObfDereferenceObject(Object);
      return Handle;
    }
    else
    {
      ++P->FreeMisses;
      ((void (__fastcall *)(__int64))P->FreeEx)(v9);
      ObfDereferenceObject(Object);
      return Handle;
    }
  }
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    a2 = (struct _ACCESS_STATE *)v69;
    v61 = CurrentThread;
    v66 = 0LL;
    Process = CurrentThread->ApcState.Process;
    Flink = Process[1].Header.WaitListHead.Flink;
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v68 = KeGetCurrentThread();
      --v68->KernelApcDisable;
      BugCheckParameter2 = (ULONG_PTR)&CurrentThread[1].WaitBlockList;
      ExAcquirePushLockSharedEx((PULONG_PTR)&CurrentThread[1].WaitBlockList, 0);
      if ( (*(_DWORD *)(&v61[1].SwapListEntry + 1) & 8) != 0 )
      {
        v55 = (PVOID)(*(_QWORD *)((char *)&v61[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v55, 'uSeS');
        LODWORD(v66) = *((_DWORD *)&v61[1].0 + 1) & 3;
      }
      else
      {
        v55 = 0LL;
      }
      v46 = BugCheckParameter2;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
        v46 = BugCheckParameter2;
      }
      KeAbPostRelease(v46);
      KeLeaveCriticalRegionThread((__int64)v68);
      v16 = v55;
    }
    else
    {
      v16 = 0LL;
      v55 = 0LL;
    }
    v65 = v16;
    v17 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x75536553u);
    *((_QWORD *)&v66 + 1) = v17;
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      if ( v17 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 1144) + 284LL));
        if ( *((_QWORD *)&v66 + 1) == SepTokenLeakToken )
        {
          __debugbreak();
        }
        v48 = v65;
      }
      else
      {
        v48 = v55;
      }
      if ( v48 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v48[143] + 284LL));
        if ( v65 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    LODWORD(v55) = SepCreateAccessStateFromSubjectContext(
                     &v65,
                     v69,
                     v70,
                     v54,
                     &v13->TypeInfo.GenericMapping.GenericRead);
    if ( (int)v55 < 0 )
    {
      ObfDereferenceObject(Object);
      return (unsigned int)v55;
    }
  }
  v18 = *(_BYTE **)(v9 + 32);
  a2->SecurityDescriptor = v18;
  if ( v18 )
  {
    if ( !RtlValidSecurityDescriptor(v18) )
    {
      ObfDereferenceObject(Objecta);
      if ( a2 == (struct _ACCESS_STATE *)v69 )
      {
        SepDeleteAccessState((__int64)a2);
        SeReleaseSubjectContext(&a2->SubjectSecurityContext);
      }
      return 3221225593LL;
    }
    if ( (v18[2] & 0x10) != 0 && (a2->PreviouslyGrantedAccess & 0x1000000) == 0 )
    {
      a2->RemainingDesiredAccess |= SeObjectCreateSaclAccessBits(v18);
    }
  }
  v19 = v58;
  if ( !v58 && ((v13->TypeInfo.ObjectTypeFlags & 8) != 0 || *(_QWORD *)(v9 + 32)) )
  {
    v20 = a2->SecurityDescriptor;
    Index[1] = 0;
    v54 = 0;
    SecurityDescriptor = 0LL;
    Index[0] = 8;
    v21 = SeComputeAutoInheritByObjectTypeEx((__int64)v13, (__int64)v20, 0LL, &v54, Index);
    if ( v21 < 0 )
    {
      v22 = Objecta;
    }
    else
    {
      v54 |= 16 * (a5 & 1);
      v21 = SeAssignSecurityEx2(
              0LL,
              (_OWORD *)a2->SecurityDescriptor,
              &SecurityDescriptor,
              0LL,
              v13 == ObpDirectoryObjectType,
              v54,
              Index,
              (__int64)&a2->SubjectSecurityContext,
              &v13->TypeInfo.GenericMapping);
      if ( v21 < 0 )
      {
        p_SubjectSecurityContext = &a2->SubjectSecurityContext;
        v22 = Objecta;
        goto LABEL_92;
      }
      v22 = Objecta;
      LOBYTE(v51) = KeGetCurrentThread()->PreviousMode;
      v21 = v13->TypeInfo.SecurityProcedure(
              Objecta,
              AssignSecurityDescriptor,
              0LL,
              SecurityDescriptor,
              0LL,
              0LL,
              PagedPool,
              &v13->TypeInfo.GenericMapping,
              v51);
      if ( v21 >= 0 )
      {
        v23 = *(void **)(v9 + 32);
        if ( *(_BYTE *)(v9 + 16) <= 1u && v23 )
        {
          ExFreePoolWithTag(v23, 0);
        }
        PreviousMode = v53;
        v19 = v58;
        *(_QWORD *)(v9 + 32) = 0LL;
        a2->SecurityDescriptor = 0LL;
        goto LABEL_19;
      }
      SeDeassignSecurity(&SecurityDescriptor);
    }
    p_SubjectSecurityContext = &a2->SubjectSecurityContext;
LABEL_92:
    ObfDereferenceObject(v22);
    if ( a2 == (struct _ACCESS_STATE *)v69 )
    {
      SepDeleteAccessState((__int64)a2);
      SeReleaseSubjectContext(p_SubjectSecurityContext);
    }
    return (unsigned int)v21;
  }
LABEL_19:
  *((_QWORD *)v10 + 4) = 0LL;
  if ( a7 )
  {
    *a7 = 0LL;
    if ( v19 )
    {
      v24 = (POBJECT_TYPE *)v9;
    }
    else
    {
      v24 = 0LL;
    }
    v25 = ObpCreateHandle(0, (char *)Objecta, 0, (__int64)a2, v57 + 1, *(_DWORD *)v9, PreviousMode, v24, 0, v64, a7);
    v26 = Objecta;
    v27 = v25;
    goto LABEL_23;
  }
  if ( a2 == (struct _ACCESS_STATE *)v69 )
  {
    v42 = Objecta;
    goto LABEL_52;
  }
  if ( (*(_DWORD *)v9 & 0x400) != 0 )
  {
    PreviousMode = 1;
  }
  v42 = Objecta;
  v27 = ObpAdjustCreatorAccessState(a2, PreviousMode, v13, (__int64)Objecta);
  if ( v27 >= 0 )
  {
LABEL_52:
    v43 = KeGetCurrentThread();
    --v43->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v10 + 2, 0);
    v27 = ObpChargeQuotaForObject((__int64)v10, KeGetCurrentThread()->ApcState.Process);
    ExReleasePushLockEx((_QWORD *)v10 + 2, 0LL);
    KeLeaveCriticalRegion();
    if ( v27 >= 0 )
    {
      goto LABEL_24;
    }
  }
  v26 = v42;
LABEL_23:
  ObfDereferenceObject(v26);
LABEL_24:
  v28 = *(void **)(v9 + 32);
  if ( v28 )
  {
    SeReleaseSecurityDescriptor(v28, *(_BYTE *)(v9 + 16), 1);
    *(_QWORD *)(v9 + 32) = 0LL;
  }
  v29 = KeGetCurrentPrcb();
  L = v29->PPLookasideList[4].P;
  ++L->TotalFrees;
  if ( LOWORD(L->ListHead.Alignment) < L->Depth
    || (++L->FreeMisses, L = v29->PPLookasideList[4].L, ++L->TotalFrees, LOWORD(L->ListHead.Alignment) < L->Depth) )
  {
    RtlpInterlockedPushEntrySList(&L->ListHead, (PSLIST_ENTRY)v9);
  }
  else
  {
    ++L->FreeMisses;
    ((void (__fastcall *)(__int64))L->FreeEx)(v9);
  }
  if ( a2 == (struct _ACCESS_STATE *)v69 )
  {
    SepDeleteAccessState((__int64)a2);
    if ( HIDWORD(NlsMbOemCodePageTag) )
    {
      PrimaryToken = a2->SubjectSecurityContext.PrimaryToken;
      if ( PrimaryToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
        if ( a2->SubjectSecurityContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      ClientToken = a2->SubjectSecurityContext.ClientToken;
      if ( ClientToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
        if ( a2->SubjectSecurityContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v31 = a2->SubjectSecurityContext.PrimaryToken;
    v32 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v32[1].Affinity.StaticBitmap[5]);
    v33 = v32[1].Affinity.StaticBitmap[5];
    if ( ((unsigned __int64)v31 ^ v33) >= 0xF )
    {
LABEL_69:
      ObfDereferenceObjectWithTag(v31, 'uSeS');
    }
    else
    {
      while ( 1 )
      {
        v34 = v33;
        v33 = _InterlockedCompareExchange64((volatile signed __int64 *)&v32[1].Affinity.StaticBitmap[5], v33 + 1, v33);
        if ( v34 == v33 )
        {
          break;
        }
        if ( ((unsigned __int64)v31 ^ v33) >= 0xF )
        {
          goto LABEL_69;
        }
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((_SINGLE_LIST_ENTRY *)v31 - 6, 0, 1, 1968399699);
      }
    }
    v35 = a2->SubjectSecurityContext.ClientToken;
    a2->SubjectSecurityContext.PrimaryToken = 0LL;
    if ( v35 )
    {
      ObfDereferenceObjectWithTag(v35, 'uSeS');
    }
    a2->SubjectSecurityContext.ClientToken = 0LL;
  }
  return (unsigned int)v27;
}
