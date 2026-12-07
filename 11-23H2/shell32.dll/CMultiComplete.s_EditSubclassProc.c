/*
 * XREFs of ?s_EditSubclassProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

LRESULT __fastcall CMultiComplete::s_EditSubclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CMultiComplete *dwRefData)
{
  return CMultiComplete::_EditSubclassProc(dwRefData, hWnd, uMsg, wParam, lParam);
}
