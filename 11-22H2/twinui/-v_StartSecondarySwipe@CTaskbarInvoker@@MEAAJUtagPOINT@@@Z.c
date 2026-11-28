/*
 * XREFs of ?v_StartSecondarySwipe@CTaskbarInvoker@@MEAAJUtagPOINT@@@Z @ 0x18021E730
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_StartSecondarySwipe(CTaskbarInvoker *this, struct tagPOINT a2)
{
  if ( *((_BYTE *)this + 80) )
    (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64))(*(_QWORD *)this + 56LL))(
      this,
      0LL,
      a2,
      4LL);
  return 0LL;
}
