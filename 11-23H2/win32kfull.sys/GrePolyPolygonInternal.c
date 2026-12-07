/*
 * XREFs of GrePolyPolygonInternal
 * Callers:
 *     GrePolyPolygon
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePolyPolygonInternal(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v8; // ebx
  POINTL *v9; // rcx
  POINTL v10; // rdx
  int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+28h] [rbp-D8h]
  struct _XFORMOBJ v15; // [rsp+30h] [rbp-D0h] BYREF
  POINTL *v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-A0h] BYREF
  PATHOBJ ppo; // [rsp+80h] [rbp-80h] BYREF
  __int64 v19; // [rsp+88h] [rbp-78h]

  v8 = 1;
  DCOBJ::DCOBJ((DCOBJ *)v16, a1);
  v9 = v16[0];
  if ( !v16[0] || (v16[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    v8 = 0;
    goto LABEL_17;
  }
  v10 = v16[0][122];
  v11 = *(_DWORD *)(*(_QWORD *)&v10 + 152LL);
  if ( (v11 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v16[0], *(_QWORD *)(*(_QWORD *)&v10 + 160LL));
    v9 = v16[0];
  }
  if ( (v11 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v9, *(_QWORD *)(*(_QWORD *)&v9[122] + 168LL));
    v9 = v16[0];
  }
  if ( a4 )
  {
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v15, (struct XDCOBJ *)v16, 516LL);
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&ppo, (struct XDCOBJ *)v16, 1);
    if ( v19 )
    {
      LODWORD(v14) = a5;
      LODWORD(v13) = a4;
      v8 = bPolyPolygon((__int64)&ppo, (__int64)&v15, a2, a3, v13, v14);
      if ( !v8 )
      {
LABEL_15:
        XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
LABEL_17:
        v9 = v16[0];
        goto LABEL_18;
      }
      ppo.fl |= 0x4000u;
      if ( (v16[0][31].x & 1) != 0
        || (unsigned int)EPATHOBJ::bStrokeAndOrFill(&ppo, v16, (LINEATTRS *)&v16[0][26], &v15, 3u) )
      {
        v8 = 1;
        goto LABEL_15;
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    v8 = 0;
    goto LABEL_15;
  }
LABEL_18:
  if ( v9 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v16);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v17);
  return v8;
}
