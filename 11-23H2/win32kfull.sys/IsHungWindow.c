/*
 * XREFs of ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     EditionHandleHungWindow
 *     NtUserQueryWindow
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     PsW32ScreenSaver_Show
 * Callees:
 *     ?IsPumpingInputMsgs@@YA_NPEBUtagWND@@@Z
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 */

bool __fastcall IsHungWindow(const struct tagTHREADINFO **a1)
{
  return IsThreadHungTimeCheck(a1[2], gdwHungAppTimeout) || IsPumpingInputMsgs((const struct tagWND *)a1) == 0;
}
