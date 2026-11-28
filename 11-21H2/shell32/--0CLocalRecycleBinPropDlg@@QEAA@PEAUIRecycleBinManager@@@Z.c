/*
 * XREFs of ??0CLocalRecycleBinPropDlg@@QEAA@PEAUIRecycleBinManager@@@Z @ 0x180502800
 * Callers:
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x180502A88 (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
