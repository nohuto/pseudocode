/*
 * XREFs of GrePolyPolylineInternal
 * Callers:
 *     GrePolyPolyline
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrePolyPolylineInternal(__int64 a1, struct _POINTL *a2, int *a3, unsigned int a4, int a5)
{
  __int64 v6; // rdi
  unsigned int v8; // ebx
  POINTL *v9; // rax
  POINTL v10; // rdx
  int v11; // ebx
  int *v13; // r12
  __int64 v14; // rdi
  ULONG v15; // ecx
  struct _XFORMOBJ v17; // [rsp+30h] [rbp-D0h] BYREF
  POINTL *v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  char v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  PATHOBJ ppo; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h]

  v6 = a4;
  v8 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v18, a1);
  if ( !v18[0] || (v18[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
LABEL_24:
    v9 = v18[0];
LABEL_25:
    if ( v9 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v18);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v19);
    return v8;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v17, (struct XDCOBJ *)v18, 516LL);
  v9 = v18[0];
  v10 = v18[0][122];
  v11 = *(_DWORD *)(*(_QWORD *)&v10 + 152LL);
  if ( (v11 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v18[0], *(_QWORD *)(*(_QWORD *)&v10 + 160LL));
    v9 = v18[0];
  }
  if ( (v11 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v9, *(_QWORD *)(*(_QWORD *)&v9[122] + 168LL));
    v9 = v18[0];
  }
  v8 = 1;
  if ( !(_DWORD)v6 )
  {
    goto LABEL_25;
  }
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&ppo, (struct XDCOBJ *)v18, 1);
  if ( v21 )
  {
    v13 = &a3[v6];
    do
    {
      v14 = *a3;
      a5 -= v14;
      if ( a5 < 0 || (int)v14 < 2 )
      {
        v15 = 87;
        goto LABEL_21;
      }
      if ( !(unsigned int)EPATHOBJ::bMoveTo((EPATHOBJ *)&ppo, (struct EXFORMOBJ *)&v17, a2)
        || !(unsigned int)EPATHOBJ::bPolyLineTo(
                            (EPATHOBJ *)&ppo,
                            (struct EXFORMOBJ *)&v17,
                            a2 + 1,
                            (unsigned int)(v14 - 1)) )
      {
        goto LABEL_22;
      }
      ++a3;
      a2 += v14;
    }
    while ( a3 < v13 );
    if ( (v18[0][31].x & 1) == 0
      && !(unsigned int)EPATHOBJ::bStrokeAndOrFill(&ppo, v18, (LINEATTRS *)&v18[0][26], &v17, 1u) )
    {
      v8 = 0;
    }
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
    goto LABEL_24;
  }
  v15 = 8;
LABEL_21:
  EngSetLastError(v15);
LABEL_22:
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
  DCOBJ::~DCOBJ((DCOBJ *)v18);
  return 0LL;
}
