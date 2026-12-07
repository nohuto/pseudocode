/*
 * XREFs of ?Destroy@CAccountItemWidget@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAccountItemWidget::Destroy(CAccountItemWidget *this)
{
  if ( this )
  {
    (*(void (__fastcall **)(CAccountItemWidget *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
  }
}
