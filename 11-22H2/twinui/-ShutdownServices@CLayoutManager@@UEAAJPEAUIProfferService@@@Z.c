/*
 * XREFs of ?ShutdownServices@CLayoutManager@@UEAAJPEAUIProfferService@@@Z @ 0x1800805E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Shutdown@CLayoutManager@@AEAAXXZ @ 0x180080630 (-_Shutdown@CLayoutManager@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::ShutdownServices(CLayoutManager *this, struct IProfferService *a2)
{
  __int64 result; // rax

  CLayoutManager::_Shutdown((CLayoutManager *)((char *)this - 96));
  result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
             a2,
             *((unsigned int *)this + 16));
  if ( (int)result >= 0 )
    *((_DWORD *)this + 16) = 0;
  return result;
}
