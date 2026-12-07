/*
 * XREFs of RtlLockModuleSection
 * Callers:
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 * Callees:
 *     LdrEnumerateLoadedModules
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpLocateModuleSectionInLockedSectionList
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlLockModuleSection(PVOID Address)
{
  _UNKNOWN **ModuleSectionInLockedSectionList; // rax
  _UNKNOWN **v3; // rbx
  _OWORD *Heap; // rax
  int v5; // edi
  _QWORD *v6; // rax
  PVOID Context; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  void *v10; // [rsp+30h] [rbp-18h]
  void *v11; // [rsp+38h] [rbp-10h]

  RtlAcquireSRWLockExclusive(&RtlpLockedSectionListLock);
  ModuleSectionInLockedSectionList = RtlpLocateModuleSectionInLockedSectionList((char *)Address);
  v3 = ModuleSectionInLockedSectionList;
  if ( ModuleSectionInLockedSectionList )
  {
    ++*((_DWORD *)ModuleSectionInLockedSectionList + 8);
    v5 = 0;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
    v3 = (_UNKNOWN **)Heap;
    if ( Heap )
    {
      *Heap = 0LL;
      Heap[1] = 0LL;
      *((_QWORD *)Heap + 4) = 0LL;
      Context = Address;
      v9 = -1073741275;
      v5 = LdrEnumerateLoadedModules(0, RtlpModuleEnumeratorCallback, &Context);
      if ( v5 >= 0 )
      {
        v5 = v9;
        if ( v9 >= 0 )
        {
          v3[2] = v10;
          v3[3] = v11;
          *((_DWORD *)v3 + 8) = 1;
          v6 = off_1801813F0;
          if ( *off_1801813F0 != (_UNKNOWN *)&RtlpLockedSectionList )
          {
            __fastfail(3u);
          }
          *v3 = &RtlpLockedSectionList;
          v3[1] = v6;
          *v6 = v3;
          off_1801813F0 = v3;
        }
      }
    }
    else
    {
      v5 = -1073741670;
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpLockedSectionListLock);
  if ( v5 < 0 && v3 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  return v5;
}
