/*
 * XREFs of ?OnExternalCollectionChanged@CDeferredCollectionSink@@UEAAJI@Z @ 0x180322350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnExternalCollectionChanged(RTL_SRWLOCK *this, unsigned int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rcx

  v4 = -2147467259;
  if ( this[9].Ptr )
  {
    AcquireSRWLockShared(this + 6);
    Ptr = this[9].Ptr;
    if ( Ptr )
      v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
    ReleaseSRWLockShared(this + 6);
  }
  return v4;
}
