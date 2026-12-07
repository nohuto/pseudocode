/*
 * XREFs of ?TrackObjectReferenceIncrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 * Callers:
 *     ?IncrementClientReferenceCountFastOpt@PDEV@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 *     EngLockSurface
 *     HmgShareLock
 *     HmgShareLockEx
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

void __fastcall TrackObjectReferenceIncrement(
        unsigned int a1,
        struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *a2)
{
  __int64 v4; // rax

  v4 = SGDGetSessionState();
  TrackObjectReferenceIncrementFast(*(_QWORD *)(v4 + 24), a1, a2);
}
