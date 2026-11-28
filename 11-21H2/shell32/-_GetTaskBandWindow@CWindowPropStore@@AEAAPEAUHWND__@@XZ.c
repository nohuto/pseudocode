/*
 * XREFs of ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x18007722C
 * Callers:
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180076FB0 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CWindowPropStore::_GetTaskBandWindow(CWindowPropStore *this)
{
  HWND v2; // rcx
  HWND result; // rax

  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 && IsWindow(v2) )
    return (HWND)*((_QWORD *)this + 4);
  result = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( result )
  {
    result = (HWND)GetPropW(result, L"TaskbandHWND");
    *((_QWORD *)this + 4) = result;
  }
  return result;
}
