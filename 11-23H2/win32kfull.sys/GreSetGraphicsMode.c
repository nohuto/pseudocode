/*
 * XREFs of GreSetGraphicsMode
 * Callers:
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     DrawFrameControl
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreSetGraphicsMode(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  v4 = v7[0];
  if ( v7[0] )
  {
    v5 = *(_QWORD *)(v7[0] + 976LL);
    v3 = *(_DWORD *)(v5 + 208);
    if ( (unsigned int)(a2 - 1) <= 1 )
    {
      *(_DWORD *)(v5 + 208) = a2;
      v4 = v7[0];
    }
    if ( v4 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v7);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  return v3;
}
