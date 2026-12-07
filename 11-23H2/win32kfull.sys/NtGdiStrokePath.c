/*
 * XREFs of NtGdiStrokePath
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiStrokePath(__int64 a1)
{
  __int64 v1; // r8
  ULONG v2; // ecx
  __int64 v3; // rdx
  DC *v4; // rcx
  unsigned int v5; // eax
  DC *v6; // rcx
  unsigned int v7; // ebx
  DC *v9[4]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-59h] BYREF
  struct _XFORMOBJ v11; // [rsp+70h] [rbp-39h] BYREF
  PATHOBJ ppo; // [rsp+80h] [rbp-29h] BYREF
  __int64 v13; // [rsp+88h] [rbp-21h]

  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( !v9[0] || (*((_DWORD *)v9[0] + 9) & 0x10000) != 0 )
  {
    v2 = 87;
    goto LABEL_13;
  }
  if ( !(unsigned int)DC::bInactive(v9[0]) )
  {
    v2 = 1003;
LABEL_13:
    EngSetLastError(v2);
    goto LABEL_14;
  }
  v3 = *(_QWORD *)(v1 + 976);
  if ( (*(_DWORD *)(v3 + 152) & 0x2000) != 0 )
  {
    GreDCSelectPen(v1, *(_QWORD *)(v3 + 168));
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)&ppo, (struct XDCOBJ *)v9);
  if ( !v13 )
  {
    EngSetLastError(8u);
    v4 = v9[0];
    *((_DWORD *)v9[0] + 62) &= ~1u;
    DC::hpath((__int64)v4, 0LL);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
LABEL_14:
    DCOBJ::~DCOBJ((DCOBJ *)v9);
    return 0LL;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v11, (struct XDCOBJ *)v9, 516LL);
  v5 = EPATHOBJ::bStrokeAndOrFill(&ppo, (POINTL **)v9, (LINEATTRS *)((char *)v9[0] + 208), &v11, 1u);
  v6 = v9[0];
  v7 = v5;
  *((_DWORD *)v9[0] + 62) &= ~1u;
  DC::hpath((__int64)v6, 0LL);
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
  if ( v9[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v9);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v10);
  return v7;
}
