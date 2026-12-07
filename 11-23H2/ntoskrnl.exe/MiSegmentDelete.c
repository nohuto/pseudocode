/*
 * XREFs of MiSegmentDelete
 * Callers:
 *     MiCheckControlArea
 *     MiDestroySection
 *     MiProcessDereferenceList
 * Callees:
 *     DbgUnLoadImageSymbolsUnicode
 *     ExFreePoolWithTag
 *     IoDiskIoAttributionDereference
 *     MiDeletePageFileSectionNodes
 *     MiDeleteSegmentPages
 *     MiDereferenceControlAreaProbe
 *     MiGetControlAreaPartition
 *     MiLogSectionCreate
 *     MiPrepareSegmentForDeletion
 *     MiReleaseControlAreaCharges
 *     MiReleaseControlAreaWaiters
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSystemProtoPtesTree
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 */

__int64 __fastcall MiSegmentDelete(__int64 a1)
{
  __int64 v1; // rbp
  volatile __int64 *v2; // r15
  int v3; // ebx
  int v5; // edi
  __int64 v6; // rdx
  __int64 *v7; // r14
  __int64 v8; // r12
  void *v9; // rdi
  unsigned __int64 v10; // r14
  __int64 v11; // rbx
  __int64 ControlAreaPartition; // rax
  __int64 v14; // r9
  BOOL v15; // [rsp+50h] [rbp+8h]

  v1 = *(_QWORD *)a1;
  v2 = (volatile __int64 *)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 56);
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 12LL);
  v6 = a1 + 128;
  v15 = *(_QWORD *)(a1 + 64) != 0LL;
  if ( (v3 & 0xA0) != 0x80 )
  {
    v6 = 0LL;
  }
  v7 = MiPrepareSegmentForDeletion(a1, v6);
  if ( (v3 & 0x80) != 0 )
  {
    if ( (v5 & 0x2000) != 0 )
    {
      DbgUnLoadImageSymbolsUnicode(
        (PCUNICODE_STRING)((*v2 & 0xFFFFFFFFFFFFFFF0uLL) + 88),
        *(_QWORD *)(v1 + 32),
        (__int64)KeGetCurrentThread()->ApcState.Process);
    }
    MiReleaseControlAreaWaiters(v7);
  }
  else if ( (DWORD1(PerfGlobalGroupMask) & 0x400001) != 0 )
  {
    MiLogSectionCreate((__int64 *)a1, 0);
  }
  v8 = MiDeleteSegmentPages((__int64 *)a1);
  v9 = 0LL;
  v10 = MiReleaseControlAreaCharges(a1, 0LL);
  if ( (v3 & 0x82) == 0x80 )
  {
    v9 = (void *)ObFastReplaceObject(v2, 0LL);
  }
  if ( (v3 & 0x80) != 0 )
  {
    if ( (v3 & 0x20) != 0 )
    {
      MiUpdateSystemProtoPtesTree(*(unsigned __int64 **)(a1 + 96), 0);
      ExFreePoolWithTag(*(PVOID *)(v1 + 64), 0);
    }
  }
  else
  {
    MiDeletePageFileSectionNodes(a1);
  }
  if ( v10 )
  {
    ControlAreaPartition = MiGetControlAreaPartition(a1);
    MiReturnCrossPartitionSectionCharges(ControlAreaPartition, v15, v10, v14);
  }
  if ( (*(_BYTE *)(a1 + 56) & 0x20) == 0 && (v3 & 0x80u) != 0 )
  {
    v11 = 8LL * *(_QWORD *)(a1 + 120);
  }
  else
  {
    v11 = 0LL;
  }
  MiDereferenceControlAreaProbe(a1, 0);
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  if ( v11 )
  {
    IoDiskIoAttributionDereference(v11);
  }
  ExFreePoolWithTag((PVOID)v1, 0);
  return v8;
}
