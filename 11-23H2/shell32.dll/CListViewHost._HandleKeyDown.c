/*
 * XREFs of ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_HandleKeyDown(CListViewHost *this, const struct tagLVKEYDOWN *a2)
{
  struct IListControlHost *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)CListViewHost::_GetHost(this, &v3) >= 0 )
  {
    (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v3 + 160LL))(v3, a2->wVKey);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v3);
}
