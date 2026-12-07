/*
 * XREFs of ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     DxgkEngAccumD3DPresentBounds
 *     DxgkEngAddRedirBitmapD3DDirtyRgn
 *     DxgkEngGetClientRect
 *     DxgkEngGetRedirBitmapSharedHandle
 *     DxgkEngIsRedirectionDC
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     GreWatchVisRgnChange
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this, __int64 a2)
{
  __int64 v4; // rdx

  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>((_OWORD *)this + 2);
  LOBYTE(v4) = 1;
  *(_QWORD *)this = HmgShareLockEx(a2, v4, 0LL);
  return this;
}
