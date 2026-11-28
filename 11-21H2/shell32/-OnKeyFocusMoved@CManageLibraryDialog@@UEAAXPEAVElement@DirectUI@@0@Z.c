/*
 * XREFs of ?OnKeyFocusMoved@CManageLibraryDialog@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1804A4420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CManageLibraryDialog::OnKeyFocusMoved(
        CManageLibraryDialog *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  __int64 ClassInfoPtr; // rbx
  __int64 v7; // rbx

  if ( a2 )
  {
    ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2) == ClassInfoPtr )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a2 + 456LL))(a2, 0LL);
  }
  if ( a3 )
  {
    v7 = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3) == v7 )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, 0LL);
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
