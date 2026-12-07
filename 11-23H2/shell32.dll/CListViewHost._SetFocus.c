/*
 * XREFs of ?_SetFocus@CListViewHost@@AEAAXH@Z
 * Callers:
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_SetFocus(HWND *this)
{
  HWND v2; // rcx
  struct IListControlHost *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v3) >= 0 )
  {
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v3 + 128LL))(v3);
  }
  v2 = this[107];
  if ( v2 )
  {
    SetFocus(v2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v3);
}
