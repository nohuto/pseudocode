/*
 * XREFs of ?Destroy@CAccountItemWidget@@UEAAXXZ @ 0x1803779C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAccountItemWidget::Destroy(CAccountItemWidget *this)
{
  if ( this )
    (*(void (__fastcall **)(CAccountItemWidget *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
}
