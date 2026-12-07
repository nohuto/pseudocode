/*
 * XREFs of ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActUpdateProperties@@YAJPEAU_HAM_ACTIVITY@@PEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callees:
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

void __fastcall RmHamHostUpdateSettings(_RTL_SRWLOCK *a1)
{
  DWORD v2; // esi
  _QWORD *Value; // rdi
  __int64 *v4; // rax
  __int64 v5; // rcx

  RmpAcquireGlobalLock();
  RmpActivityHostResourceSetsChanged((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&a1[-8] & -(__int64)(a1 != 0LL)));
  v2 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive(a1);
  LODWORD(a1[1].Ptr) = GetCurrentThreadId();
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
  if ( HampLockTrackerId != -1 )
  {
    v4 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v5 = *v4;
    if ( (*v4 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v4[2]-- == 1 )
    {
      *v4 = v5 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(a1[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1);
  RmpReleaseGlobalLock();
}
