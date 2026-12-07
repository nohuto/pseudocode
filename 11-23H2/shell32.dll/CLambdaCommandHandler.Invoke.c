/*
 * XREFs of ?Invoke@CLambdaCommandHandler@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLambdaCommandHandler::Invoke(
        CLambdaCommandHandler *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IPopupWindow *, struct IPopupCommand *))(**((_QWORD **)this + 6)
                                                                                          + 24LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
