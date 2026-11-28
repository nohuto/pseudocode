/*
 * XREFs of IsShellDialogWindow @ 0x180213AD0
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007941C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsShellDialogWindow(HWND a1)
{
  return GetPropW(a1, L"Shell_Dialog_Window_Prop") != 0LL;
}
