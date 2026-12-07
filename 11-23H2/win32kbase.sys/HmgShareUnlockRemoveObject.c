/*
 * XREFs of HmgShareUnlockRemoveObject
 * Callers:
 *     <none>
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackObjectReferenceDecrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgShareUnlockRemoveObject(struct HOBJ__ *a1, __int16 a2, int a3, int a4, char a5)
{
  struct Gre::Base::SESSION_GLOBALS *v9; // rdi
  struct OBJECT *v10; // rbx
  char v11; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v12; // rdx
  unsigned int v13; // ecx
  int v14; // eax
  struct Gre::Base::SESSION_GLOBALS *v16; // [rsp+30h] [rbp-38h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v17; // [rsp+38h] [rbp-30h] BYREF
  int v18; // [rsp+40h] [rbp-28h]

  SGDGetSessionState(a1);
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v16);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v17, a1, 1, 0, 0);
  if ( !v18 )
  {
    goto LABEL_16;
  }
  v9 = v17;
  if ( *((_BYTE *)v17 + 14) == a5 && *((_WORD *)v17 + 6) == WORD1(a1) )
  {
    v10 = HANDLELOCK::pObj((HANDLELOCK *)&v17);
    v11 = *((_BYTE *)v9 + 14);
    if ( v11 == 5 )
    {
      v12 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v10 + 85);
      v13 = 0;
    }
    else
    {
      if ( v11 != 16 )
      {
        goto LABEL_7;
      }
      v12 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v10 + 17);
      v13 = 2;
    }
    TrackObjectReferenceDecrement(v13, v12);
LABEL_7:
    v14 = *((_DWORD *)v10 + 2) - 1;
    *((_DWORD *)v10 + 2) = v14;
    if ( v14 == a3 && *((_WORD *)v10 + 6) == a2 && (a4 || (*((_BYTE *)v9 + 15) & 1) == 0) )
    {
      HANDLELOCK::vUnlockAndRelease(&v17);
      goto LABEL_12;
    }
  }
  HANDLELOCK::vUnlock((HANDLELOCK *)&v17);
LABEL_16:
  v10 = 0LL;
LABEL_12:
  if ( v18 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v17);
  }
  MLOCKFAST::~MLOCKFAST(&v16);
  return v10;
}
