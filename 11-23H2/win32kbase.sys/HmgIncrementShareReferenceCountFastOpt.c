/*
 * XREFs of ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 * Callers:
 *     HmgIncrementShareReferenceCount
 *     INC_SHARE_REF_CNT_FAST
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@HHH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 *     ?TrackHmgrReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@EPEAVOBJECT@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall HmgIncrementShareReferenceCountFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct _BASEOBJECT *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v6, a1, a2, a4, 0, 0);
  if ( v7 )
  {
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      TrackHmgrReferenceIncrementFast(a1, *(_BYTE *)(v6 + 14), a2);
    }
    else
    {
      TrackHmgrReferenceIncrement(*(_BYTE *)(v6 + 14), a2);
    }
    ++*((_DWORD *)a2 + 2);
    HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
  }
  else
  {
    IsGlobalsOptimizationFeatureEnabled();
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
}
