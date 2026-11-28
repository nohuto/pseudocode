/*
 * XREFs of ArbInitializeArbiterInstance @ 0x1C00592E8
 * Callers:
 *     PciInitializeBusNumberArbiter @ 0x1C0056220 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0057FD4 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C00584E0 (PciInitializeMemoryArbiter.c)
 * Callees:
 *     RtlInitializeRangeList_0 @ 0x1C000D68D (RtlInitializeRangeList_0.c)
 *     ArbBuildAssignmentOrdering @ 0x1C0058AF0 (ArbBuildAssignmentOrdering.c)
 */

__int64 __fastcall ArbInitializeArbiterInstance(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  struct _KEVENT *Pool2; // rax
  __int64 v8; // rax
  PVOID *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  struct _KEVENT *v12; // rax
  int v13; // edi
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx

  *(_QWORD *)(a1 + 320) = a2;
  *(_DWORD *)a1 = 1935831617;
  Pool2 = (struct _KEVENT *)ExAllocatePool2(64LL, 24LL, 1298297409LL);
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( Pool2 )
  {
    KeInitializeEvent(Pool2, SynchronizationEvent, 1u);
    v8 = ExAllocatePool2(256LL, 4096LL, 1096970817LL);
    v9 = (PVOID *)(a1 + 112);
    *(_QWORD *)(a1 + 112) = v8;
    if ( !v8 )
      goto LABEL_45;
    *(_DWORD *)(a1 + 104) = 4096;
    v10 = ExAllocatePool2(256LL, 32LL, 1382183489LL);
    *(_QWORD *)(a1 + 40) = v10;
    if ( !v10 )
      goto LABEL_45;
    v11 = ExAllocatePool2(256LL, 32LL, 1382183489LL);
    *(_QWORD *)(a1 + 48) = v11;
    if ( v11
      && (RtlInitializeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40)),
          RtlInitializeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48)),
          *(_BYTE *)(a1 + 296) = 0,
          v12 = (struct _KEVENT *)ExAllocatePool2(64LL, 24LL, 1298297409LL),
          (*(_QWORD *)(a1 + 304) = v12) != 0LL) )
    {
      KeInitializeEvent(v12, NotificationEvent, 1u);
      *(_QWORD *)(a1 + 16) = a4;
      *(_QWORD *)(a1 + 24) = L"Pci";
      *(_DWORD *)(a1 + 32) = a3;
      if ( !*(_QWORD *)(a1 + 152) )
        *(_QWORD *)(a1 + 152) = ArbTestAllocation;
      if ( !*(_QWORD *)(a1 + 160) )
        *(_QWORD *)(a1 + 160) = ArbRetestAllocation;
      if ( !*(_QWORD *)(a1 + 168) )
        *(_QWORD *)(a1 + 168) = ArbCommitAllocation;
      if ( !*(_QWORD *)(a1 + 176) )
        *(_QWORD *)(a1 + 176) = ArbRollbackAllocation;
      if ( !*(_QWORD *)(a1 + 208) )
        *(_QWORD *)(a1 + 208) = ArbAddReserved;
      if ( !*(_QWORD *)(a1 + 224) )
        *(_QWORD *)(a1 + 224) = ArbPreprocessEntry;
      if ( !*(_QWORD *)(a1 + 232) )
        *(_QWORD *)(a1 + 232) = ArbAllocateEntry;
      if ( !*(_QWORD *)(a1 + 240) )
        *(_QWORD *)(a1 + 240) = ArbGetNextAllocationRange;
      if ( !*(_QWORD *)(a1 + 248) )
        *(_QWORD *)(a1 + 248) = ArbFindSuitableRange;
      if ( !*(_QWORD *)(a1 + 256) )
        *(_QWORD *)(a1 + 256) = ArbAddAllocation;
      if ( !*(_QWORD *)(a1 + 264) )
        *(_QWORD *)(a1 + 264) = ArbBacktrackAllocation;
      if ( !*(_QWORD *)(a1 + 272) )
        *(_QWORD *)(a1 + 272) = ArbOverrideConflict;
      if ( !*(_QWORD *)(a1 + 184) )
        *(_QWORD *)(a1 + 184) = ArbBootAllocation;
      if ( !*(_QWORD *)(a1 + 200) )
        *(_QWORD *)(a1 + 200) = ArbQueryConflict;
      if ( !*(_QWORD *)(a1 + 192) )
        *(_QWORD *)(a1 + 192) = ArbPreprocessEntry;
      if ( !*(_QWORD *)(a1 + 216) )
        *(_QWORD *)(a1 + 216) = ArbStartArbiter;
      if ( !*(_QWORD *)(a1 + 280) )
        *(_QWORD *)(a1 + 280) = &ArbInitializeRangeList;
      if ( !*(_QWORD *)(a1 + 288) )
        *(_QWORD *)(a1 + 288) = ArbDeleteOwnerRanges;
      v13 = ArbBuildAssignmentOrdering(a1);
      if ( v13 >= 0 )
        return 0LL;
    }
    else
    {
LABEL_45:
      v13 = -1073741670;
    }
  }
  else
  {
    v13 = -1073741670;
    v9 = (PVOID *)(a1 + 112);
  }
  v15 = *(void **)(a1 + 8);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  v16 = *(void **)(a1 + 304);
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  v17 = *(void **)(a1 + 40);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  v18 = *(void **)(a1 + 48);
  if ( v18 )
    ExFreePoolWithTag(v18, 0);
  if ( *v9 )
    ExFreePoolWithTag(*v9, 0);
  return (unsigned int)v13;
}
