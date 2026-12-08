/*
 * XREFs of NtNotifyChangeMultipleKeys
 * Callers:
 *     NtNotifyChangeKey
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmObReferenceObjectByName
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePostBlock
 *     CmpCleanupParseContext
 *     CmpFreePostBlock
 *     CmpInitializeThreadInfo
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpNotifyChangeKey
 *     CmpReleaseShutdownRundown
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     ExAcquireFastMutexUnsafe
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseFastMutexUnsafe
 *     Feature_2736500026__private_IsEnabledDeviceUsage
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeApc
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 */

NTSTATUS NtNotifyChangeMultipleKeys(
        HANDLE MasterKeyHandle,
        ULONG Count,
        OBJECT_ATTRIBUTES SubordinateObjects[],
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        PVOID Buffer,
        ULONG BufferSize,
        BOOLEAN Asynchronous)
{
  _QWORD *v14; // r15
  NTSTATUS v15; // esi
  __int64 v16; // r8
  KPROCESSOR_MODE PreviousMode; // cl
  int v18; // r14d
  _KPROCESS *Process; // rcx
  __int16 v20; // ax
  bool v21; // zf
  char v22; // al
  unsigned __int8 v23; // si
  unsigned __int64 *v25; // rbx
  __int64 v26; // r9
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) PostBlock; // rax
  __int64 v28; // r14
  int v29; // esi
  void *v30; // rcx
  PVOID v31; // rsi
  int v32; // ecx
  _QWORD *v33; // rax
  struct _KTHREAD *CurrentThread; // rdx
  void *v35; // r8
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // rcx
  unsigned __int64 *v39; // rsi
  __int64 *v40; // rax
  __int64 *v41; // r12
  unsigned __int64 *v42; // rsi
  __int64 *v43; // rax
  __int64 *v44; // r12
  int v45; // r12d
  unsigned __int64 *v46; // rsi
  __int64 *v47; // rax
  __int64 *v48; // r12
  unsigned __int64 *v49; // rsi
  __int64 *v50; // rax
  __int64 *v51; // r12
  unsigned __int64 *v52; // rbx
  __int64 *v53; // rax
  __int64 *v54; // rsi
  _QWORD *v55; // rbx
  _EX_RUNDOWN_REF *v56; // r14
  _EX_RUNDOWN_REF *v57; // r14
  _EX_RUNDOWN_REF *v58; // r14
  ULONG v59; // ebx
  unsigned __int64 v60; // rcx
  _EX_RUNDOWN_REF *v61; // r12
  __int64 v62; // rcx
  _QWORD *v63; // rax
  void *CurrentIrql; // r11
  __int64 v65; // rdx
  _QWORD *v66; // rax
  unsigned __int8 v67; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v70; // edx
  _EX_RUNDOWN_REF *v71; // r12
  _EX_RUNDOWN_REF *v72; // r12
  unsigned __int64 v73; // rcx
  NTSTATUS v74; // eax
  unsigned __int8 v75; // si
  __int64 v76; // rax
  _QWORD *v77; // rcx
  _QWORD *v78; // rcx
  __int64 v79; // rdx
  _QWORD **v80; // rax
  _QWORD *v81; // r8
  _QWORD *v82; // rcx
  __int64 v83; // rdx
  _QWORD *v84; // rcx
  __int64 v85; // rax
  _QWORD *v86; // rcx
  __int64 v87; // rdx
  _QWORD *v88; // rcx
  unsigned __int8 v89; // al
  struct _KPRCB *v90; // r9
  _DWORD *v91; // r8
  int v92; // eax
  PIO_STATUS_BLOCK v93; // rax
  BOOLEAN v94; // bl
  _EX_RUNDOWN_REF *v95; // r10
  __int64 v96; // rax
  _QWORD *v97; // rcx
  _QWORD *v98; // rcx
  __int64 v99; // rdx
  _QWORD **v100; // rax
  _QWORD *v101; // r8
  _QWORD *v102; // rcx
  __int64 v103; // rdx
  _QWORD *v104; // rcx
  __int64 v105; // rax
  _QWORD *v106; // rcx
  __int64 v107; // rdx
  _QWORD *v108; // rcx
  unsigned __int8 v109; // al
  struct _KPRCB *v110; // r9
  _DWORD *v111; // r8
  int v112; // eax
  unsigned __int64 v113; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-218h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-218h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-210h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-210h]
  BOOLEAN v118; // [rsp+40h] [rbp-1F8h]
  KPROCESSOR_MODE AccessMode; // [rsp+41h] [rbp-1F7h]
  bool v120; // [rsp+42h] [rbp-1F6h]
  bool v121; // [rsp+43h] [rbp-1F5h]
  unsigned __int8 v122; // [rsp+44h] [rbp-1F4h]
  PVOID v123; // [rsp+48h] [rbp-1F0h] BYREF
  int v124; // [rsp+50h] [rbp-1E8h]
  _EX_RUNDOWN_REF *v125; // [rsp+58h] [rbp-1E0h]
  PVOID Object; // [rsp+60h] [rbp-1D8h] BYREF
  ULONG v127; // [rsp+68h] [rbp-1D0h]
  HANDLE Handle; // [rsp+70h] [rbp-1C8h]
  PVOID v129; // [rsp+78h] [rbp-1C0h]
  PVOID v130; // [rsp+80h] [rbp-1B8h] BYREF
  PIO_STATUS_BLOCK v131; // [rsp+88h] [rbp-1B0h]
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) v132; // [rsp+90h] [rbp-1A8h]
  __int128 v133; // [rsp+98h] [rbp-1A0h] BYREF
  _QWORD *v134; // [rsp+A8h] [rbp-190h]
  int v135; // [rsp+B0h] [rbp-188h]
  _OWORD v136[19]; // [rsp+C0h] [rbp-178h] BYREF

  Handle = Event;
  v132 = SubordinateObjects;
  v127 = Count;
  v130 = MasterKeyHandle;
  v131 = IoStatusBlock;
  v133 = 0LL;
  v123 = 0LL;
  v129 = 0LL;
  v14 = 0LL;
  v134 = 0LL;
  v124 = 1;
  memset(v136, 0, 0x128uLL);
  v122 = 0;
  v125 = 0LL;
  v135 = 0;
  CmpInitializeThreadInfo((__int64)&v133);
  v118 = CmpAcquireShutdownRundown();
  if ( v118 )
  {
    v16 = 1LL;
    if ( Count > 1 )
    {
      goto LABEL_10;
    }
    v121 = Count == 1;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    AccessMode = PreviousMode;
    if ( PreviousMode )
    {
      if ( (CompletionFilter & 0x10000000) != 0 )
      {
        if ( Asynchronous && !ApcRoutine && Event )
        {
          v18 = 4;
          v124 = 4;
          goto LABEL_27;
        }
LABEL_10:
        CmpReleaseShutdownRundown();
        v15 = STATUS_INVALID_PARAMETER;
        goto LABEL_229;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( !Process[1].Affinity.StaticBitmap[30] )
      {
        goto LABEL_16;
      }
      v20 = WORD2(Process[2].Affinity.StaticBitmap[20]);
      if ( v20 == 332 || (v21 = v20 == 452, v22 = 0, v21) )
      {
        v22 = 1;
      }
      v23 = 1;
      if ( !v22 )
      {
LABEL_16:
        v23 = 0;
      }
      v122 = v23;
      ProbeForWrite(IoStatusBlock, 8 * (v23 ^ 1LL) + 8, 4u);
      ProbeForWrite(Buffer, BufferSize, 4u);
      if ( v23 )
      {
        IoStatusBlock->Pointer = (PVOID)259;
      }
      else
      {
        IoStatusBlock->Status = STATUS_PENDING;
        IoStatusBlock->Information = 0LL;
      }
      PreviousMode = AccessMode;
      if ( Asynchronous )
      {
        v18 = 2;
        v124 = 2;
      }
      else
      {
        v18 = v124;
      }
    }
    else if ( Asynchronous )
    {
      v18 = 3;
      v124 = 3;
      if ( Count )
      {
        CmpReleaseShutdownRundown();
        CmCleanupThreadInfo((__int64 *)&v133);
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v18 = 1;
    }
LABEL_27:
    if ( CompletionFilter != (CompletionFilter & 0x1000000F) )
    {
      v15 = STATUS_INVALID_PARAMETER;
      goto LABEL_228;
    }
    v15 = CmObReferenceObjectByHandle(v130, 0x10u, v16, PreviousMode, &v123, 0LL);
    if ( v15 < 0 )
    {
      goto LABEL_228;
    }
    v25 = 0LL;
    Object = 0LL;
    if ( Count == 1 )
    {
      LODWORD(v136[6]) = -1;
      *((_QWORD *)&v136[9] + 1) = &v136[9];
      *(_QWORD *)&v136[9] = &v136[9];
      memset((char *)&v136[13] + 8, 0, 0x50uLL);
      v15 = CmObReferenceObjectByName((__int64)v132, 0LL, 16, v26, AccessMode, (__int64)v136, &Object);
      CmpCleanupParseContext((__int64)v136, 0);
      if ( v15 < 0 )
      {
        goto LABEL_226;
      }
      v25 = (unsigned __int64 *)Object;
      if ( *(_QWORD *)(*((_QWORD *)v123 + 1) + 32LL) == *(_QWORD *)(*((_QWORD *)Object + 1) + 32LL) )
      {
        ObfDereferenceObject(Object);
        v15 = STATUS_INVALID_PARAMETER;
        goto LABEL_226;
      }
    }
    PostBlock = (OBJECT_ATTRIBUTES *)CmpAllocatePostBlock(v18, 0x10000, 0LL, 0LL);
    v28 = (__int64)PostBlock;
    v132 = PostBlock;
    if ( !PostBlock )
    {
      if ( Count == 1 )
      {
        ObfDereferenceObject(v25);
      }
      goto LABEL_37;
    }
    v29 = v124;
    if ( Count == 1 )
    {
      v14 = CmpAllocatePostBlock(v124, 0, (__int64)v25, (__int64)PostBlock);
      v134 = v14;
      if ( !v14 )
      {
        ObfDereferenceObject(v25);
        CmpFreePostBlock((PVOID)v28);
LABEL_37:
        v15 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_226;
      }
    }
    if ( v29 == 1 )
    {
      v31 = 0LL;
    }
    else
    {
      if ( Handle )
      {
        v130 = 0LL;
        v15 = ObReferenceObjectByHandle(Handle, 2u, (POBJECT_TYPE)ExEventObjectType, AccessMode, &v130, 0LL);
        v129 = v130;
        if ( v15 < 0 )
        {
          if ( Count != 1 )
          {
LABEL_46:
            v30 = (void *)v28;
LABEL_47:
            CmpFreePostBlock(v30);
            goto LABEL_226;
          }
LABEL_45:
          CmpFreePostBlock(v14);
          goto LABEL_46;
        }
        v31 = v130;
        KeResetEvent((PRKEVENT)v130);
      }
      else
      {
        v31 = 0LL;
      }
      v32 = v124;
      v33 = *(_QWORD **)(v28 + 64);
      if ( v124 == 2 )
      {
        v33[13] = v131;
        *(_QWORD *)(*(_QWORD *)(v28 + 64) + 8LL) = v31;
        CurrentThread = KeGetCurrentThread();
        v35 = AlpcMessageDeleteProcedure;
        if ( ApcRoutine )
        {
          v35 = ApcRoutine;
        }
        KeInitializeApc(
          *(_QWORD *)(v28 + 64) + 16LL,
          CurrentThread,
          2,
          (__int64)CmpPostApc,
          (__int64)CmpPostApcRunDown,
          (__int64)v35,
          ApcRoutine != 0LL ? AccessMode : 0,
          (__int64)ApcContext);
        v25 = (unsigned __int64 *)Object;
      }
      else
      {
        *v33 = v31;
        if ( v32 != 4 )
        {
          *(_QWORD *)(*(_QWORD *)(v28 + 64) + 8LL) = ApcRoutine;
          *(_DWORD *)(*(_QWORD *)(v28 + 64) + 16LL) = (_DWORD)ApcContext;
        }
      }
    }
    CmpLockRegistry();
    v36 = *((_QWORD *)v123 + 1);
    if ( Count == 1 )
    {
      CmpLockTwoKcbsShared(v36, v25[1]);
    }
    else
    {
      CmpLockKcbShared(v36);
    }
    if ( !CmpIsKeyDeletedForKeyBody((__int64)v123, 0LL) )
    {
      if ( Count != 1 )
      {
        goto LABEL_84;
      }
      if ( !CmpIsKeyDeletedForKeyBody((__int64)v25, 0LL) )
      {
        Handle = v123;
        v37 = *(_QWORD *)(*((_QWORD *)v123 + 1) + 32LL);
        v38 = *(_QWORD *)(v25[1] + 32);
        if ( v37 != v38 )
        {
          if ( v37 >= v38 )
          {
            v46 = (unsigned __int64 *)(v38 + 1680);
            v47 = (__int64 *)KeAbPreAcquire(v38 + 1680, 0LL);
            v48 = v47;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v46, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v46, v47, (__int64)v46);
            }
            if ( v48 )
            {
              *((_BYTE *)v48 + 18) = 1;
            }
            v49 = (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)Handle + 1) + 32LL) + 1680LL);
            v50 = (__int64 *)KeAbPreAcquire((__int64)v49, 0LL);
            v51 = v50;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v49, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v49, v50, (__int64)v49);
            }
            if ( v51 )
            {
              *((_BYTE *)v51 + 18) = 1;
            }
            v45 = 3;
          }
          else
          {
            v39 = (unsigned __int64 *)(v37 + 1680);
            v40 = (__int64 *)KeAbPreAcquire((__int64)v39, 0LL);
            v41 = v40;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v39, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v39, v40, (__int64)v39);
            }
            if ( v41 )
            {
              *((_BYTE *)v41 + 18) = 1;
            }
            v42 = (unsigned __int64 *)(*(_QWORD *)(v25[1] + 32) + 1680LL);
            v43 = (__int64 *)KeAbPreAcquire((__int64)v42, 0LL);
            v44 = v43;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v42, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v42, v43, (__int64)v42);
            }
            if ( v44 )
            {
              *((_BYTE *)v44 + 18) = 1;
            }
            v45 = 2;
          }
          v125 = *(_EX_RUNDOWN_REF **)(v25[1] + 32);
          goto LABEL_89;
        }
