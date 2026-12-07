/*
 * XREFs of ?TranslateAcceleratorW@CAppInstanceView@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppInstanceView::TranslateAcceleratorW(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagMSG *))(**((_QWORD **)this + 39) + 40LL))(
           *((_QWORD *)this + 39),
           a2);
}
