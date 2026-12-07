/*
 * XREFs of ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 * Callers:
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      (*(void (__fastcall **)(struct IListControlHost *, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)v6 + 64LL))(
        v6,
        0LL,
        v7,
        0LL);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  }
}
