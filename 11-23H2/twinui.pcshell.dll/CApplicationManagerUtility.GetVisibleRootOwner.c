/*
 * XREFs of ?GetVisibleRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@W4RootOwnerType@1@@Z
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 * Callees:
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsGhostWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 */

HWND __fastcall CApplicationManagerUtility::GetVisibleRootOwner(HWND a1, int a2)
{
  CApplicationManagerUtility *v3; // rbx
  HWND Window; // rax
  HWND v5; // rdx
  HWND v6; // rdi
  BOOL v8; // eax
  HWND v9; // rdx

  v3 = 0LL;
  while ( 1 )
  {
    Window = GetWindow(a1, 4u);
    v6 = Window;
    if ( !Window )
    {
      break;
    }
    v8 = IsWindowVisible(Window);
    a1 = v6;
    if ( v8 )
    {
      v3 = (CApplicationManagerUtility *)v6;
    }
  }
  if ( a2 )
  {
    if ( !v3 )
    {
      return (HWND)v3;
    }
  }
  else
  {
    if ( !v3 )
    {
      return (HWND)v3;
    }
    if ( !CApplicationManagerUtility::IsForcedAppWindow(v3, v5)
      && (!CApplicationManagerUtility::IsTrayWindowStyleCheck(v3, v5)
       || CApplicationManagerUtility::IsOwnedWindow(v3, v9)) )
    {
      return 0LL;
    }
  }
  if ( CApplicationManagerUtility::IsGhostWindow((HWND)v3, v5) )
  {
    return HungWindowFromGhostWindow((HWND)v3);
  }
  return (HWND)v3;
}
