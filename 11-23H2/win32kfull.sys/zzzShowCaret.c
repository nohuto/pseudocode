/*
 * XREFs of zzzShowCaret
 * Callers:
 *     NtUserShowCaret
 *     xxxEndScroll
 *     xxxSBTrackInit
 *     xxxSBWndProc
 * Callees:
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     zzzInternalShowCaret
 */

__int64 __fastcall zzzShowCaret(struct tagWND *a1)
{
  __int64 result; // rax

  result = UT_CaretSet(a1);
  if ( (_DWORD)result )
  {
    zzzInternalShowCaret();
    return 1LL;
  }
  return result;
}
