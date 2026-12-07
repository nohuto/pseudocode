/*
 * XREFs of ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CDirectTouchVisual::StopDownTimeline(CDirectTouchVisual *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  bool v5; // zf
  char v6; // al
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 48) )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmDirectTouchDownAnimation_End,
        a3,
        1u,
        &v7);
    }
    v4 = *((_QWORD *)this + 48);
    if ( v4 )
    {
      v5 = (*(_DWORD *)(v4 + 8))-- == 1;
      v6 = CDesktopManager::s_fTimelineDirty;
      if ( v5 )
      {
        v6 = 1;
      }
      *((_QWORD *)this + 48) = 0LL;
      CDesktopManager::s_fTimelineDirty = v6;
    }
  }
}
