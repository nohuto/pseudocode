/*
 * XREFs of ?v_ObservedTouchInput@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180203A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180202B9C (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedTouchInput(CTaskbarInvoker *this, POINT a2)
{
  if ( *((_BYTE *)this + 80) )
  {
    if ( !CTaskbarInvoker::_IsPointOverTaskbarUI(this, a2) )
      (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 4LL);
  }
}
