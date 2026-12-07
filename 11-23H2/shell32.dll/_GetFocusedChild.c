/*
 * XREFs of ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 * Callees:
 *     <none>
 */

HWND __fastcall _GetFocusedChild(HWND a1)
{
  HWND result; // rax
  HWND v3; // rbx

  result = GetFocus();
  while ( 1 )
  {
    v3 = result;
    result = GetParent(result);
    if ( result == a1 )
    {
      break;
    }
    if ( !result )
    {
      return result;
    }
  }
  return v3;
}
