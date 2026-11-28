/*
 * XREFs of ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800DF5B8
 * Callers:
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x18005C2D8 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800618EC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062724 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800DF6B4 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800DFA94 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1800DFB78 (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800DFBFC (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_SwitchToViewModeAndIconSizeWorker(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3,
        unsigned int a4)
{
  HWND Focus; // r14
  HWND v9; // rax
  BOOL v10; // r15d
  struct IListControlHost *v11; // [rsp+20h] [rbp-38h] BYREF

  Focus = GetFocus();
  v9 = GetFocus();
  v10 = SHIsChildOrSelf(*((_QWORD *)this + 107), v9) == 0;
  if ( a2 != a3 )
  {
    CListViewHost::_OnPreViewModeSwitch(this, a2, a3);
    CListViewHost::_SetViewMode(this, a3);
  }
  if ( *((_DWORD *)this + 222) == a4 )
  {
    if ( a2 == a3 )
      return;
    CListViewHost::UpdateIconSpacing((HWND *)this);
  }
  else
  {
    CListViewHost::_SetIconSizeInternal(this, a4);
    CListViewHost::_StartListViewDoneEvent((HWND *)this);
    if ( a2 == a3 )
      return;
  }
  CListViewHost::_OnPostViewModeSwitch(this, a2, a3);
  CListViewHost::_UpdateArrangeFeedback(this);
  if ( v10 )
  {
    v11 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v11) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v11 + 128LL))(v11);
    SetFocus(*((HWND *)this + 107));
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  }
  else
  {
    SetFocus(Focus);
  }
  CListViewHost::_StartListViewDoneEvent((HWND *)this);
}
