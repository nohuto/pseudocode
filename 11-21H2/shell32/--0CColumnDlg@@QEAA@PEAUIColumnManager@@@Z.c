/*
 * XREFs of ??0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z @ 0x1804BA4A8
 * Callers:
 *     DoCustomizeColumns @ 0x1804BB688 (DoCustomizeColumns.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CColumnDlg *__fastcall CColumnDlg::CColumnDlg(CColumnDlg *this, struct IColumnManager *a2)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)((char *)this + 36) = 0LL;
  *((_DWORD *)this + 11) = 0;
  ((void (__fastcall *)(struct IColumnManager *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)this + 40LL))(*(_QWORD *)this, 1LL, (char *)this + 32);
  return this;
}
