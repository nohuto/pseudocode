/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_SwitchToViewModeAndIconSizeWorker(CListViewHost *this, __int32 a2, __int32 a3, int a4)
{
  HWND Focus; // r14
  HWND v9; // rax
  BOOL v10; // r15d
  struct IListControlHost *v11; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  v9 = GetFocus();
  v10 = SHIsChildOrSelf(*((_QWORD *)this + 107), (__int64)v9) == 0;
  if ( a2 != a3 )
  {
    CListViewHost::_OnPreViewModeSwitch(this, (enum FOLDERVIEWMODE)a2, (enum FOLDERVIEWMODE)a3);
    CListViewHost::_SetViewMode(this, (enum FOLDERVIEWMODE)a3);
  }
  if ( *((_DWORD *)this + 222) == a4 )
  {
    if ( a2 == a3 )
    {
      return;
    }
    CListViewHost::UpdateIconSpacing((HWND *)this);
  }
  else
  {
    CListViewHost::_SetIconSizeInternal(this, a4);
    CListViewHost::_StartListViewDoneEvent(this);
    if ( a2 == a3 )
    {
      return;
    }
  }
  CListViewHost::_OnPostViewModeSwitch(this, a2, a3);
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( v10 )
  {
    v11 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v11) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v11 + 128LL))(v11);
    }
    SetFocus(*((HWND *)this + 107));
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  }
  else
  {
    SetFocus(Focus);
  }
  CListViewHost::_StartListViewDoneEvent(this);
}
