/*
 * XREFs of NtGdiComputeXformCoefficients
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

_BOOL8 __fastcall NtGdiComputeXformCoefficients(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v4[4]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+50h] [rbp-28h] BYREF

  v1 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  if ( v4[0] )
  {
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v3, (struct XDCOBJ *)v4, 516LL);
    v1 = (*(_BYTE *)(v3 + 32) & 1) != 0;
    if ( v4[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v4);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
  return v1;
}
