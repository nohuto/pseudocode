/*
 * XREFs of HmgShareLock
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     bDynamicModeChange
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackObjectReferenceIncrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgShareLock(struct HOBJ__ *a1, char a2)
{
  __int16 v3; // edi^2
  struct OBJECT *v4; // rbx
  struct OBJECT *v5; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]

  v3 = WORD1(a1);
  v4 = 0LL;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v9, a1, 0, 0, 0);
  if ( !v10 )
  {
    return v4;
  }
  if ( *(_BYTE *)(v9 + 14) == a2 && *(_WORD *)(v9 + 12) == v3 )
  {
    v5 = HANDLELOCK::pObj((HANDLELOCK *)&v9);
    v4 = v5;
    ++*((_DWORD *)v5 + 2);
    if ( a2 == 5 )
    {
      v7 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v5 + 85);
      v8 = 0;
    }
    else
    {
      if ( a2 != 16 )
      {
        goto LABEL_6;
      }
      v7 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v5 + 17);
      v8 = 2;
    }
    TrackObjectReferenceIncrement(v8, v7);
  }
LABEL_6:
  HANDLELOCK::vUnlock((HANDLELOCK *)&v9);
  if ( v10 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v9);
  }
  return v4;
}
