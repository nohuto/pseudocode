/*
 * XREFs of NtGdiUpdateTransform
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiUpdateTransform(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  __int64 v4[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  v1 = 1;
  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  v2 = v4[0];
  if ( v4[0] )
  {
    DC::vUpdateWtoDXform(v4[0]);
    v2 = v4[0];
  }
  else
  {
    v1 = 0;
  }
  if ( v2 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v4);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
  return v1;
}
