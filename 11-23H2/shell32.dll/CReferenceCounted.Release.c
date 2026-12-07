/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z
 *     _CallWithTimeoutThreadProc
 *     _GetVolumeInformationWithTimeout
 *     _GetVolumeNameForVolumeMountPointWithTimeout
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    if ( this )
    {
      (**(void (__fastcall ***)(CReferenceCounted *, __int64))this)(this, 1LL);
    }
  }
}
