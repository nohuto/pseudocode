/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x1804434DC
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1801D648E (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _GetVolumeInformationWithTimeout @ 0x180445550 (_GetVolumeInformationWithTimeout.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1804456BC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     _CallWithTimeoutThreadProc @ 0x1805A3860 (_CallWithTimeoutThreadProc.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    if ( this )
      (**(void (__fastcall ***)(CReferenceCounted *, __int64))this)(this, 1LL);
  }
}
