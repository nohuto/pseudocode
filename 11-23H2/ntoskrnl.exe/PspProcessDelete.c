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
  _QWORD *v10; // rax
  bool v11; // zf
  void *v12; // rcx
  int v13; // edi
  __int64 ProcessPartition; // rax
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rcx
  __int128 *v18; // r9
  __int64 v19; // r8
  int v20; // r10d
  unsigned int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // r11
  const char *v27; // rax
  unsigned int v28; // r10d
  unsigned __int64 v29; // rcx
  __int64 v30; // r9
  unsigned __int64 v31; // rax
  __int64 v32; // rax
  __int128 *v33; // r10
  __int64 v34; // rax
  int v35; // r9d
  __int64 v36; // rcx
  __int64 v37; // rax
  volatile signed __int32 *v38; // rcx
  unsigned __int64 v39; // rcx
  void *v40; // rcx
  _KEVENT *v41; // rdx
  _OWORD v42[3]; // [rsp+30h] [rbp-68h] BYREF

  *(_DWORD *)(BugCheckParameter1 + 1124) &= ~0x4000000u;
  v1 = (_QWORD *)(BugCheckParameter1 + 1096);
  memset(v42, 0, sizeof(v42));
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
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v42);
    if ( (*(_DWORD *)(BugCheckParameter1 + 1120) & 0x400) != 0 )
    {
      (*((void (__fastcall **)(ULONG_PTR))&xmmword_140C381B0 + 1))(BugCheckParameter1);
    }
    PspExitProcess(0, BugCheckParameter1);
    KiUnstackDetachProcess((__int64 *)v42, 0);
    MmDeleteProcessAddressSpace(BugCheckParameter1);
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
    v10 = (_QWORD *)ExMapHandleToPointer((unsigned int *)PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1088));
    if ( !v10 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1088), v10);
    v11 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 1208) )
  {
    SeDeassignPrimaryToken(BugCheckParameter1);
  }
  v12 = *(void **)(BugCheckParameter1 + 1328);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
    PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, 0x6028uLL);
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 2520) )
  {
    v13 = 0;
    if ( (*(_DWORD *)(BugCheckParameter1 + 2172) & 0x40000000) == 0
      || SmCompressionProcessHoldsPartitionReference(BugCheckParameter1) )
    {
      v13 = 1;
    }
    if ( _bittest((const signed __int32 *)(BugCheckParameter1 + 1124), 0x12u) )
    {
      ProcessPartition = SmpGetProcessPartition(BugCheckParameter1);
      if ( v16 )
      {
        if ( !SmCompressionProcessHoldsPartitionReference(v15) )
        {
          KeSetEvent(v41 + 84, 0, 0);
        }
      }
      else
      {
        SmpKeyedStoreDeleteInitiate(ProcessPartition + 2072, ProcessPartition, BugCheckParameter1);
      }
    }
    if ( v13 )
    {
      PsDereferencePartition(*(_QWORD *)(BugCheckParameter1 + 2520));
    }
  }
  EtwExitProcess(BugCheckParameter1);
  LpcExitProcess(BugCheckParameter1);
  ExWnfExitProcess(BugCheckParameter1, 1);
  IoSetDiskIoAttributionOnProcess(0LL, BugCheckParameter1);
  PoEnergyContextCleanup(BugCheckParameter1);
  v17 = *(_QWORD *)(BugCheckParameter1 + 2288);
  if ( v17 )
  {
    VmpProcessContextCleanup(v17);
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 2288), 0);
  }
  LOBYTE(v17) = 1;
  if ( KiQueryUnbiasedInterruptTime(v17) >= qword_140C64C80 )
  {
    v18 = &KeServiceDescriptorTable;
    _mm_prefetch((const char *)&KeServiceDescriptorTable, 0);
    v19 = qword_140C64C70;
    v20 = 64;
    v21 = qword_140C64C78;
    v22 = qword_140C64C70;
    v23 = 8LL;
    do
    {
      v22 = __ROR8__(v22 - *(_QWORD *)v18, qword_140C64C78);
      v18 = (__int128 *)((char *)v18 + 8);
      v20 -= 8;
      --v23;
    }
    while ( v23 );
    for ( ; v20; --v20 )
    {
      v24 = *(unsigned __int8 *)v18;
      v18 = (__int128 *)((char *)v18 + 1);
      v22 = __ROR8__(v22 - v24, qword_140C64C78);
    }
    v11 = qword_140C64C88 == v22;
    v25 = qword_140C64C40;
    if ( !v11 && !qword_140C64C40 )
    {
      v21 = qword_140C64C78;
      v19 = qword_140C64C70;
      v25 = (unsigned int)__ROR4__(2120, 35);
      qword_140C64C40 = (unsigned int)v25;
      xmmword_140C64C48 = 0LL;
      qword_140C64C58 = 267LL;
      qword_140C64C60 = (__int64)&KeServiceDescriptorTable;
    }
    v26 = (_QWORD *)KeServiceDescriptorTable;
    v27 = (const char *)KeServiceDescriptorTable;
    v28 = 4 * xmmword_140E018D0;
    v29 = KeServiceDescriptorTable + (unsigned int)(4 * xmmword_140E018D0);
    if ( (unsigned __int64)KeServiceDescriptorTable < v29 )
    {
      do
      {
        _mm_prefetch(v27, 0);
        v27 += 64;
      }
      while ( (unsigned __int64)v27 < v29 );
    }
    v30 = v19;
    if ( v28 >= 8 )
    {
      v31 = (unsigned __int64)v28 >> 3;
      do
      {
        v30 = __ROR8__(v30 - *v26++, v21);
        v28 -= 8;
        --v31;
      }
      while ( v31 );
    }
    for ( ; v28; --v28 )
    {
      v32 = *(unsigned __int8 *)v26;
      v26 = (_QWORD *)((char *)v26 + 1);
      v30 = __ROR8__(v30 - v32, v21);
    }
    if ( qword_140C64C90 != v30 && !v25 )
    {
      v21 = qword_140C64C78;
      v19 = qword_140C64C70;
      v25 = (unsigned int)__ROR4__(1111490560, 150);
      qword_140C64C40 = (unsigned int)v25;
      xmmword_140C64C48 = 0LL;
      qword_140C64C58 = 267LL;
      qword_140C64C60 = KeServiceDescriptorTable;
    }
    v33 = &KeServiceDescriptorTableShadow;
    _mm_prefetch((const char *)&KeServiceDescriptorTableShadow, 0);
    v34 = 4LL;
    v35 = 32;
    do
    {
      v36 = v21;
      v19 = __ROR8__(v19 - *(_QWORD *)v33, v21);
      v33 = (__int128 *)((char *)v33 + 8);
      v35 -= 8;
      --v34;
    }
    while ( v34 );
    for ( ; v35; --v35 )
    {
      v37 = *(unsigned __int8 *)v33;
      v36 = v21;
      v33 = (__int128 *)((char *)v33 + 1);
      v19 = __ROR8__(v19 - v37, v21);
    }
    if ( qword_140C64C98 != v19 && !v25 )
    {
      qword_140C64C58 = 267LL;
      v25 = (unsigned int)__ROR4__(603979780, 186);
      qword_140C64C40 = (unsigned int)v25;
      xmmword_140C64C48 = 0LL;
      qword_140C64C60 = (__int64)&KeServiceDescriptorTableShadow;
    }
    if ( (_QWORD)KeServiceDescriptorTableShadow != (_QWORD)KeServiceDescriptorTable
      || (_DWORD)xmmword_140D1F150 != (_DWORD)xmmword_140E018D0 )
    {
      if ( v25 )
      {
        goto LABEL_63;
      }
      v25 = (unsigned int)__ROR4__(4240, 68);
      qword_140C64C40 = (unsigned int)v25;
      xmmword_140C64C48 = 0LL;
      qword_140C64C58 = 267LL;
      qword_140C64C60 = KeServiceDescriptorTableShadow;
    }
    if ( !v25 )
    {
LABEL_68:
      LOBYTE(v36) = 1;
      qword_140C64C80 = KiQueryUnbiasedInterruptTime(v36)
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
  v38 = *(volatile signed __int32 **)(BugCheckParameter1 + 1384);
  if ( v38 )
  {
    _InterlockedAdd(v38 + 129, 0xFFFFFFFF);
    PspDereferenceQuotaBlock(v38);
  }
  v39 = *(_QWORD *)(BugCheckParameter1 + 1024);
  if ( v39 )
  {
    ExSaFree(v39, 0x10u);
  }
  KiRemoveAndFreeCpuPartitionAssignmentProcess(BugCheckParameter1);
  v40 = *(void **)(BugCheckParameter1 + 1408);
  if ( v40 )
  {
    ExFreePoolWithTag(v40, 0);
    *(_QWORD *)(BugCheckParameter1 + 1408) = 0LL;
  }
}
