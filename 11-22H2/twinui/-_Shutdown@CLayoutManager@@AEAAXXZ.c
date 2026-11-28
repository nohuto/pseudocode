/*
 * XREFs of ?_Shutdown@CLayoutManager@@AEAAXXZ @ 0x180080630
 * Callers:
 *     ?ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z @ 0x1800805E0 (-ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
