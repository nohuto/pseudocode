/*
 * XREFs of HmgShareLockEx
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 *     bInitICM
 *     GreMarkDCUnreadable
 *     GreMarkPendingDestroyDC
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackObjectReferenceIncrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgShareLockEx(struct HOBJ__ *a1, char a2, int a3)
{
  __int16 v4; // edi^2
  struct OBJECT *v5; // rbx
  struct OBJECT *v6; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h]

  v4 = WORD1(a1);
  v5 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v10, a1, 0, 0, a3);
  if ( !v11 )
  {
    return v5;
  }
  if ( *(_BYTE *)(v10 + 14) == a2 && *(_WORD *)(v10 + 12) == v4 )
  {
    v6 = HANDLELOCK::pObj((HANDLELOCK *)&v10);
    v5 = v6;
    ++*((_DWORD *)v6 + 2);
    if ( a2 == 5 )
    {
      v8 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v6 + 85);
      v9 = 0;
    }
    else
    {
      if ( a2 != 16 )
      {
        goto LABEL_6;
      }
      v8 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v6 + 17);
      v9 = 2;
    }
    TrackObjectReferenceIncrement(v9, v8);
  }
LABEL_6:
  HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
  if ( v11 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v10);
  }
  return v5;
}
