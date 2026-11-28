/*
 * XREFs of ?_DefWindowProc@CNotifySubclassWndProc@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18064C820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall CNotifySubclassWndProc::_DefWindowProc(
        CNotifySubclassWndProc *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  return DefSubclassProc(a2, a3, a4, a5);
}
