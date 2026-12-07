/*
 * XREFs of PspProcessDelete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwExitProcess
 *     ExAcquirePushLockExclusiveEx
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointer
 *     ExSaFree
 *     ExWnfExitProcess
 *     IoSetDiskIoAttributionOnProcess
 *     KeBugCheck
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeSetEvent
 *     KeUnsecureProcess
 *     KiCheckForKernelApcDelivery
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LpcExitProcess
 *     MmDeleteProcessAddressSpace
 *     ObClearProcessDeviceMap
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObject
 *     PoEnergyContextCleanup
 *     PsDereferencePartition
 *     PsGetProcessId
 *     PspDereferenceQuotaBlock
 *     PspDetachProcessFromSyscallProvider
 *     PspExitProcess
 *     PspRemoveProcessFromJobChain
 *     PspUnlockProcessListExclusive
 *     PsReturnProcessNonPagedPoolQuota
 *     SeDeassignPrimaryToken
 *     SmCompressionProcessHoldsPartitionReference
 *     SmpGetProcessPartition
 *     SmpKeyedStoreDeleteInitiate
 *     VmpProcessContextCleanup
 *     WbRemoveWarbirdProcess
 *     ZwDeleteWnfStateName
 */

void __fastcall PspProcessDelete(ULONG_PTR BugCheckParameter1)
{
  _QWORD *v1; // rsi
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  HANDLE ProcessId; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rax
  bool v15; // zf
  void *v16; // rcx
  int v17; // edi
  __int64 ProcessPartition; // rax
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // rcx
  __int128 *v22; // r9
  __int64 v23; // r8
  int v24; // r10d
  unsigned int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // r11
  const char *v31; // rax
  unsigned int v32; // r10d
  unsigned __int64 v33; // rcx
  __int64 v34; // r9
  unsigned __int64 v35; // rax
  __int64 v36; // rax
  __int128 *v37; // r10
  __int64 v38; // rax
  int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rax
  volatile signed __int32 *v42; // rcx
  unsigned __int64 v43; // rcx
  void *v44; // rcx
  _KEVENT *v45; // rdx
  _OWORD v46[3]; // [rsp+30h] [rbp-68h] BYREF

  *(_DWORD *)(BugCheckParameter1 + 1124) &= ~0x4000000u;
  v1 = (_QWORD *)(BugCheckParameter1 + 1096);
  memset(v46, 0, sizeof(v46));
  CurrentThread = KeGetCurrentThread();
  if ( *(_QWORD *)(BugCheckParameter1 + 1096) )
  {
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx(&PspActiveProcessLock, 0);
    v4 = *v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v5 = (_QWORD *)v1[1], (_QWORD *)*v5 != v1) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    PspUnlockProcessListExclusive((__int64)CurrentThread);
  }
  v6 = *(void **)(BugCheckParameter1 + 1472);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(BugCheckParameter1 + 1472) = 0LL;
  }
  ObClearProcessDeviceMap(BugCheckParameter1);
  if ( *(_QWORD *)(BugCheckParameter1 + 2464) )
  {
    ZwDeleteWnfStateName((PCWNF_STATE_NAME)(BugCheckParameter1 + 2464));
  }
  v7 = *(void **)(BugCheckParameter1 + 1400);
  if ( v7 )
  {
    ObfDereferenceObject(v7);
    *(_QWORD *)(BugCheckParameter1 + 1400) = 0LL;
  }
  v8 = *(_QWORD *)(BugCheckParameter1 + 1200);
  if ( v8 )
  {
    ObfDereferenceObject((PVOID)(v8 & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(BugCheckParameter1 + 1200) = 0LL;
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 2896) )
  {
    PspDetachProcessFromSyscallProvider((__int64 *)BugCheckParameter1);
  }
  ProcessId = PsGetProcessId((PEPROCESS)BugCheckParameter1);
  WbRemoveWarbirdProcess((__int64)ProcessId);
  if ( _bittest((const signed __int32 *)(BugCheckParameter1 + 1124), 0x12u) )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v46);
    if ( (*(_DWORD *)(BugCheckParameter1 + 1120) & 0x400) != 0 )
    {
      (*((void (__fastcall **)(ULONG_PTR))&xmmword_140C381B0 + 1))(BugCheckParameter1);
    }
    PspExitProcess(0, BugCheckParameter1);
    KiUnstackDetachProcess((__int64 *)v46, 0);
    MmDeleteProcessAddressSpace(BugCheckParameter1, v11, v12, v13);
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 1296) )
  {
    PspRemoveProcessFromJobChain(BugCheckParameter1, 0LL, 1, 0);
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)(BugCheckParameter1 + 1296), 'sPsP');
    *(_QWORD *)(BugCheckParameter1 + 1296) = 0LL;
    *(_QWORD *)(BugCheckParameter1 + 1256) = 0LL;
    *(_QWORD *)(BugCheckParameter1 + 2160) = MmBadPointer;
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 992) )
  {
    KeUnsecureProcess(BugCheckParameter1);
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 1088) )
  {
    --CurrentThread->SpecialApcDisable;
    v14 = (_QWORD *)ExMapHandleToPointer((unsigned int *)PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1088), v10);
    if ( !v14 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1088), v14);
    v15 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 1208) )
  {
    SeDeassignPrimaryToken(BugCheckParameter1);
  }
  v16 = *(void **)(BugCheckParameter1 + 1328);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, 0x6028uLL);
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 2520) )
  {
    v17 = 0;
    if ( (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x40000000) == 0
      || SmCompressionProcessHoldsPartitionReference(BugCheckParameter1) )
    {
      v17 = 1;
    }
    if ( _bittest((const signed __int32 *)(BugCheckParameter1 + 1124), 0x12u) )
    {
      ProcessPartition = SmpGetProcessPartition(BugCheckParameter1);
      if ( v20 )
      {
        if ( !SmCompressionProcessHoldsPartitionReference(v19) )
        {
          KeSetEvent(v45 + 84, 0, 0);
        }
      }
      else
      {
        SmpKeyedStoreDeleteInitiate(ProcessPartition + 2072, ProcessPartition, BugCheckParameter1);
      }
    }
    if ( v17 )
    {
      PsDereferencePartition(*(_QWORD *)(BugCheckParameter1 + 2520));
    }
  }
  EtwExitProcess(BugCheckParameter1);
  LpcExitProcess(BugCheckParameter1);
  ExWnfExitProcess(BugCheckParameter1, 1);
  IoSetDiskIoAttributionOnProcess(0LL, BugCheckParameter1);
  PoEnergyContextCleanup(BugCheckParameter1);
  v21 = *(_QWORD *)(BugCheckParameter1 + 2288);
  if ( v21 )
  {
    VmpProcessContextCleanup(v21);
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 2288), 0);
  }
  LOBYTE(v21) = 1;
  if ( KiQueryUnbiasedInterruptTime(v21) >= qword_140C64C80 )
  {
    v22 = &KeServiceDescriptorTable;
    _mm_prefetch((const char *)&KeServiceDescriptorTable, 0);
    v23 = qword_140C64C70;
    v24 = 64;
    v25 = qword_140C64C78;
    v26 = qword_140C64C70;
    v27 = 8LL;
    do
    {
      v26 = __ROR8__(v26 - *(_QWORD *)v22, qword_140C64C78);
      v22 = (__int128 *)((char *)v22 + 8);
      v24 -= 8;
      --v27;
    }
    while ( v27 );
    for ( ; v24; --v24 )
    {
      v28 = *(unsigned __int8 *)v22;
      v22 = (__int128 *)((char *)v22 + 1);
      v26 = __ROR8__(v26 - v28, qword_140C64C78);
    }
    v15 = qword_140C64C88 == v26;
    v29 = qword_140C64C40;
    if ( !v15 && !qword_140C64C40 )
    {
      v25 = qword_140C64C78;
      v23 = qword_140C64C70;
      v29 = (unsigned int)__ROR4__(2120, 35);
      qword_140C64C40 = (unsigned int)v29;
      xmmword_140C64C48 = 0LL;
      qword_140C64C58 = 267LL;
      qword_140C64C60 = (__int64)&KeServiceDescriptorTable;
    }
    v30 = (_QWORD *)KeServiceDescriptorTable;
    v31 = (const char *)KeServiceDescriptorTable;
    v32 = 4 * xmmword_140E018D0;
    v33 = KeServiceDescriptorTable + (unsigned int)(4 * xmmword_140E018D0);
    if ( (unsigned __int64)KeServiceDescriptorTable < v33 )
    {
      do
      {
        _mm_prefetch(v31, 0);
        v31 += 64;
      }
      while ( (unsigned __int64)v31 < v33 );
    }
    v34 = v23;
    if ( v32 >= 8 )
    {
      v35 = (unsigned __int64)v32 >> 3;
      do
      {
        v34 = __ROR8__(v34 - *v30++, v25);
        v32 -= 8;
        --v35;
      }
      while ( v35 );
    }
    for ( ; v32; --v32 )
    {
      v36 = *(unsigned __int8 *)v30;
      v30 = (_QWORD *)((char *)v30 + 1);
      v34 = __ROR8__(v34 - v36, v25);
    }
    if ( qword_140C64C90 != v34 && !v29 )
    {
      v25 = qword_140C64C78;
      v23 = qword_140C64C70;
      v29 = (unsigned int)__ROR4__(1111490560, 150);
      qword_140C64C40 = (unsigned int)v29;
      xmmword_140C64C48 = 0LL;
      qword_140C64C58 = 267LL;
      qword_140C64C60 = KeServiceDescriptorTable;
    }
    v37 = &KeServiceDescriptorTableShadow;
    _mm_prefetch((const char *)&KeServiceDescriptorTableShadow, 0);
    v38 = 4LL;
    v39 = 32;
    do
    {
      v40 = v25;
      v23 = __ROR8__(v23 - *(_QWORD *)v37, v25);
      v37 = (__int128 *)((char *)v37 + 8);
      v39 -= 8;
      --v38;
    }
    while ( v38 );
    for ( ; v39; --v39 )
    {
      v41 = *(unsigned __int8 *)v37;
      v40 = v25;
      v37 = (__int128 *)((char *)v37 + 1);
      v23 = __ROR8__(v23 - v41, v25);
    }
    if ( qword_140C64C98 != v23 && !v29 )
    {
      qword_140C64C58 = 267LL;
      v29 = (unsigned int)__ROR4__(603979780, 186);
      qword_140C64C40 = (unsigned int)v29;
      xmmword_140C64C48 = 0LL;
      qword_140C64C60 = (__int64)&KeServiceDescriptorTableShadow;
    }
    if ( (_QWORD)KeServiceDescriptorTableShadow != (_QWORD)KeServiceDescriptorTable
      || (_DWORD)xmmword_140D1F150 != (_DWORD)xmmword_140E018D0 )
    {
      if ( v29 )
      {
        goto LABEL_63;
      }
      v29 = (unsigned int)__ROR4__(4240, 68);
      qword_140C64C40 = (unsigned int)v29;
      xmmword_140C64C48 = 0LL;
      qword_140C64C58 = 267LL;
      qword_140C64C60 = KeServiceDescriptorTableShadow;
    }
    if ( !v29 )
    {
LABEL_68:
      LOBYTE(v40) = 1;
      qword_140C64C80 = KiQueryUnbiasedInterruptTime(v40)
                      + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                      + 288000000000LL;
      goto LABEL_69;
    }
LABEL_63:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, ULONG_PTR *, PVOID, PVOID))DeferredContext.DeferredRoutine != KiSchedulerDpc )
    {
      KeInitializeDpc(&DeferredContext, (PKDEFERRED_ROUTINE)KiSchedulerDpc, &DeferredContext);
    }
    qword_140C64C68 = 1845792LL;
    KeInsertQueueDpc(&DeferredContext, 0LL, 0LL);
    goto LABEL_68;
  }
LABEL_69:
  v42 = *(volatile signed __int32 **)(BugCheckParameter1 + 1384);
  if ( v42 )
  {
    _InterlockedAdd(v42 + 129, 0xFFFFFFFF);
    PspDereferenceQuotaBlock(v42);
  }
  v43 = *(_QWORD *)(BugCheckParameter1 + 1024);
  if ( v43 )
  {
    ExSaFree(v43, 0x10u);
  }
  KiRemoveAndFreeCpuPartitionAssignmentProcess(BugCheckParameter1);
  v44 = *(void **)(BugCheckParameter1 + 1408);
  if ( v44 )
  {
    ExFreePoolWithTag(v44, 0);
    *(_QWORD *)(BugCheckParameter1 + 1408) = 0LL;
  }
}
