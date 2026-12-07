/*
 * XREFs of ViGetAdapterInformationInternal
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAllocateCommonBuffer
 *     VfAllocateCommonBufferEx
 *     VfAllocateCommonBufferWithBounds
 *     VfAllocateCrashDumpRegisters
 *     VfBuildMdlFromScatterGatherList
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfCancelAdapterChannel
 *     VfCreateCommonBufferFromMdl
 *     VfFlushAdapterBuffers
 *     VfFlushAdapterBuffersEx
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeCommonBuffer
 *     VfFreeMapRegisters
 *     VfGetDmaAlignment
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfHalAllocateMapRegisters
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     VfPutScatterGatherList
 *     VfReadDmaCounter
 *     ViGetAdapterInformation
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViGetAdapterSignature
 *     ViHalPreprocessOptions
 */

struct _LIST_ENTRY *__fastcall ViGetAdapterInformationInternal(ULONG_PTR a1, char a2)
{
  KIRQL v4; // al
  struct _LIST_ENTRY *Flink; // rbx
  unsigned __int64 v6; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v10; // eax
  bool v11; // zf
  unsigned __int8 v13; // cl
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r8
  int v16; // eax

  if ( !a1 || !ViVerifyDma || (unsigned int)ViGetAdapterSignature(a1) != 1634550870 )
  {
    return 0LL;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    VF_ASSERT_MAX_IRQL();
    return 0LL;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140C36A10);
  Flink = ViAdapterList.Flink;
  v6 = v4;
  while ( 1 )
  {
    if ( &ViAdapterList == Flink )
    {
      KxReleaseSpinLock((volatile signed __int64 *)&qword_140C36A10);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v6 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v11 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v6);
      return 0LL;
    }
    if ( (struct _LIST_ENTRY *)a1 == &Flink[1] )
    {
      break;
    }
    Flink = Flink->Flink;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C36A10);
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v13 >= 2u )
    {
      v14 = KeGetCurrentPrcb();
      v15 = v14->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v11 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v14);
      }
    }
  }
  __writecr8(v6);
  if ( a2 && SHIDWORD(Flink[4].Blink) <= 0 )
  {
    ViHalPreprocessOptions(
      byte_140C0DE5C,
      (__int64 *)"Driver has attempted to access an adapter (%p) that has already been released",
      24LL,
      a1,
      (__int64)Flink,
      0LL);
    VfReportIssueWithOptions(0xE6u, 0x18uLL, a1, (ULONG_PTR)Flink, 0LL, byte_140C0DE5C);
  }
  return Flink;
}
