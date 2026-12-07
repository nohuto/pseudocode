/*
 * XREFs of ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 * Callers:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     HmgShareLockCheck
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@HHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 *     ?TrackHmgrReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@EPEAVOBJECT@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct _BASEOBJECT *__fastcall HmgShareLockCheckFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct HOBJ__ *a2,
        char a3)
{
  struct OBJECT *v3; // rbx
  __int16 v5; // esi^2
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]

  v3 = 0LL;
  v5 = WORD1(a2);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v8, a1, a2, 1, 0);
  if ( v9 )
  {
    if ( *(_BYTE *)(v8 + 14) == a3 && *(_WORD *)(v8 + 12) == v5 )
    {
      v3 = HANDLELOCK::pObj((HANDLELOCK *)&v8);
      ++*((_DWORD *)v3 + 2);
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        TrackHmgrReferenceIncrementFast(a1, a3, v3);
      }
      else
      {
        TrackHmgrReferenceIncrement(a3, v3);
      }
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v8);
  return v3;
}
