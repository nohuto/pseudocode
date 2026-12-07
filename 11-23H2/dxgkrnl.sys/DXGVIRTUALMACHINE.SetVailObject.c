/*
 * XREFs of ?SetVailObject@DXGVIRTUALMACHINE@@QEAAXPEAVDXGVAILOBJECT@@@Z
 * Callers:
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?ResetVirtualMachine@DXGVIRTUALMACHINE@@QEAAXE@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 */

void __fastcall DXGVIRTUALMACHINE::SetVailObject(DXGVIRTUALMACHINE *this, struct DXGVAILOBJECT *a2)
{
  struct FlipManagerObject *v4; // rcx

  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 8);
  v4 = (struct FlipManagerObject *)*((_QWORD *)this + 41);
  if ( a2 != v4 )
  {
    if ( v4 )
    {
      FlipManagerDwmReleaseFlipManagerObject(v4);
      *((_QWORD *)this + 41) = 0LL;
    }
    if ( a2 )
    {
      DxgkCompositionObject::AddRef(a2);
      *((_QWORD *)this + 41) = a2;
    }
  }
  *((_QWORD *)this + 9) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 8, 0);
  KeLeaveCriticalRegion();
}
