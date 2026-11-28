/*
 * XREFs of ??0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z @ 0x180558A68
 * Callers:
 *     DoCustomizeColumns @ 0x180559D38 (DoCustomizeColumns.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CColumnDlg *__fastcall CColumnDlg::CColumnDlg(CColumnDlg *this, struct IColumnManager *a2)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)((char *)this + 36) = 0LL;
  *((_DWORD *)this + 11) = 0;
  *((_OWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this);
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)this + 40LL))(*(_QWORD *)this, 1LL, (char *)this + 32);
  return this;
}
