/*
 * XREFs of ??1CColumnDlg@@QEAA@XZ
 * Callers:
 *     DoCustomizeColumns
 * Callees:
 *     ??1PropSheetAccAnnotation@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CColumnDlg::~CColumnDlg(CColumnDlg *this)
{
  LocalFree(*((HLOCAL *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  PropSheetAccAnnotation::~PropSheetAccAnnotation((__int64 *)this + 6);
}
