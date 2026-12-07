/*
 * XREFs of ?vCalculateNoMoveDirty@METAREGION@@AEAAXXZ
 * Callers:
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

void __fastcall METAREGION::vCalculateNoMoveDirty(METAREGION *this)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF
  __int64 v4; // [rsp+48h] [rbp+20h] BYREF
  __int64 v5; // [rsp+50h] [rbp+28h] BYREF
  __int64 v6; // [rsp+58h] [rbp+30h] BYREF

  if ( *((_DWORD *)this + 10) )
  {
    v5 = *(_QWORD *)this;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v4);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v3);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v3);
    v2 = *((_QWORD *)this + 1);
    v6 = *((_QWORD *)this + 4);
    if ( v2 )
    {
      REGION::vDeleteREGION();
      *((_QWORD *)this + 1) = 0LL;
    }
    if ( (unsigned int)RGNOBJ::bCopy((__int64)&v3, (__int64)&v6)
      && (unsigned int)RGNOBJ::bOffset((__int64)&v3, (__int64)this + 24) )
    {
      RGNOBJ::vSet((__int64)&v4);
      if ( v5 && v3 && v4 && (unsigned int)RGNOBJ::iCombine((__int64)&v4, (__int64)&v5, (__int64)&v3, 4LL) )
      {
        *((_QWORD *)this + 1) = v4;
      }
      else
      {
        METAREGION::vClearMoveData(this, 1);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v4);
      }
    }
    else
    {
      METAREGION::vClearMoveData(this, 1);
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v3);
  }
}
