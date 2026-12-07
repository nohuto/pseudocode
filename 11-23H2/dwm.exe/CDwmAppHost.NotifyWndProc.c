/*
 * XREFs of ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_NotifyWndProc@CDwmAppHost@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?OnClose@CDwmAppHost@@AEAAXXZ
 *     ?OnReportEvent@CDwmAppHost@@AEAAX_K_J_N@Z
 *     ?OnSettingChange@CDwmAppHost@@AEAAX_K_J@Z
 *     ?RunDiagnosticsFromHotkey@BlackScreenDiagnostics@@YAXXZ
 */

LRESULT __fastcall CDwmAppHost::NotifyWndProc(CDwmAppHost *this, HWND a2, UINT a3, WPARAM a4, const wchar_t *lParam)
{
  __int64 v5; // rbx
  int v6; // r10d
  int v8; // edx
  __int64 v9; // r8
  char v10; // r9

  v5 = 0LL;
  v6 = a4;
  switch ( a3 )
  {
    case 2u:
      PostQuitMessage(0);
      return v5;
    case 0x10u:
      CDwmAppHost::OnClose(this);
      return v5;
    case 0x15u:
      v8 = 8;
      goto LABEL_13;
    case 0x1Au:
      CDwmAppHost::OnSettingChange(this, a4, lParam);
      return v5;
  }
  if ( a3 != 786 )
  {
    if ( a3 != 794 )
    {
      if ( a3 == 1026 )
      {
        v10 = 0;
        v9 = 0LL;
      }
      else
      {
        if ( a3 != 1027 )
        {
          return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
        }
        v9 = (__int64)lParam;
        v10 = 1;
      }
      CDwmAppHost::OnReportEvent(this, v6, v9, v10);
      return v5;
    }
    v8 = 4;
LABEL_13:
    CDwmAppHost::LpcNotifySettingsChange(this, v8);
    return v5;
  }
  if ( !a4 )
  {
    BlackScreenDiagnostics::RunDiagnosticsFromHotkey(this);
  }
  return v5;
}
