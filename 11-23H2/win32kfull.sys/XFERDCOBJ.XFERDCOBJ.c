/*
 * XREFs of ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 * Callers:
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 */

XFERDCOBJ *__fastcall XFERDCOBJ::XFERDCOBJ(XFERDCOBJ *this, __int64 a2)
{
  int v4; // eax

  XDCOBJ::XDCOBJ(this);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((_OWORD *)this + 2);
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 6) = 1;
  v4 = PushThreadGuardedObject((__int64)this + 64, (__int64)this, (__int64)XFERDCOBJ::ThreadCleanup);
  *((_DWORD *)this + 24) = v4;
  if ( v4 )
  {
    XDCOBJ::vLock(this, a2);
  }
  return this;
}
