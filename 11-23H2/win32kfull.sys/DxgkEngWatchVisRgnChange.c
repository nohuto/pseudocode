/*
 * XREFs of DxgkEngWatchVisRgnChange
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall DxgkEngWatchVisRgnChange(__int64 a1, int a2)
{
  _QWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v4, a1);
  if ( v4[0] )
  {
    if ( a2 )
    {
      *(_DWORD *)(v4[0] + 36LL) |= 0x20000u;
    }
    else
    {
      *(_DWORD *)(v4[0] + 36LL) &= ~0x20000u;
    }
    if ( v4[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v4);
    }
  }
  return UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v5);
}
