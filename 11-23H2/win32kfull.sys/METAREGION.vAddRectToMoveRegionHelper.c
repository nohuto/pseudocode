/*
 * XREFs of ?vAddRectToMoveRegionHelper@METAREGION@@AEAAHPEAU_RECTL@@@Z
 * Callers:
 *     ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

__int64 __fastcall METAREGION::vAddRectToMoveRegionHelper(METAREGION *this, struct _RECTL *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v7);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v7);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v8);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v8);
    v5 = *((_QWORD *)this + 4);
    v9 = v5;
    if ( v7 )
    {
      if ( v8 )
      {
        if ( v5 )
        {
          RGNOBJ::vSet((__int64)&v7, (__int64)a2);
          if ( (unsigned int)RGNOBJ::iCombine((__int64)&v8, (__int64)&v7, (__int64)&v9, 2LL) )
          {
            RGNOBJ::vSwap((__int64)&v9, (__int64)&v7);
            v2 = 1;
          }
        }
      }
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v8);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v7);
  }
  else
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v7);
    if ( !v7 )
    {
LABEL_11:
      METAREGION::vClearMoveData(this, 1);
      return v2;
    }
    RGNOBJ::vSet((__int64)&v7, (__int64)a2);
    v2 = 1;
    *((_QWORD *)this + 4) = v7;
  }
  if ( v2 != 1 )
  {
    goto LABEL_11;
  }
  return v2;
}
