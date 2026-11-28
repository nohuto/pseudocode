/*
 * XREFs of ?OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ @ 0x1804EF030
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnDestroy(IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 57);
  if ( v2 )
  {
    *((_QWORD *)this + 57) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DirectUI::HWNDElement::OnDestroy(this);
}
