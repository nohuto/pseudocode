/*
 * XREFs of GreOffsetClipRgn
 * Callers:
 *     xxxInternalPaintDesktop
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreOffsetClipRgn(__int64 a1, int a2, int a3)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-28h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF
  int v13; // [rsp+9Ch] [rbp+24h]

  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  v5 = v10[0];
  v6 = 0;
  if ( v10[0] )
  {
    v12 = a2;
    v13 = a3;
    v9 = *(_QWORD *)(v10[0] + 160LL);
    if ( v9 )
    {
      v7 = RGNOBJ::bOffset((__int64)&v9, (__int64)&v12);
      v5 = v10[0];
      v6 = v7;
    }
    else
    {
      v6 = 1;
    }
    if ( v5 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v10);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
  return v6;
}
