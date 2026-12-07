/*
 * XREFs of ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 * Callers:
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     HmgDecrementShareReferenceCountEx
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@HHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?TrackHmgrReferenceDecrement@@YAXEPEAVOBJECT@@@Z
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgDecrementShareReferenceCountExFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct _BASEOBJECT *a2,
        int *a3,
        __int64 a4)
{
  unsigned int v7; // r14d
  __int64 v8; // rbp
  bool v9; // al
  char v10; // cl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v11; // r8
  unsigned int v12; // edx
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h]

  if ( a3 )
  {
    *a3 = 0;
  }
  v7 = 0;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v14, a1, a2, a4, 0, 1);
  if ( v15 )
  {
    v8 = v14;
    if ( a3 )
    {
      *a3 = (*(unsigned __int8 *)(v14 + 15) >> 3) & 1;
    }
    v7 = *((_DWORD *)a2 + 2);
    v9 = IsGlobalsOptimizationFeatureEnabled();
    v10 = *(_BYTE *)(v8 + 14);
    if ( !v9 )
    {
      TrackHmgrReferenceDecrement(v10, a2);
      goto LABEL_13;
    }
    if ( v10 == 5 )
    {
      v11 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 85);
      v12 = 0;
    }
    else
    {
      if ( v10 != 16 )
      {
LABEL_13:
        --*((_DWORD *)a2 + 2);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v14);
        goto LABEL_14;
      }
      v11 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 17);
      v12 = 2;
    }
    TrackObjectReferenceDecrementFast((__int64)a1, v12, v11);
    goto LABEL_13;
  }
LABEL_14:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v14);
  return v7;
}
