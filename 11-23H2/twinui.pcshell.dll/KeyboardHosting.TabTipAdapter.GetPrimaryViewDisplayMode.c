/*
 * XREFs of ?GetPrimaryViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@XZ
 * Callers:
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetPrimaryViewDisplayMode(__int64 a1)
{
  __int64 result; // rax
  _DWORD v2[10]; // [rsp+20h] [rbp-58h] BYREF
  char v3; // [rsp+48h] [rbp-30h]
  char v4; // [rsp+49h] [rbp-2Fh]

  (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 128) + 288LL))(*(_QWORD *)(a1 + 128), v2);
  result = 2LL;
  if ( v2[0] != 2 )
  {
    if ( v2[0] == 1 )
    {
      if ( !v3 && !v4 )
      {
        return 3LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
