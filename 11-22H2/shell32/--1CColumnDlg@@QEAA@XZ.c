/*
 * XREFs of ??1CColumnDlg@@QEAA@XZ @ 0x180558AF4
 * Callers:
 *     DoCustomizeColumns @ 0x180559D38 (DoCustomizeColumns.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CColumnDlg::~CColumnDlg(CColumnDlg *this)
{
  LocalFree(*((HLOCAL *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  PropSheetAccAnnotation::~PropSheetAccAnnotation((__int64 *)this + 6);
}
