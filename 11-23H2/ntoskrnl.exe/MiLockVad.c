/*
 * XREFs of MiLockVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiApplyImageHotPatchRequest
 *     MiCanDeleteEnclave
 *     MiCoalescePlaceholderAllocations
 *     MiCommitInitialVadMetadataBits
 *     MiDeleteEmptyPageTables
 *     MiDeleteInsertedCloneVads
 *     MiDeleteVadHotPatchState
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFindPlaceholderVadToReplace
 *     MiInitializeVsmEnclave
 *     MiInsertViewOfPhysicalSection
 *     MiLoadSectionIntoVsmEnclave
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiTerminateEnclave
 *     MiWaitForVadDeletion
 *     MmCleanProcessAddressSpace
 *     MmQueryVirtualMemory
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiLockVad(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 result; // rax
  unsigned int v7; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned int v13; // [rsp+40h] [rbp+8h]

  --*(_WORD *)(a1 + 486);
  v2 = (volatile signed __int32 *)(a2 + 40);
  v3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  _disable();
  LODWORD(result) = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary
    || (result = KiAbTryReclaimOrphanedEntries(a1, (__int64)CurrentThread), (_DWORD)result) )
  {
    _BitScanForward(&v7, result);
    v13 = v7;
    CurrentThread->AbEntrySummary = result & ~(1 << v7);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v3 = (__int64)(&CurrentThread[1].Process + 12 * v13);
    if ( (unsigned __int64)v2 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v3 + 8) = SessionId;
    result = (unsigned __int64)v2 & 0x7FFFFFFFFFFFFFFCLL;
    *(_QWORD *)v3 = (unsigned __int64)v2 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64(v2, 0LL) )
  {
    result = ExfAcquirePushLockExclusiveEx(v2, v3, v2);
  }
  if ( v3 )
  {
    *(_BYTE *)(v3 + 18) = 1;
  }
  *(_BYTE *)(a1 + 1384) |= 0x80u;
  return result;
}
