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
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  NTSTATUS v18; // esi
  __int64 v19; // r8
  KPROCESSOR_MODE PreviousMode; // cl
  int v21; // r14d
  _KPROCESS *Process; // rcx
  __int16 v23; // ax
  bool v24; // zf
  char v25; // al
  unsigned __int8 v26; // si
  unsigned __int64 *v28; // rbx
  __int64 v29; // r9
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) PostBlock; // rax
  __int64 v31; // r14
  int v32; // esi
  void *v33; // rcx
  PVOID v34; // rsi
  int v35; // ecx
  _QWORD *v36; // rax
  struct _KTHREAD *CurrentThread; // rdx
  void *v38; // r8
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rcx
  unsigned __int64 *v42; // rsi
  __int64 *v43; // rax
  __int64 *v44; // r12
  unsigned __int64 *v45; // rsi
  __int64 *v46; // rax
  __int64 *v47; // r12
  int v48; // r12d
  unsigned __int64 *v49; // rsi
  __int64 *v50; // rax
  __int64 *v51; // r12
  unsigned __int64 *v52; // rsi
  __int64 *v53; // rax
  __int64 *v54; // r12
  unsigned __int64 *v55; // rbx
  __int64 *v56; // rax
  __int64 *v57; // rsi
  _QWORD *v58; // rbx
  __int64 v59; // r14
  __int64 v60; // r14
  __int64 v61; // r14
  ULONG v62; // ebx
  unsigned __int64 v63; // rcx
  __int64 v64; // r12
  __int64 v65; // rcx
  _QWORD *v66; // rax
  void *CurrentIrql; // r11
  __int64 v68; // rdx
  _QWORD *v69; // rax
  unsigned __int8 v70; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v73; // edx
  __int64 v74; // r12
  __int64 v75; // r12
  unsigned __int64 v76; // rcx
  NTSTATUS v77; // eax
  unsigned __int8 v78; // si
  __int64 v79; // rax
  _QWORD *v80; // rcx
  _QWORD *v81; // rcx
  __int64 v82; // rdx
  _QWORD **v83; // rax
  _QWORD *v84; // r8
  _QWORD *v85; // rcx
  __int64 v86; // rdx
  _QWORD *v87; // rcx
  __int64 v88; // rax
  _QWORD *v89; // rcx
  __int64 v90; // rdx
  _QWORD *v91; // rcx
  unsigned __int8 v92; // al
  struct _KPRCB *v93; // r9
  _DWORD *v94; // r8
  int v95; // eax
  PIO_STATUS_BLOCK v96; // rax
  char v97; // bl
  __int64 v98; // r10
  __int64 v99; // rax
  _QWORD *v100; // rcx
  _QWORD *v101; // rcx
  __int64 v102; // rdx
  _QWORD **v103; // rax
  _QWORD *v104; // r8
  _QWORD *v105; // rcx
  __int64 v106; // rdx
  _QWORD *v107; // rcx
  __int64 v108; // rax
  _QWORD *v109; // rcx
  __int64 v110; // rdx
  _QWORD *v111; // rcx
  unsigned __int8 v112; // al
  struct _KPRCB *v113; // r9
  _DWORD *v114; // r8
  int v115; // eax
  unsigned __int64 v116; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-218h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-218h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-210h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-210h]
  char v121; // [rsp+40h] [rbp-1F8h]
  KPROCESSOR_MODE AccessMode; // [rsp+41h] [rbp-1F7h]
  bool v123; // [rsp+42h] [rbp-1F6h]
  bool v124; // [rsp+43h] [rbp-1F5h]
  unsigned __int8 v125; // [rsp+44h] [rbp-1F4h]
  PVOID v126; // [rsp+48h] [rbp-1F0h] BYREF
  int v127; // [rsp+50h] [rbp-1E8h]
  __int64 v128; // [rsp+58h] [rbp-1E0h]
  PVOID Object; // [rsp+60h] [rbp-1D8h] BYREF
  ULONG v130; // [rsp+68h] [rbp-1D0h]
  HANDLE Handle; // [rsp+70h] [rbp-1C8h]
  PVOID v132; // [rsp+78h] [rbp-1C0h]
  PVOID v133; // [rsp+80h] [rbp-1B8h] BYREF
  PIO_STATUS_BLOCK v134; // [rsp+88h] [rbp-1B0h]
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) v135; // [rsp+90h] [rbp-1A8h]
  __int128 v136; // [rsp+98h] [rbp-1A0h] BYREF
  _QWORD *v137; // [rsp+A8h] [rbp-190h]
  int v138; // [rsp+B0h] [rbp-188h]
  _OWORD v139[19]; // [rsp+C0h] [rbp-178h] BYREF

  Handle = Event;
  v135 = SubordinateObjects;
  v130 = Count;
  v133 = MasterKeyHandle;
  v134 = IoStatusBlock;
  v136 = 0LL;
  v126 = 0LL;
  v132 = 0LL;
  v14 = 0LL;
  v137 = 0LL;
  v127 = 1;
  memset(v139, 0, 0x128uLL);
  v125 = 0;
  v128 = 0LL;
  v138 = 0;
  CmpInitializeThreadInfo((__int64)&v136);
  v121 = CmpAcquireShutdownRundown(v16, v15, v17);
  if ( v121 )
  {
    v19 = 1LL;
    if ( Count > 1 )
    {
      goto LABEL_10;
    }
    v124 = Count == 1;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    AccessMode = PreviousMode;
    if ( PreviousMode )
    {
      if ( (CompletionFilter & 0x10000000) != 0 )
      {
        if ( Asynchronous && !ApcRoutine && Event )
        {
          v21 = 4;
          v127 = 4;
          goto LABEL_27;
        }
LABEL_10:
        CmpReleaseShutdownRundown();
        v18 = STATUS_INVALID_PARAMETER;
        goto LABEL_229;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( !Process[1].Affinity.StaticBitmap[30] )
      {
        goto LABEL_16;
      }
      v23 = WORD2(Process[2].Affinity.StaticBitmap[20]);
      if ( v23 == 332 || (v24 = v23 == 452, v25 = 0, v24) )
      {
        v25 = 1;
      }
      v26 = 1;
      if ( !v25 )
      {
LABEL_16:
        v26 = 0;
      }
      v125 = v26;
      ProbeForWrite(IoStatusBlock, 8 * (v26 ^ 1LL) + 8, 4u);
      ProbeForWrite(Buffer, BufferSize, 4u);
      if ( v26 )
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
        v21 = 2;
        v127 = 2;
      }
      else
      {
        v21 = v127;
      }
    }
    else if ( Asynchronous )
    {
      v21 = 3;
      v127 = 3;
      if ( Count )
      {
        CmpReleaseShutdownRundown();
        CmCleanupThreadInfo((__int64 *)&v136);
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v21 = 1;
    }
LABEL_27:
    if ( CompletionFilter != (CompletionFilter & 0x1000000F) )
    {
      v18 = STATUS_INVALID_PARAMETER;
      goto LABEL_228;
    }
    v18 = CmObReferenceObjectByHandle(v133, 0x10u, v19, PreviousMode, &v126, 0LL);
    if ( v18 < 0 )
    {
      goto LABEL_228;
    }
    v28 = 0LL;
    Object = 0LL;
    if ( Count == 1 )
    {
      LODWORD(v139[6]) = -1;
      *((_QWORD *)&v139[9] + 1) = &v139[9];
      *(_QWORD *)&v139[9] = &v139[9];
      memset((char *)&v139[13] + 8, 0, 0x50uLL);
      v18 = CmObReferenceObjectByName((__int64)v135, 0LL, 16, v29, AccessMode, (__int64)v139, &Object);
      CmpCleanupParseContext((__int64)v139, 0);
      if ( v18 < 0 )
      {
        goto LABEL_226;
      }
      v28 = (unsigned __int64 *)Object;
      if ( *(_QWORD *)(*((_QWORD *)v126 + 1) + 32LL) == *(_QWORD *)(*((_QWORD *)Object + 1) + 32LL) )
      {
        ObfDereferenceObject(Object);
        v18 = STATUS_INVALID_PARAMETER;
        goto LABEL_226;
      }
    }
    PostBlock = (OBJECT_ATTRIBUTES *)CmpAllocatePostBlock(v21, 0x10000, 0LL, 0LL);
    v31 = (__int64)PostBlock;
    v135 = PostBlock;
    if ( !PostBlock )
    {
      if ( Count == 1 )
      {
        ObfDereferenceObject(v28);
      }
      goto LABEL_37;
    }
    v32 = v127;
    if ( Count == 1 )
    {
      v14 = CmpAllocatePostBlock(v127, 0, (__int64)v28, (__int64)PostBlock);
      v137 = v14;
      if ( !v14 )
      {
        ObfDereferenceObject(v28);
        CmpFreePostBlock((PVOID)v31);
LABEL_37:
        v18 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_226;
      }
    }
    if ( v32 == 1 )
    {
      v34 = 0LL;
    }
    else
    {
      if ( Handle )
      {
        v133 = 0LL;
        v18 = ObReferenceObjectByHandle(Handle, 2u, (POBJECT_TYPE)ExEventObjectType, AccessMode, &v133, 0LL);
        v132 = v133;
        if ( v18 < 0 )
        {
          if ( Count != 1 )
          {
LABEL_46:
            v33 = (void *)v31;
LABEL_47:
            CmpFreePostBlock(v33);
            goto LABEL_226;
          }
LABEL_45:
          CmpFreePostBlock(v14);
          goto LABEL_46;
        }
        v34 = v133;
        KeResetEvent((PRKEVENT)v133);
      }
      else
      {
        v34 = 0LL;
      }
      v35 = v127;
      v36 = *(_QWORD **)(v31 + 64);
      if ( v127 == 2 )
      {
        v36[13] = v134;
        *(_QWORD *)(*(_QWORD *)(v31 + 64) + 8LL) = v34;
        CurrentThread = KeGetCurrentThread();
        v38 = AlpcMessageDeleteProcedure;
        if ( ApcRoutine )
        {
          v38 = ApcRoutine;
        }
        KeInitializeApc(
          *(_QWORD *)(v31 + 64) + 16LL,
          (__int64)CurrentThread,
          2,
          (__int64)CmpPostApc,
          (__int64)CmpPostApcRunDown,
          (__int64)v38,
          ApcRoutine != 0LL ? AccessMode : 0,
          (__int64)ApcContext);
        v28 = (unsigned __int64 *)Object;
      }
      else
      {
        *v36 = v34;
        if ( v35 != 4 )
        {
          *(_QWORD *)(*(_QWORD *)(v31 + 64) + 8LL) = ApcRoutine;
          *(_DWORD *)(*(_QWORD *)(v31 + 64) + 16LL) = (_DWORD)ApcContext;
        }
      }
    }
    CmpLockRegistry();
    v39 = *((_QWORD *)v126 + 1);
    if ( Count == 1 )
    {
      CmpLockTwoKcbsShared(v39, v28[1]);
    }
    else
    {
      CmpLockKcbShared(v39);
    }
    if ( !CmpIsKeyDeletedForKeyBody((__int64)v126, 0LL) )
    {
      if ( Count != 1 )
      {
        goto LABEL_84;
      }
      if ( !CmpIsKeyDeletedForKeyBody((__int64)v28, 0LL) )
      {
        Handle = v126;
        v40 = *(_QWORD *)(*((_QWORD *)v126 + 1) + 32LL);
        v41 = *(_QWORD *)(v28[1] + 32);
        if ( v40 != v41 )
        {
          if ( v40 >= v41 )
          {
            v49 = (unsigned __int64 *)(v41 + 1680);
            v50 = (__int64 *)KeAbPreAcquire(v41 + 1680, 0LL);
            v51 = v50;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v49, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v49, v50, (__int64)v49);
            }
            if ( v51 )
            {
              *((_BYTE *)v51 + 18) = 1;
            }
            v52 = (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)Handle + 1) + 32LL) + 1680LL);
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
            v48 = 3;
          }
          else
          {
            v42 = (unsigned __int64 *)(v40 + 1680);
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
            v45 = (unsigned __int64 *)(*(_QWORD *)(v28[1] + 32) + 1680LL);
            v46 = (__int64 *)KeAbPreAcquire((__int64)v45, 0LL);
            v47 = v46;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v45, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v45, v46, (__int64)v45);
            }
            if ( v47 )
            {
              *((_BYTE *)v47 + 18) = 1;
            }
            v48 = 2;
          }
          v128 = *(_QWORD *)(v28[1] + 32);
          goto LABEL_89;
        }
