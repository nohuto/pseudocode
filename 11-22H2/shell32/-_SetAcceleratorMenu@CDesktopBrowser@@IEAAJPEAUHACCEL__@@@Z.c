/*
 * XREFs of ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x180078CEC
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18006EA14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180077E14 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::_SetAcceleratorMenu(CDesktopBrowser *this, HACCEL a2)
{
  HACCEL v4; // rcx

  v4 = (HACCEL)*((_QWORD *)this + 25);
  if ( a2 != v4 )
  {
    if ( v4 )
      DestroyAcceleratorTable(v4);
    *((_QWORD *)this + 25) = a2;
  }
  return 0LL;
}
