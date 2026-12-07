/*
 * XREFs of NtGdiMakeInfoDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall NtGdiMakeInfoDC(__int64 a1, unsigned int a2)
{
  unsigned int InfoDC; // ebx
  __int64 v5[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF

  InfoDC = 0;
  DCOBJ::DCOBJ((DCOBJ *)v5, a1);
  if ( v5[0] )
  {
    InfoDC = DC::bMakeInfoDC(v5[0], a2);
    if ( v5[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v5);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v6);
  return InfoDC;
}
