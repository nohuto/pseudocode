/*
 * XREFs of ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _anonymous_namespace_::xxxSetForegroundCheckNoActivate
 *     EditionChangeForegroundQueueForMouseInput
 *     NtUserNavigateFocus
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 */

bool __fastcall xxxForceForegroundWindowNoRestoreFocus(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  PETHREAD *v5; // rbx

  v3 = a2;
  v5 = 0LL;
  if ( !(unsigned __int8)IsInputThread(a1, a2, a3) && gptiRit != gptiCurrent )
  {
    v5 = (PETHREAD *)gptiCurrent;
  }
  return (unsigned int)xxxSetForegroundWindow2(a1, v5, v3 | 0x40u) != 0;
}
