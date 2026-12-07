/*
 * XREFs of ?TranslateAcceleratorIO@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorIO(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(**((_QWORD **)this + 31) + 40LL))(
           *((_QWORD *)this + 31),
           a2);
}
