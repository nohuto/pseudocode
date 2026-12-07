/*
 * XREFs of ?ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Shutdown@CLayoutManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLayoutManager::ShutdownServices(RTL_SRWLOCK *this, struct IProfferService *a2)
{
  __int64 result; // rax

  CLayoutManager::_Shutdown(this - 12);
  result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
             a2,
             LODWORD(this[8].Ptr));
  if ( (int)result >= 0 )
  {
    LODWORD(this[8].Ptr) = 0;
  }
  return result;
}
