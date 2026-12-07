/*
 * XREFs of HalpDmaFlushBuffer
 * Callers:
 *     HalBuildScatterGatherListV2
 *     HalMapTransferEx
 *     HalpDmaFlushContiguousTransferV2
 *     HalpDmaFlushContiguousTransferV3
 *     HalpDmaFlushScatterTransferV2
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV2
 *     HalpDmaMapContiguousTransferV3
 *     HalpDmaMapScatterTransferV2
 *     HalpDmaMapScatterTransferV3
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 * Callees:
 *     HalpDmaFlushBufferWithEmergencyResources
 *     IoBuildPartialMdl
 *     KeBugCheckEx
 *     KeFlushIoBuffers
 *     KiRemoveSystemWorkPriorityKick
 *     MmMapLockedPagesSpecifyCache
 */

void __fastcall HalpDmaFlushBuffer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, char a6)
{
  __int64 v6; // r12
  unsigned __int8 CurrentIrql; // bp
  PVOID v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int8 v12; // di
  _DWORD *SchedulerAssist; // r10
  int v14; // eax
  struct _MDL *v15; // r15
  unsigned __int8 v16; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v18; // r8
  int v19; // eax
  bool v20; // zf

  v6 = a4;
  CurrentIrql = KeGetCurrentIrql();
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v10 = *(PVOID *)(a2 + 24);
  }
  else
  {
    v10 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000020u);
  }
  v11 = ((unsigned __int64)(a3 & 0xFFF) + v6 + 4095) >> 12;
  if ( v10 && (unsigned int)v11 <= 0x200 )
  {
    v12 = CurrentIrql;
    if ( CurrentIrql < 2u )
    {
      v12 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          v14 = 4;
          if ( v12 != 2 )
          {
            v14 = (-1LL << (v12 + 1)) & 4;
          }
          SchedulerAssist[5] |= v14;
        }
      }
    }
    v15 = *(struct _MDL **)(qword_140C70C90 + 8LL * KeGetPcr()->Prcb.Number);
    v15->Next = 0LL;
    v15->Size = 8 * (v11 + 6);
    v15->MdlFlags = 0;
    v15->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
    v15->ByteOffset = a3 & 0xFFF;
    v15->ByteCount = v6;
    IoBuildPartialMdl((PMDL)a2, v15, (PVOID)a3, v6);
    if ( !a6 )
    {
      KeFlushIoBuffers(v15, a5 == 0, 1u);
    }
    if ( CurrentIrql < 2u )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v16 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && v12 <= 0xFu && v16 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v18 = CurrentPrcb->SchedulerAssist;
          v19 = ~(unsigned __int16)(-1LL << (v12 + 1));
          v20 = (v19 & v18[5]) == 0;
          v18[5] &= v19;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v12);
    }
  }
  else
  {
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0xACu, 0x1000uLL, 0xEF05uLL, 0LL, 0LL);
    }
    HalpDmaFlushBufferWithEmergencyResources(a1, a2, a3, v6, a5, a6);
  }
}
