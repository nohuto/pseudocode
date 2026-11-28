/*
 * XREFs of ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x1800AD670
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800AD0B4 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 */

HWND __fastcall CProperTreeHost::CreateHWND(CProperTreeHost *this, HWND a2)
{
  CProperTreeHost::CreateHWNDInternal(this, a2);
  return (HWND)*((_QWORD *)this + 50);
}
