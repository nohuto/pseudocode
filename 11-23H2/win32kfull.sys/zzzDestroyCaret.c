/*
 * XREFs of zzzDestroyCaret
 * Callers:
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     NtUserDestroyCaret
 *     xxxSBWndProc
 * Callees:
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     zzzInternalDestroyCaret
 */

__int64 zzzDestroyCaret()
{
  if ( !(unsigned int)UT_CaretSet(0LL) )
  {
    return 0LL;
  }
  zzzInternalDestroyCaret();
  return 1LL;
}
