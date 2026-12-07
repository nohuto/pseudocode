/*
 * XREFs of RtlUnlockModuleSection
 * Callers:
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 *     RtlpUnregisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryZone
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlpLocateModuleSectionInLockedSectionList
 *     RtlReleaseSRWLockExclusive
 *     ZwUnlockVirtualMemory
 */

NTSTATUS RtlUnlockModuleSection(PVOID Address)
{
  _UNKNOWN **ModuleSectionInLockedSectionList; // rax
  NTSTATUS v3; // edi
  _UNKNOWN **v4; // rbx
  _UNKNOWN ***v6; // rcx
  _QWORD *v7; // rax

  RtlAcquireSRWLockExclusive(&RtlpLockedSectionListLock);
  ModuleSectionInLockedSectionList = RtlpLocateModuleSectionInLockedSectionList((char *)Address);
  v3 = 0;
  v4 = ModuleSectionInLockedSectionList;
  if ( ModuleSectionInLockedSectionList )
  {
    if ( (*((_DWORD *)ModuleSectionInLockedSectionList + 8))-- == 1 )
    {
      v6 = (_UNKNOWN ***)*ModuleSectionInLockedSectionList;
      if ( *((_UNKNOWN ***)*ModuleSectionInLockedSectionList + 1) != ModuleSectionInLockedSectionList
        || (v7 = ModuleSectionInLockedSectionList[1], (_UNKNOWN **)*v7 != v4) )
      {
        __fastfail(3u);
      }
      *v7 = v6;
      v6[1] = (_UNKNOWN **)v7;
      v3 = ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v4 + 2, (PSIZE_T)v4 + 3, 1u);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
  }
  else
  {
    v3 = STATUS_NOT_LOCKED;
  }
  RtlReleaseSRWLockExclusive(&RtlpLockedSectionListLock);
  return v3;
}
