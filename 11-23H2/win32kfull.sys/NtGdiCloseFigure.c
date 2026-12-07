/*
 * XREFs of NtGdiCloseFigure
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiCloseFigure(__int64 a1)
{
  ULONG v1; // ecx
  _QWORD v3[4]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v5[8]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v6; // [rsp+68h] [rbp-21h]

  DCOBJ::DCOBJ((DCOBJ *)v3, a1);
  if ( !v3[0] )
  {
    v1 = 87;
LABEL_3:
    EngSetLastError(v1);
LABEL_12:
    DCOBJ::~DCOBJ((DCOBJ *)v3);
    return 0LL;
  }
  if ( (*(_DWORD *)(v3[0] + 248LL) & 1) == 0 )
  {
    v1 = 1003;
    goto LABEL_3;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v5, (struct XDCOBJ *)v3);
  if ( !v6 || !(unsigned int)EPATHOBJ::bCloseFigure((__int64)v5) )
  {
    EngSetLastError(8u);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v5);
    goto LABEL_12;
  }
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v5);
  if ( v3[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v3);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v4);
  return 1LL;
}
