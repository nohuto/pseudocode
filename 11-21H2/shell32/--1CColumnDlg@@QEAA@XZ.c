/*
 * XREFs of ??1CColumnDlg@@QEAA@XZ @ 0x1804BA510
 * Callers:
 *     DoCustomizeColumns @ 0x1804BB688 (DoCustomizeColumns.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CColumnDlg::~CColumnDlg(HLOCAL *this)
{
  LocalFree(this[3]);
  (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)*this + 16LL))(*this);
}
