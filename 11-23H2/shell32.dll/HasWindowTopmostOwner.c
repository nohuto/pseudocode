/*
 * XREFs of ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HasWindowTopmostOwner(HWND a1)
{
  HWND Window; // rax
  HWND v2; // rbx

  while ( 1 )
  {
    Window = GetWindow(a1, 4u);
    v2 = Window;
    if ( !Window )
    {
      return 0LL;
    }
    if ( (GetWindowLongW(Window, -20) & 8) != 0 )
    {
      break;
    }
    a1 = v2;
  }
  return 1LL;
}
