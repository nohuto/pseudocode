/*
 * XREFs of ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 */

char __fastcall CProjectingAppList::ShouldRevertScreenMode(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v3; // rbx
  char IsProjectedView; // bp
  char v5; // di

  v3 = this + 4;
  IsProjectedView = CProjectingAppList::IsProjectedView(this, a2);
  AcquireSRWLockShared(v3);
  if ( !LOBYTE(this[5].Ptr) || (v5 = 1, this[1].Ptr != (PVOID)1) || !IsProjectedView )
  {
    v5 = 0;
  }
  if ( this != (RTL_SRWLOCK *)-32LL )
  {
    ReleaseSRWLockShared(this + 4);
  }
  return v5;
}
