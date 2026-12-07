/*
 * XREFs of ?_Shutdown@CLayoutManager@@AEAAXXZ
 * Callers:
 *     ?ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CLayoutManager::_Shutdown(RTL_SRWLOCK *this)
{
  char *i; // rdi
  __int64 v3; // rcx

  AcquireSRWLockExclusive(this + 15);
  for ( i = 0LL; i < this[17].Ptr; ++i )
  {
    v3 = *((_QWORD *)this[16].Ptr + (_QWORD)i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 152LL))(v3);
  }
  ReleaseSRWLockExclusive(this + 15);
}
