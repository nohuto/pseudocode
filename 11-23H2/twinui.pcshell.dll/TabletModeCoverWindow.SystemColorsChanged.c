/*
 * XREFs of ?SystemColorsChanged@TabletModeCoverWindow@@AEAAXXZ
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall TabletModeCoverWindow::SystemColorsChanged(TabletModeCoverWindow *this)
{
  int DesktopThumbnail; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( IsPPIEdition() )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v4, (RTL_SRWLOCK *)this + 14);
    if ( *((_BYTE *)this + 200) )
    {
      DesktopThumbnail = TabletModeCoverWindow::CreateDesktopThumbnail(this);
      if ( DesktopThumbnail < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          462LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
          (const char *)(unsigned int)DesktopThumbnail);
        *((_BYTE *)this + 200) = 0;
        ShowWindow(*((HWND *)this + 13), 0);
      }
      TabletModeCoverWindow::UpdateWindowOrder((HWND *)this);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
  }
}
