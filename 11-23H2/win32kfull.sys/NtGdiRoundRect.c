/*
 * XREFs of NtGdiRoundRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EBOX@@QEAA@AEAVDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     NtGdiRectangle
 */

__int64 __fastcall NtGdiRoundRect(Gre::Base *a1, LONG a2, LONG a3, LONG a4, LONG a5, int a6, int a7)
{
  POINTL *v10; // rcx
  POINTL v11; // rdx
  int v12; // ebx
  unsigned int v13; // edi
  unsigned int v14; // esi
  POINTL v15; // rbx
  POINTL *v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-B0h] BYREF
  struct _XFORMOBJ v19; // [rsp+70h] [rbp-90h] BYREF
  struct _RECTL v20; // [rsp+80h] [rbp-80h] BYREF
  struct _POINTL v21[10]; // [rsp+90h] [rbp-70h] BYREF
  PATHOBJ ppo; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-18h]

  if ( !a6 || !a7 )
  {
    return NtGdiRectangle(a1, a2, a3, a4, a5);
  }
  DCOBJ::DCOBJ((DCOBJ *)v17, (__int64)a1);
  v10 = v17[0];
  if ( !v17[0] || (v17[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    goto LABEL_23;
  }
  v11 = v17[0][122];
  v12 = *(_DWORD *)(*(_QWORD *)&v11 + 152LL);
  if ( (v12 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v17[0], *(_QWORD *)(*(_QWORD *)&v11 + 160LL));
    v10 = v17[0];
  }
  if ( (v12 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v10, *(_QWORD *)(*(_QWORD *)&v10[122] + 168LL));
  }
  v20.bottom = a5;
  v20.left = a2;
  v20.top = a3;
  v20.right = a4;
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v19, (struct XDCOBJ *)v17, 516LL);
  v13 = 1;
  EBOX::EBOX((EBOX *)v21, (struct DCOBJ *)v17, &v20, (struct _LINEATTRS *)&v17[0][26], 1);
  if ( v21[0].x )
  {
    goto LABEL_24;
  }
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&ppo, (struct XDCOBJ *)v17, 1);
  if ( !v23 )
  {
    EngSetLastError(8u);
LABEL_12:
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
LABEL_23:
    v13 = 0;
    goto LABEL_24;
  }
  if ( !(unsigned int)bRoundRect((struct EPATHOBJ *)&ppo, v21, a6, a7) )
  {
    goto LABEL_12;
  }
  if ( (v17[0][31].x & 1) != 0 )
  {
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
LABEL_24:
    DCOBJ::~DCOBJ((DCOBJ *)v17);
    return v13;
  }
  if ( v21[0].y )
  {
    v15 = v17[0][17];
    v17[0][17] = v17[0][18];
    v17[0][39].y |= 1u;
    v14 = EPATHOBJ::bStrokeAndOrFill(&ppo, v17, 0LL, 0LL, 2u);
    v17[0][17] = v15;
    v17[0][39].y |= 1u;
  }
  else
  {
    v14 = EPATHOBJ::bStrokeAndOrFill(&ppo, v17, (LINEATTRS *)&v17[0][26], &v19, 3u);
  }
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
  if ( v17[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v17);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v18);
  return v14;
}
