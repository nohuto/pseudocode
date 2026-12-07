/*
 * XREFs of ??0CLocalRecycleBinPropDlg@@QEAA@PEAUIRecycleBinManager@@@Z
 * Callers:
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::CLocalRecycleBinPropDlg(
        CLocalRecycleBinPropDlg *this,
        struct IRecycleBinManager *a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 2LL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  *((_QWORD *)this + 6) = a2;
  *((_QWORD *)this + 7) = 0LL;
  (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
