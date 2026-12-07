/*
 * XREFs of GrePolylineTo
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?ptfxGetCurrent@EPATHOBJ@@QEBA?AU_POINTFIX@@XZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

_BOOL8 __fastcall GrePolylineTo(__int64 a1, struct _POINTL *a2, unsigned int a3)
{
  POINTL *v5; // rcx
  POINTL v6; // rdx
  int v7; // ebx
  BOOL v8; // ebx
  struct _POINTFIX Current; // rax
  POINTL *v11; // r9
  __int64 v12; // r8
  POINTL *v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-B0h] BYREF
  struct _XFORMOBJ v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+80h] [rbp-80h] BYREF
  PATHOBJ ppo; // [rsp+90h] [rbp-70h] BYREF
  __int64 v18; // [rsp+98h] [rbp-68h]

  DCOBJ::DCOBJ((DCOBJ *)v13, a1);
  v5 = v13[0];
  if ( v13[0] && (v13[0][4].y & 0x10000) == 0 )
  {
    v6 = v13[0][122];
    v7 = *(_DWORD *)(*(_QWORD *)&v6 + 152LL);
    if ( (v7 & 0x1000) != 0 )
    {
      GreDCSelectBrush((__int64)v13[0], *(_QWORD *)(*(_QWORD *)&v6 + 160LL));
      v5 = v13[0];
    }
    if ( (v7 & 0x2000) != 0 )
    {
      GreDCSelectPen((__int64)v5, *(_QWORD *)(*(_QWORD *)&v5[122] + 168LL));
    }
    if ( a3 )
    {
      EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v15, (struct XDCOBJ *)v13, 516LL);
      v8 = 1;
      PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&ppo, (struct XDCOBJ *)v13, 1);
      if ( v18 )
      {
        if ( (unsigned int)EPATHOBJ::bPolyLineTo((EPATHOBJ *)&ppo, (struct EXFORMOBJ *)&v15, a2, a3) )
        {
          Current = EPATHOBJ::ptfxGetCurrent((EPATHOBJ *)&ppo, &v16);
          v11 = v13[0];
          v12 = a3 - 1;
          *(_DWORD *)(*(_QWORD *)&v13[0][122] + 152LL) &= 0xFFFFFCFF;
          *(_DWORD *)(*(_QWORD *)&v11[122] + 216LL) = a2[v12].x;
          *(_DWORD *)(*(_QWORD *)&v11[122] + 220LL) = a2[v12].y;
          *(_DWORD *)(*(_QWORD *)&v11[122] + 8LL) = *(_DWORD *)Current.x;
          *(_DWORD *)(*(_QWORD *)&v11[122] + 12LL) = *(_DWORD *)(*(_QWORD *)&Current + 4LL);
          if ( (v13[0][31].x & 1) == 0 )
          {
            v8 = EPATHOBJ::bStrokeAndOrFill(&ppo, v13, (LINEATTRS *)&v13[0][26], &v15, 1u) != 0;
          }
          XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
          if ( v13[0] )
          {
            XDCOBJ::vUnlockFast((XDCOBJ *)v13);
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v14);
          return v8;
        }
      }
      else
      {
        EngSetLastError(8u);
      }
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
      v8 = 0;
    }
    else
    {
      v8 = 1;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v13);
    return v8;
  }
  EngSetLastError(6u);
  DCOBJ::~DCOBJ((DCOBJ *)v13);
  return 0LL;
}