LABEL_84:
        v52 = (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)v123 + 1) + 32LL) + 1680LL);
        v53 = (__int64 *)KeAbPreAcquire((__int64)v52, 0LL);
        v54 = v53;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v52, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v52, v53, (__int64)v52);
        }
        if ( v54 )
        {
          *((_BYTE *)v54 + 18) = 1;
        }
        v45 = 1;
LABEL_89:
        ExAcquireFastMutexUnsafe(&CmpPostLock);
        v55 = v123;
        v15 = CmpNotifyChangeKey(
                (__int64)v123,
                (_QWORD *)v28,
                CompletionFilter,
                WatchTree,
                (__int64)Timeout,
                (__int64)HandleInformation,
                v28);
        if ( v15 < 0 )
        {
          ExReleaseFastMutexUnsafe(&CmpPostLock);
          if ( v45 == 1 )
          {
            v56 = *(_EX_RUNDOWN_REF **)(v55[1] + 32LL);
          }
          else if ( v45 == 2 )
          {
            v57 = v125;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v125[210], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v57 + 210);
            }
            KeAbPostRelease((ULONG_PTR)&v57[210]);
            v56 = *(_EX_RUNDOWN_REF **)(*((_QWORD *)v123 + 1) + 32LL);
          }
          else
          {
            v58 = *(_EX_RUNDOWN_REF **)(*((_QWORD *)v123 + 1) + 32LL);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v58[210], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v58 + 210);
            }
            KeAbPostRelease((ULONG_PTR)&v58[210]);
            v56 = v125;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v56[210], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v56 + 210);
          }
          KeAbPostRelease((ULONG_PTR)&v56[210]);
          v59 = v127;
          v60 = *((_QWORD *)v123 + 1);
          if ( v127 == 1 )
          {
            CmpUnlockTwoKcbs(v60, *((_QWORD *)Object + 1));
          }
          else
          {
            CmpUnlockKcb(v60);
          }
          CmpUnlockRegistry();
          if ( v129 )
          {
            ObfDereferenceObject(v129);
          }
          if ( v59 != 1 )
          {
            goto LABEL_226;
          }
          v30 = v14;
          goto LABEL_47;
        }
        v120 = v121;
        if ( v127 == 1 )
        {
          ObfReferenceObject(Object);
          if ( v15 )
          {
            v15 = CmpNotifyChangeKey(
                    (__int64)Object,
                    v14,
                    CompletionFilter,
                    WatchTree,
                    (__int64)Timeouta,
                    (__int64)HandleInformationa,
                    v28);
            v120 = v121;
            if ( v15 < 0 )
            {
              v62 = *(_QWORD *)v28;
              v63 = *(_QWORD **)(v28 + 8);
              if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
              {
                goto LABEL_215;
              }
              if ( *v63 != v28 )
              {
                goto LABEL_215;
              }
              *v63 = v62;
              *(_QWORD *)(v62 + 8) = v63;
              CurrentIrql = (void *)KeGetCurrentIrql();
              Handle = CurrentIrql;
              __writecr8(1uLL);
              v65 = *(_QWORD *)(v28 + 16);
              v66 = *(_QWORD **)(v28 + 24);
              if ( *(_QWORD *)(v65 + 8) != v28 + 16 || *v66 != v28 + 16 )
              {
                goto LABEL_215;
              }
              *v66 = v65;
              *(_QWORD *)(v65 + 8) = v66;
              if ( (_DWORD)KiIrqlFlags )
              {
                v67 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && v67 <= 0xFu
                  && (unsigned __int8)CurrentIrql <= 0xFu
                  && v67 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = CurrentPrcb->SchedulerAssist;
                  v70 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
                  v21 = (v70 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v70;
                  if ( v21 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                    LOBYTE(CurrentIrql) = (_BYTE)Handle;
                  }
                }
              }
              __writecr8((unsigned __int8)CurrentIrql);
              v120 = v121;
            }
          }
          else
          {
            CmpFreePostBlock(v14);
            v120 = 0;
          }
        }
        ExReleaseFastMutexUnsafe(&CmpPostLock);
        if ( v45 != 1 )
        {
          if ( v45 != 2 )
          {
            v72 = *(_EX_RUNDOWN_REF **)(*((_QWORD *)v123 + 1) + 32LL);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v72[210], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v72 + 210);
            }
            KeAbPostRelease((ULONG_PTR)&v72[210]);
            v61 = v125;
