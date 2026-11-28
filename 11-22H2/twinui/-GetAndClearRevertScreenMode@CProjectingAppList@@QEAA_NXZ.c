/*
 * XREFs of ?GetAndClearRevertScreenMode@CProjectingAppList@@QEAA_NXZ @ 0x18034AA98
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18034E2FC (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     <none>
 */

char __fastcall CProjectingAppList::GetAndClearRevertScreenMode(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  char Ptr; // si

  v1 = this + 4;
  Ptr = 0;
  AcquireSRWLockExclusive(this + 4);
  if ( !this[1].Ptr )
  {
    Ptr = (char)this[5].Ptr;
    LOBYTE(this[5].Ptr) = 0;
  }
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  return Ptr;
}
