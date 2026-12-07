/*
 * XREFs of ?v_StartSecondarySwipe@CTaskbarInvoker@@MEAAJUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTaskbarInvoker::v_StartSecondarySwipe(CTaskbarInvoker *this, struct tagPOINT a2)
{
  if ( *((_BYTE *)this + 80) )
  {
    (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64))(*(_QWORD *)this + 56LL))(
      this,
      0LL,
      a2,
      4LL);
  }
  return 0LL;
}
