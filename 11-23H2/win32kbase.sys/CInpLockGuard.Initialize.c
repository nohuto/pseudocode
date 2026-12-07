/*
 * XREFs of ?Initialize@CInpLockGuard@@QEAAHXZ
 * Callers:
 *     ??0CTouchProcessor@@QEAA@XZ
 *     ?Initialize@CFrameIdGenerator@@SAJXZ
 *     ?Initialize@DelayZonePalmRejection@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CInpLockGuard::Initialize(CInpLockGuard *this)
{
  _ERESOURCE *Pool2; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = 0LL;
  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'resU');
  *(_QWORD *)this = Pool2;
  if ( Pool2 && ExInitializeResourceLite(Pool2) >= 0 )
  {
    return 1LL;
  }
  if ( *(_QWORD *)this )
  {
    ExFreePoolWithTag(*(PVOID *)this, 0);
    *(_QWORD *)this = 0LL;
  }
  return 0LL;
}
