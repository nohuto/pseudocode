/*
 * XREFs of ?Invoke@CLambdaCommandHandler@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1806BAB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
