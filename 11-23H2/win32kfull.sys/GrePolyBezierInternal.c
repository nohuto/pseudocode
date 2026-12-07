/*
 * XREFs of ?GrePolyBezierInternal@@YAHPEAUHDC__@@PEAUtagPOINT@@K@Z
 * Callers:
 *     GrePolyBezier
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?bPolyBezierTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePolyBezierInternal(__int64 a1, struct _POINTL *a2, unsigned int a3)
{
  POINTL *v5; // rcx
  unsigned int v6; // ebx
  POINTL v7; // rdx
  int v8; // esi
  ULONG v10; // ecx
  struct _XFORMOBJ v11; // [rsp+30h] [rbp-D0h] BYREF
  POINTL *v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-A0h] BYREF
  PATHOBJ ppo; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h]

  DCOBJ::DCOBJ((DCOBJ *)v12, a1);
  v5 = v12[0];
  if ( !v12[0] || (v12[0][4].y & 0x10000) != 0 )
  {
    v10 = 6;
    goto LABEL_22;
  }
  if ( a3 < 4 || (v6 = 1, a3 % 3 != 1) )
  {
    v10 = 87;
LABEL_22:
    EngSetLastError(v10);
    goto LABEL_23;
  }
  v7 = v12[0][122];
  v8 = *(_DWORD *)(*(_QWORD *)&v7 + 152LL);
  if ( (v8 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v12[0], *(_QWORD *)(*(_QWORD *)&v7 + 160LL));
    v5 = v12[0];
  }
  if ( (v8 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v5, *(_QWORD *)(*(_QWORD *)&v5[122] + 168LL));
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v11, (struct XDCOBJ *)v12, 516LL);
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&ppo, (struct XDCOBJ *)v12, 1);
  if ( !v15 )
  {
    EngSetLastError(8u);
LABEL_11:
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
LABEL_23:
    DCOBJ::~DCOBJ((DCOBJ *)v12);
    return 0LL;
  }
  if ( !(unsigned int)EPATHOBJ::bMoveTo((EPATHOBJ *)&ppo, (struct EXFORMOBJ *)&v11, a2)
    || !(unsigned int)EPATHOBJ::bPolyBezierTo((EPATHOBJ *)&ppo, (struct EXFORMOBJ *)&v11, a2 + 1, a3 - 1) )
  {
    goto LABEL_11;
  }
  if ( (v12[0][31].x & 1) == 0
    && !(unsigned int)EPATHOBJ::bStrokeAndOrFill(&ppo, v12, (LINEATTRS *)&v12[0][26], &v11, 1u) )
  {
    v6 = 0;
  }
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
  if ( v12[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v12);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
  return v6;
}
