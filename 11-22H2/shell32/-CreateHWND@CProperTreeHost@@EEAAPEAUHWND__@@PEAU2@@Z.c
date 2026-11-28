/*
 * XREFs of ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x18001F090
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18001F0B4 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 */

HWND __fastcall CProperTreeHost::CreateHWND(CProperTreeHost *this, HWND a2)
{
  CProperTreeHost::CreateHWNDInternal(this, a2);
  return (HWND)*((_QWORD *)this + 50);
}
