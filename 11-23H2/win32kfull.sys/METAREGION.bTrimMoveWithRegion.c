/*
 * XREFs of ?bTrimMoveWithRegion@METAREGION@@AEAAHPEAVREGION@@H@Z
 * Callers:
 *     ?bIntersectMoveWithDirty@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 *     __security_check_cookie
 */

__int64 __fastcall METAREGION::bTrimMoveWithRegion(METAREGION *this, struct REGION *a2, int a3)
{
  unsigned int v5; // ebx
  int v7; // ecx
  _DWORD *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  struct REGION *v15; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-20h] BYREF

  v13 = (_DWORD *)*((_QWORD *)this + 4);
  v15 = a2;
  v5 = 1;
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v12);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v12);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v11);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v11);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v10);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v10);
  v14 = 0LL;
  if ( !v12
    || !v11
    || !v10
    || !(unsigned int)RGNOBJ::bCopy((__int64)&v10, (__int64)&v13)
    || !(unsigned int)RGNOBJ::bOffset((__int64)&v10, (__int64)this + 24) )
  {
    goto LABEL_14;
  }
  if ( !(a3
       ? RGNOBJ::bCopy((__int64)&v12, (__int64)&v13)
       : (unsigned int)RGNOBJ::iCombine((__int64)&v12, (__int64)&v13, (__int64)&v15, 4LL)) )
  {
    goto LABEL_14;
  }
  if ( !(unsigned int)RGNOBJ::iCombine((__int64)&v11, (__int64)&v10, (__int64)&v15, 4LL) )
  {
    goto LABEL_14;
  }
  LODWORD(v14) = -*((_DWORD *)this + 6);
  HIDWORD(v14) = -*((_DWORD *)this + 7);
  if ( !(unsigned int)RGNOBJ::bOffset((__int64)&v11, (__int64)&v14)
    || (v7 = RGNOBJ::iCombine((__int64)&v13, (__int64)&v12, (__int64)&v11, 1LL)) == 0
    || (v8 = v13, *((_QWORD *)this + 4) = v13, v7 == 1)
    || (v16[0] = v8[14], v16[1] = v8[15], v16[2] = v8[16], v16[3] = v8[17], ERECTL::bEmpty((ERECTL *)v16)) )
  {
LABEL_14:
    METAREGION::vClearMoveData(this, 1);
    v5 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
  return v5;
}
