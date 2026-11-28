/*
 * XREFs of ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180564154
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x1805661E0 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1801D19C6 (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_DoColumnClicked(CListViewHost *this, int a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v5; // eax
  struct IListControlHost *v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 129);
  v4 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 208LL);
  v5 = CListViewHost::_ColumnIndexToOrder((HWND *)this, a2);
  if ( v4(v3, 1LL, v5, v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v6) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)v6 + 64LL))(
        v6,
        0LL,
        v7,
        0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  }
}