LABEL_133:
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v61[210], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v61 + 210);
            }
            KeAbPostRelease((ULONG_PTR)&v61[210]);
            v73 = *((_QWORD *)v123 + 1);
            if ( v127 == 1 )
            {
              CmpUnlockTwoKcbs(v73, *((_QWORD *)Object + 1));
            }
            else
            {
              CmpUnlockKcb(v73);
            }
            CmpUnlockRegistry();
            if ( Object )
            {
              ObfDereferenceObject(Object);
            }
            if ( v15 < 0 )
            {
              CmpFreePostBlock((PVOID)v28);
              if ( v129 )
              {
                ObfDereferenceObject(v129);
              }
              goto LABEL_226;
            }
            if ( v124 == 1 )
            {
              CmpReleaseShutdownRundown();
              v118 = 0;
              v74 = KeWaitForSingleObject(*(PVOID *)(v28 + 64), Executive, AccessMode, 1u, 0LL);
              v15 = v74;
              if ( v74 == STATUS_ALERTED || v74 == STATUS_USER_APC )
              {
                CmpLockRegistry();
                ExAcquireFastMutexUnsafe(&CmpPostLock);
                v95 = (_EX_RUNDOWN_REF *)KeGetCurrentIrql();
                v125 = v95;
                __writecr8(1uLL);
                if ( v120 )
                {
                  v21 = (unsigned int)Feature_2736500026__private_IsEnabledDeviceUsage() == 0;
                  v96 = *v14;
                  if ( v21 )
                  {
                    if ( v96 )
                    {
                      v102 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v96 + 8) != v14 || (_QWORD *)*v102 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v102 = v96;
                      *(_QWORD *)(v96 + 8) = v102;
                    }
                    v103 = v14[2];
                    v104 = (_QWORD *)v14[3];
                    if ( *(_QWORD **)(v103 + 8) != v14 + 2 || (_QWORD *)*v104 != v14 + 2 )
                    {
                      goto LABEL_215;
                    }
                    *v104 = v103;
                    *(_QWORD *)(v103 + 8) = v104;
                  }
                  else
                  {
                    if ( v96 )
                    {
                      v97 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v96 + 8) != v14 || (_QWORD *)*v97 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v97 = v96;
                      *(_QWORD *)(v96 + 8) = v97;
                      *v14 = 0LL;
                      v14[1] = 0LL;
                    }
                    v98 = v14 + 2;
                    v99 = v14[2];
                    v100 = (_QWORD **)(v14 + 3);
                    if ( v99 || *v100 )
                    {
                      v101 = *v100;
                      if ( *(_QWORD **)(v99 + 8) != v98 || (_QWORD *)*v101 != v98 )
                      {
                        goto LABEL_215;
                      }
                      *v101 = v99;
                      *(_QWORD *)(v99 + 8) = v101;
                      *v98 = 0LL;
                      *v100 = 0LL;
                    }
                  }
                  LOBYTE(v95) = (_BYTE)v125;
                }
                v105 = *(_QWORD *)v28;
                if ( *(_QWORD *)v28 )
                {
                  v106 = *(_QWORD **)(v28 + 8);
                  if ( *(_QWORD *)(v105 + 8) != v28 || *v106 != v28 )
                  {
                    goto LABEL_215;
                  }
                  *v106 = v105;
                  *(_QWORD *)(v105 + 8) = v106;
                }
                v107 = *(_QWORD *)(v28 + 16);
                v108 = *(_QWORD **)(v28 + 24);
                if ( *(_QWORD *)(v107 + 8) == v28 + 16 && *v108 == v28 + 16 )
                {
                  *v108 = v107;
                  *(_QWORD *)(v107 + 8) = v108;
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v109 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                      && v109 <= 0xFu
                      && (unsigned __int8)v95 <= 0xFu
                      && v109 >= 2u )
                    {
                      v110 = KeGetCurrentPrcb();
                      v111 = v110->SchedulerAssist;
                      v112 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v95 + 1));
                      v21 = (v112 & v111[5]) == 0;
                      v111[5] &= v112;
                      if ( v21 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v110);
                      }
                    }
                  }
                  __writecr8((unsigned __int8)v125);
                  ExReleaseFastMutexUnsafe(&CmpPostLock);
                  CmpUnlockRegistry();
                  if ( !v120 )
                  {
                    goto LABEL_46;
                  }
                  goto LABEL_45;
                }
              }
              else
              {
                CmpLockRegistry();
                ExAcquireFastMutexUnsafe(&CmpPostLock);
                v75 = KeGetCurrentIrql();
                __writecr8(1uLL);
                if ( v120 )
                {
                  v21 = (unsigned int)Feature_2736500026__private_IsEnabledDeviceUsage() == 0;
                  v76 = *v14;
                  if ( v21 )
                  {
                    if ( v76 )
                    {
                      v82 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v76 + 8) != v14 || (_QWORD *)*v82 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v82 = v76;
                      *(_QWORD *)(v76 + 8) = v82;
                    }
                    v83 = v14[2];
                    v84 = (_QWORD *)v14[3];
                    if ( *(_QWORD **)(v83 + 8) != v14 + 2 || (_QWORD *)*v84 != v14 + 2 )
                    {
                      goto LABEL_215;
                    }
                    *v84 = v83;
                    *(_QWORD *)(v83 + 8) = v84;
                  }
                  else
                  {
                    if ( v76 )
                    {
                      v77 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v76 + 8) != v14 || (_QWORD *)*v77 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v77 = v76;
                      *(_QWORD *)(v76 + 8) = v77;
                      *v14 = 0LL;
                      v14[1] = 0LL;
                    }
                    v78 = v14 + 2;
                    v79 = v14[2];
                    v80 = (_QWORD **)(v14 + 3);
                    if ( v79 || *v80 )
                    {
                      v81 = *v80;
                      if ( *(_QWORD **)(v79 + 8) != v78 || (_QWORD *)*v81 != v78 )
                      {
                        goto LABEL_215;
                      }
                      *v81 = v79;
                      *(_QWORD *)(v79 + 8) = v81;
                      *v78 = 0LL;
                      *v80 = 0LL;
                    }
                  }
                }
                v85 = *(_QWORD *)v28;
                if ( *(_QWORD *)v28 )
                {
                  v86 = *(_QWORD **)(v28 + 8);
                  if ( *(_QWORD *)(v85 + 8) != v28 || *v86 != v28 )
                  {
                    goto LABEL_215;
                  }
                  *v86 = v85;
                  *(_QWORD *)(v85 + 8) = v86;
                }
                v87 = *(_QWORD *)(v28 + 16);
                v88 = *(_QWORD **)(v28 + 24);
                if ( *(_QWORD *)(v87 + 8) == v28 + 16 && *v88 == v28 + 16 )
                {
                  *v88 = v87;
                  *(_QWORD *)(v87 + 8) = v88;
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v89 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v89 <= 0xFu && v75 <= 0xFu && v89 >= 2u )
                    {
                      v90 = KeGetCurrentPrcb();
                      v91 = v90->SchedulerAssist;
                      v92 = ~(unsigned __int16)(-1LL << (v75 + 1));
                      v21 = (v92 & v91[5]) == 0;
                      v91[5] &= v92;
                      if ( v21 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v90);
                      }
                    }
                  }
                  __writecr8(v75);
                  ExReleaseFastMutexUnsafe(&CmpPostLock);
                  CmpUnlockRegistry();
                  v15 = *(_DWORD *)(*(_QWORD *)(v28 + 64) + 24LL);
                  v93 = v131;
                  v131->Status = v15;
                  if ( v122 )
                  {
                    HIDWORD(v93->Pointer) = 0;
                  }
                  else
                  {
                    v93->Information = 0LL;
                  }
                  v94 = 0;
                  if ( v120 )
                  {
                    CmpFreePostBlock(v14);
                  }
                  CmpFreePostBlock((PVOID)v28);
