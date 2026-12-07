/*
 * XREFs of ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 * Callers:
 *     ?GreLineTo@@YAHPEAUHDC__@@HH@Z
 *     ?GrePolyBezierInternal@@YAHPEAUHDC__@@PEAUtagPOINT@@K@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     GreAngleArc
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     GrePolyPolygonInternal
 *     GrePolyPolylineInternal
 *     GreRectangle
 *     NtGdiArcInternal
 *     NtGdiEllipse
 *     NtGdiRoundRect
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?ptfxGetCurrent@EPATHOBJ@@QEBA?AU_POINTFIX@@XZ
 *     ?vLock@EPATHOBJ@@QEAAXPEAUHPATH__@@@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 */

PATHSTACKOBJ *__fastcall PATHSTACKOBJ::PATHSTACKOBJ(PATHSTACKOBJ *this, struct XDCOBJ *a2, int a3)
{
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  struct _POINTL *v10; // r8
  _BYTE v12[16]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v14; // [rsp+38h] [rbp-C8h]
  _BYTE v15[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+160h] [rbp+60h] BYREF

  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)a2 + 248LL);
  if ( (v6 & 1) != 0 )
  {
    if ( (v6 & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)a2 + 248LL) = v6 & 0xFFFFFFFD;
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v15, *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL));
      PATHMEMOBJ::PATHMEMOBJ((__int64)v13);
      if ( v14 && v16 && (unsigned int)EPATHOBJ::bClone((__int64)v13, (__int64)v15) )
      {
        v9 = *v14;
      }
      else
      {
        v9 = 0LL;
      }
      DC::hpath(*(_QWORD *)a2, v9);
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v13);
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v15);
    }
    *((_QWORD *)this + 1) = 0LL;
    if ( !*((_DWORD *)this + 28) )
    {
      PushThreadGuardedObject((__int64)this + 80, (__int64)this, (__int64)XEPATHOBJ_vDestructWrap);
      *((_DWORD *)this + 28) = 1;
    }
    EPATHOBJ::vLock(this, *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL));
    if ( *((_QWORD *)this + 1) && a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) & 0x200) != 0 )
      {
        EXFORMOBJ::vQuickInit((EXFORMOBJ *)v12, a2, 516LL);
        EXFORMOBJ::bXformRound(
          (__int64)v12,
          *(_QWORD *)(*(_QWORD *)a2 + 976LL) + 216LL,
          *(_QWORD *)(*(_QWORD *)a2 + 976LL) + 8LL,
          1LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) &= ~0x200u;
        v10 = *(struct _POINTL **)(*(_QWORD *)a2 + 976LL);
      }
      else
      {
        EPATHOBJ::ptfxGetCurrent(this, &v17);
        if ( v10[1].x == (_DWORD)v17 && v10[1].y == HIDWORD(v17) )
        {
          return this;
        }
      }
      EPATHOBJ::bMoveTo(this, 0LL, v10 + 1);
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = (char *)this + 120;
    *((_QWORD *)this + 18) = (char *)this + 440;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = (char *)this + 464;
    *((_DWORD *)this + 50) = 1;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_DWORD *)this + 51) = 1;
    *((_DWORD *)this + 114) = 256;
    if ( a3 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) & 0x200) != 0 )
      {
        EXFORMOBJ::vQuickInit((EXFORMOBJ *)v12, a2, 516LL);
        EXFORMOBJ::bXformRound(
          (__int64)v12,
          *(_QWORD *)(*(_QWORD *)a2 + 976LL) + 216LL,
          *(_QWORD *)(*(_QWORD *)a2 + 976LL) + 8LL,
          1LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) &= ~0x200u;
      }
      *((_QWORD *)this + 23) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 8LL);
      v7 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
      v8 = *(_DWORD *)(v7 + 152);
      if ( (v8 & 0x400) != 0 )
      {
        *(_DWORD *)(v7 + 152) = v8 & 0xFFFFFBFF;
        *(_DWORD *)(*(_QWORD *)a2 + 240LL) = 0;
      }
    }
  }
  return this;
}
