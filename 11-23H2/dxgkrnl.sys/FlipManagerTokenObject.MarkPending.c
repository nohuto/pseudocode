/*
 * XREFs of ?MarkPending@FlipManagerTokenObject@@QEAAJXZ
 * Callers:
 *     ?NotifyPendingFlipManagerPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FlipManagerTokenObject::MarkPending(FlipManagerTokenObject *this)
{
  int v2; // ebx

  v2 = CPushLock::AcquireLockShared((PULONG_PTR)this + 9);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)this + 16) )
    {
      v2 = -1073741823;
    }
    else
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 5) + 16LL))((char *)this + 40);
    }
    CPushLock::ReleaseLock((FlipManagerTokenObject *)((char *)this + 72));
  }
  return (unsigned int)v2;
}