LABEL_227:
                  ObfDereferenceObject(v123);
                  if ( !v94 )
                  {
                    goto LABEL_229;
                  }
LABEL_228:
                  CmpReleaseShutdownRundown();
                  goto LABEL_229;
                }
              }
LABEL_215:
              __fastfail(3u);
            }
LABEL_226:
            v94 = v118;
            goto LABEL_227;
          }
          v71 = v125;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v125[210], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v71 + 210);
          }
          KeAbPostRelease((ULONG_PTR)&v71[210]);
        }
        v61 = *(_EX_RUNDOWN_REF **)(*((_QWORD *)v123 + 1) + 32LL);
        goto LABEL_133;
      }
    }
    v113 = *((_QWORD *)v123 + 1);
    if ( Count == 1 )
    {
      CmpUnlockTwoKcbs(v113, v25[1]);
    }
    else
    {
      CmpUnlockKcb(v113);
    }
    CmpUnlockRegistry();
    if ( v31 )
    {
      ObfDereferenceObject(v31);
    }
    if ( Count == 1 )
    {
      CmpFreePostBlock(v14);
    }
    CmpFreePostBlock((PVOID)v28);
    v15 = STATUS_KEY_DELETED;
    goto LABEL_226;
  }
  v15 = STATUS_TOO_LATE;
LABEL_229:
  CmCleanupThreadInfo((__int64 *)&v133);
  return v15;
}
