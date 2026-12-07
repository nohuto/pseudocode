/*
 * XREFs of ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 * Callers:
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIntersectMoveWithDirty@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?vAddRectToMoveRegionHelper@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 *     __security_check_cookie
 */

__int64 __fastcall METAREGION::vApplyMoveData(
        METAREGION *this,
        struct _RECTL *a2,
        struct _POINTL *a3,
        struct REGION *a4)
{
  struct REGION *v4; // rsi
  unsigned int v8; // edi
  struct _POINTL *v9; // r12
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  int v18; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+54h] [rbp-Ch]

  v4 = a4;
  v8 = 1;
  if ( !a2 || !a3 || !*((_DWORD *)this + 10) )
  {
    *((_QWORD *)this + 2) = a4;
    v4 = 0LL;
    METAREGION::vAddRectToMoveRegionHelper(this, a2);
    *((struct _POINTL *)this + 3) = *a3;
    *((_DWORD *)this + 10) = 1;
    goto LABEL_26;
  }
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v14);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v12);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v12);
  if ( v14 && v13 && v12 )
  {
    v17 = *((_QWORD *)this + 4);
    if ( !(unsigned int)RGNOBJ::bCopy((__int64)&v13, (__int64)&v17)
      || (v9 = (struct _POINTL *)((char *)this + 24), !(unsigned int)RGNOBJ::bOffset((__int64)&v13, (__int64)this + 24)) )
    {
      METAREGION::vClearMoveData(this, 1);
LABEL_9:
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
      return v8;
    }
    RGNOBJ::vSet((__int64)&v14, (__int64)a2);
    if ( (unsigned int)RGNOBJ::iCombine((__int64)&v12, (__int64)&v14, (__int64)&v13, 1LL) )
    {
      v17 = *(_QWORD *)(v12 + 56);
      v18 = *(_DWORD *)(v12 + 64);
      v19 = *(_DWORD *)(v12 + 68);
      if ( ERECTL::bEmpty((ERECTL *)&v17) )
      {
        if ( *((_QWORD *)this + 4) )
        {
          REGION::vDeleteREGION();
          *((_QWORD *)this + 4) = 0LL;
        }
        if ( *((_QWORD *)this + 1) )
        {
          REGION::vDeleteREGION();
          *((_QWORD *)this + 1) = 0LL;
        }
        METAREGION::vAddRectToMoveRegionHelper(this, a2);
        v10 = *((_QWORD *)this + 2);
        *v9 = *a3;
        if ( v10 )
        {
          REGION::vDeleteREGION();
        }
        *((_QWORD *)this + 2) = v4;
        v4 = 0LL;
        goto LABEL_24;
      }
      v16 = *((_QWORD *)this + 4);
      RGNMEMOBJ::RGNMEMOBJ((__int64)v15);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)v15);
      LODWORD(v17) = -v9->x;
      HIDWORD(v17) = -*((_DWORD *)this + 7);
      RGNOBJ::bOffset((__int64)&v12, (__int64)&v17);
      if ( !(unsigned int)RGNOBJ::iCombine((__int64)v15, (__int64)&v12, (__int64)&v16, 1LL) )
      {
        METAREGION::vClearMoveData(this, 1);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)v15);
        goto LABEL_9;
      }
      RGNOBJ::vSwap((__int64)&v16, (__int64)v15);
      *((_QWORD *)this + 4) = v16;
      v9->x += a3->x;
      *((_DWORD *)this + 7) += a3->y;
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)v15);
    }
    else
    {
      METAREGION::vClearMoveData(this, 1);
      v8 = 0;
    }
  }
LABEL_24:
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
LABEL_26:
  if ( *((_DWORD *)this + 10) )
  {
    v8 = METAREGION::bIntersectMoveWithDirty(this, a2);
  }
  if ( v4 )
  {
    REGION::vDeleteREGION(v4);
  }
  return v8;
}