LABEL_84:
        v55 = (unsigned __int64 *)(*(_QWORD *)(*((_QWORD *)v126 + 1) + 32LL) + 1680LL);
        v56 = (__int64 *)KeAbPreAcquire((__int64)v55, 0LL);
        v57 = v56;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v55, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v55, v56, (__int64)v55);
        }
        if ( v57 )
        {
          *((_BYTE *)v57 + 18) = 1;
        }
        v48 = 1;
LABEL_89:
        ExAcquireFastMutexUnsafe(&CmpPostLock);
        v58 = v126;
        v18 = CmpNotifyChangeKey(
                (__int64)v126,
                (_QWORD *)v31,
                CompletionFilter,
                WatchTree,
                (__int64)Timeout,
                (__int64)HandleInformation,
                v31);
        if ( v18 < 0 )
        {
          ExReleaseFastMutexUnsafe(&CmpPostLock);
          if ( v48 == 1 )
          {
            v59 = *(_QWORD *)(v58[1] + 32LL);
          }
          else if ( v48 == 2 )
          {
            v60 = v128;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v128 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v60 + 1680));
            }
            KeAbPostRelease(v60 + 1680);
            v59 = *(_QWORD *)(*((_QWORD *)v126 + 1) + 32LL);
          }
          else
          {
            v61 = *(_QWORD *)(*((_QWORD *)v126 + 1) + 32LL);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v61 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v61 + 1680));
            }
            KeAbPostRelease(v61 + 1680);
            v59 = v128;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v59 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v59 + 1680));
          }
          KeAbPostRelease(v59 + 1680);
          v62 = v130;
          v63 = *((_QWORD *)v126 + 1);
          if ( v130 == 1 )
          {
            CmpUnlockTwoKcbs(v63, *((_QWORD *)Object + 1));
          }
          else
          {
            CmpUnlockKcb(v63);
          }
          CmpUnlockRegistry();
          if ( v132 )
          {
            ObfDereferenceObject(v132);
          }
          if ( v62 != 1 )
          {
            goto LABEL_226;
          }
          v33 = v14;
          goto LABEL_47;
        }
        v123 = v124;
        if ( v130 == 1 )
        {
          ObfReferenceObject(Object);
          if ( v18 )
          {
            v18 = CmpNotifyChangeKey(
                    (__int64)Object,
                    v14,
                    CompletionFilter,
                    WatchTree,
                    (__int64)Timeouta,
                    (__int64)HandleInformationa,
                    v31);
            v123 = v124;
            if ( v18 < 0 )
            {
              v65 = *(_QWORD *)v31;
              v66 = *(_QWORD **)(v31 + 8);
              if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 )
              {
                goto LABEL_215;
              }
              if ( *v66 != v31 )
              {
                goto LABEL_215;
              }
              *v66 = v65;
              *(_QWORD *)(v65 + 8) = v66;
              CurrentIrql = (void *)KeGetCurrentIrql();
              Handle = CurrentIrql;
              __writecr8(1uLL);
              v68 = *(_QWORD *)(v31 + 16);
              v69 = *(_QWORD **)(v31 + 24);
              if ( *(_QWORD *)(v68 + 8) != v31 + 16 || *v69 != v31 + 16 )
              {
                goto LABEL_215;
              }
              *v69 = v68;
              *(_QWORD *)(v68 + 8) = v69;
              if ( (_DWORD)KiIrqlFlags )
              {
                v70 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && v70 <= 0xFu
                  && (unsigned __int8)CurrentIrql <= 0xFu
                  && v70 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = CurrentPrcb->SchedulerAssist;
                  v73 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
                  v24 = (v73 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v73;
                  if ( v24 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                    LOBYTE(CurrentIrql) = (_BYTE)Handle;
                  }
                }
              }
              __writecr8((unsigned __int8)CurrentIrql);
              v123 = v124;
            }
          }
          else
          {
            CmpFreePostBlock(v14);
            v123 = 0;
          }
        }
        ExReleaseFastMutexUnsafe(&CmpPostLock);
        if ( v48 != 1 )
        {
          if ( v48 != 2 )
          {
            v75 = *(_QWORD *)(*((_QWORD *)v126 + 1) + 32LL);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v75 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v75 + 1680));
            }
            KeAbPostRelease(v75 + 1680);
            v64 = v128;
