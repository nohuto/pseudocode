/*
 * XREFs of ??0DCOBJA@@QEAA@XZ
 * Callers:
 *     GreCancelDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 */

DCOBJA *__fastcall DCOBJA::DCOBJA(DCOBJA *this)
{
  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>((_OWORD *)this + 2);
  *(_QWORD *)this = 0LL;
  return this;
}
