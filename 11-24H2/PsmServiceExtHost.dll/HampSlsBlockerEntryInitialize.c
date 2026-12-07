/*
 * XREFs of ?HampSlsBlockerEntryInitialize@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 * Callers:
 *     ?HampSlsBlockerEntryCreate@@YAJPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAU_HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY@@@Z
 * Callees:
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     memset_0
 */

void __fastcall HampSlsBlockerEntryInitialize(
        struct _RM_HAM_ACTIVITY_HOST *a1,
        struct _HAM_SLEEP_STUDY_PDC_BLOCKER_ENTRY *a2)
{
  __int64 v4; // rdx

  memset_0(a2, 0, 0x68uLL);
  RmpAcquireGlobalLock();
  v4 = *((_QWORD *)a1 + 73);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *((_QWORD *)a2 + 3) = v4;
  RmpReleaseGlobalLock();
  *((_BYTE *)a2 + 32) = 5;
}