LABEL_133:
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v64 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v64 + 1680));
            }
            KeAbPostRelease(v64 + 1680);
            v76 = *((_QWORD *)v126 + 1);
            if ( v130 == 1 )
            {
              CmpUnlockTwoKcbs(v76, *((_QWORD *)Object + 1));
            }
            else
            {
              CmpUnlockKcb(v76);
            }
            CmpUnlockRegistry();
            if ( Object )
            {
              ObfDereferenceObject(Object);
            }
            if ( v18 < 0 )
            {
              CmpFreePostBlock((PVOID)v31);
              if ( v132 )
              {
                ObfDereferenceObject(v132);
              }
              goto LABEL_226;
            }
            if ( v127 == 1 )
            {
              CmpReleaseShutdownRundown();
              v121 = 0;
              v77 = KeWaitForSingleObject(*(PVOID *)(v31 + 64), Executive, AccessMode, 1u, 0LL);
              v18 = v77;
              if ( v77 == STATUS_ALERTED || v77 == STATUS_USER_APC )
              {
                CmpLockRegistry();
                ExAcquireFastMutexUnsafe(&CmpPostLock);
                v98 = KeGetCurrentIrql();
                v128 = v98;
                __writecr8(1uLL);
                if ( v123 )
                {
                  v24 = (unsigned int)Feature_2736500026__private_IsEnabledDeviceUsage() == 0;
                  v99 = *v14;
                  if ( v24 )
                  {
                    if ( v99 )
                    {
                      v105 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v99 + 8) != v14 || (_QWORD *)*v105 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v105 = v99;
                      *(_QWORD *)(v99 + 8) = v105;
                    }
                    v106 = v14[2];
                    v107 = (_QWORD *)v14[3];
                    if ( *(_QWORD **)(v106 + 8) != v14 + 2 || (_QWORD *)*v107 != v14 + 2 )
                    {
                      goto LABEL_215;
                    }
                    *v107 = v106;
                    *(_QWORD *)(v106 + 8) = v107;
                  }
                  else
                  {
                    if ( v99 )
                    {
                      v100 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v99 + 8) != v14 || (_QWORD *)*v100 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v100 = v99;
                      *(_QWORD *)(v99 + 8) = v100;
                      *v14 = 0LL;
                      v14[1] = 0LL;
                    }
                    v101 = v14 + 2;
                    v102 = v14[2];
                    v103 = (_QWORD **)(v14 + 3);
                    if ( v102 || *v103 )
                    {
                      v104 = *v103;
                      if ( *(_QWORD **)(v102 + 8) != v101 || (_QWORD *)*v104 != v101 )
                      {
                        goto LABEL_215;
                      }
                      *v104 = v102;
                      *(_QWORD *)(v102 + 8) = v104;
                      *v101 = 0LL;
                      *v103 = 0LL;
                    }
                  }
                  LOBYTE(v98) = v128;
                }
                v108 = *(_QWORD *)v31;
                if ( *(_QWORD *)v31 )
                {
                  v109 = *(_QWORD **)(v31 + 8);
                  if ( *(_QWORD *)(v108 + 8) != v31 || *v109 != v31 )
                  {
                    goto LABEL_215;
                  }
                  *v109 = v108;
                  *(_QWORD *)(v108 + 8) = v109;
                }
                v110 = *(_QWORD *)(v31 + 16);
                v111 = *(_QWORD **)(v31 + 24);
                if ( *(_QWORD *)(v110 + 8) == v31 + 16 && *v111 == v31 + 16 )
                {
                  *v111 = v110;
                  *(_QWORD *)(v110 + 8) = v111;
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v112 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                      && v112 <= 0xFu
                      && (unsigned __int8)v98 <= 0xFu
                      && v112 >= 2u )
                    {
                      v113 = KeGetCurrentPrcb();
                      v114 = v113->SchedulerAssist;
                      v115 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v98 + 1));
                      v24 = (v115 & v114[5]) == 0;
                      v114[5] &= v115;
                      if ( v24 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v113);
                      }
                    }
                  }
                  __writecr8((unsigned __int8)v128);
                  ExReleaseFastMutexUnsafe(&CmpPostLock);
                  CmpUnlockRegistry();
                  if ( !v123 )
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
                v78 = KeGetCurrentIrql();
                __writecr8(1uLL);
                if ( v123 )
                {
                  v24 = (unsigned int)Feature_2736500026__private_IsEnabledDeviceUsage() == 0;
                  v79 = *v14;
                  if ( v24 )
                  {
                    if ( v79 )
                    {
                      v85 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v79 + 8) != v14 || (_QWORD *)*v85 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v85 = v79;
                      *(_QWORD *)(v79 + 8) = v85;
                    }
                    v86 = v14[2];
                    v87 = (_QWORD *)v14[3];
                    if ( *(_QWORD **)(v86 + 8) != v14 + 2 || (_QWORD *)*v87 != v14 + 2 )
                    {
                      goto LABEL_215;
                    }
                    *v87 = v86;
                    *(_QWORD *)(v86 + 8) = v87;
                  }
                  else
                  {
                    if ( v79 )
                    {
                      v80 = (_QWORD *)v14[1];
                      if ( *(_QWORD **)(v79 + 8) != v14 || (_QWORD *)*v80 != v14 )
                      {
                        goto LABEL_215;
                      }
                      *v80 = v79;
                      *(_QWORD *)(v79 + 8) = v80;
                      *v14 = 0LL;
                      v14[1] = 0LL;
                    }
                    v81 = v14 + 2;
                    v82 = v14[2];
                    v83 = (_QWORD **)(v14 + 3);
                    if ( v82 || *v83 )
                    {
                      v84 = *v83;
                      if ( *(_QWORD **)(v82 + 8) != v81 || (_QWORD *)*v84 != v81 )
                      {
                        goto LABEL_215;
                      }
                      *v84 = v82;
                      *(_QWORD *)(v82 + 8) = v84;
                      *v81 = 0LL;
                      *v83 = 0LL;
                    }
                  }
                }
                v88 = *(_QWORD *)v31;
                if ( *(_QWORD *)v31 )
                {
                  v89 = *(_QWORD **)(v31 + 8);
                  if ( *(_QWORD *)(v88 + 8) != v31 || *v89 != v31 )
                  {
                    goto LABEL_215;
                  }
                  *v89 = v88;
                  *(_QWORD *)(v88 + 8) = v89;
                }
                v90 = *(_QWORD *)(v31 + 16);
                v91 = *(_QWORD **)(v31 + 24);
                if ( *(_QWORD *)(v90 + 8) == v31 + 16 && *v91 == v31 + 16 )
                {
                  *v91 = v90;
                  *(_QWORD *)(v90 + 8) = v91;
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v92 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v92 <= 0xFu && v78 <= 0xFu && v92 >= 2u )
                    {
                      v93 = KeGetCurrentPrcb();
                      v94 = v93->SchedulerAssist;
                      v95 = ~(unsigned __int16)(-1LL << (v78 + 1));
                      v24 = (v95 & v94[5]) == 0;
                      v94[5] &= v95;
                      if ( v24 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v93);
                      }
                    }
                  }
                  __writecr8(v78);
                  ExReleaseFastMutexUnsafe(&CmpPostLock);
                  CmpUnlockRegistry();
                  v18 = *(_DWORD *)(*(_QWORD *)(v31 + 64) + 24LL);
                  v96 = v134;
                  v134->Status = v18;
                  if ( v125 )
                  {
                    HIDWORD(v96->Pointer) = 0;
                  }
                  else
                  {
                    v96->Information = 0LL;
                  }
                  v97 = 0;
                  if ( v123 )
                  {
                    CmpFreePostBlock(v14);
                  }
                  CmpFreePostBlock((PVOID)v31);
LABEL_227:
                  ObfDereferenceObject(v126);
                  if ( !v97 )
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
            v97 = v121;
            goto LABEL_227;
          }
          v74 = v128;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v128 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v74 + 1680));
          }
          KeAbPostRelease(v74 + 1680);
        }
        v64 = *(_QWORD *)(*((_QWORD *)v126 + 1) + 32LL);
        goto LABEL_133;
      }
    }
    v116 = *((_QWORD *)v126 + 1);
    if ( Count == 1 )
    {
      CmpUnlockTwoKcbs(v116, v28[1]);
    }
    else
    {
      CmpUnlockKcb(v116);
    }
    CmpUnlockRegistry();
    if ( v34 )
    {
      ObfDereferenceObject(v34);
    }
    if ( Count == 1 )
    {
      CmpFreePostBlock(v14);
    }
    CmpFreePostBlock((PVOID)v31);
    v18 = STATUS_KEY_DELETED;
    goto LABEL_226;
  }
  v18 = STATUS_TOO_LATE;
LABEL_229:
  CmCleanupThreadInfo((__int64 *)&v136);
  return v18;
}
