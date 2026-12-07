/*
 * XREFs of ?TrackHmgrReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@EPEAVOBJECT@@@Z
 * Callers:
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

void __fastcall TrackHmgrReferenceIncrementFast(struct Gre::Base::SESSION_GLOBALS *a1, char a2, struct OBJECT *a3)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v3; // r8
  unsigned int v4; // edx

  if ( a2 == 5 )
  {
    v3 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a3 + 85);
    v4 = 0;
  }
  else
  {
    if ( a2 != 16 )
    {
      return;
    }
    v3 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a3 + 17);
    v4 = 2;
  }
  TrackObjectReferenceIncrementFast((__int64)a1, v4, v3);
}
