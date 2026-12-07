/*
 * XREFs of CheckGrantedAccess
 * Callers:
 *     ?_SwapMouseButton@@YAHH@Z
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     CheckCursorClipAccess
 *     EditionAreAllAccessGranted
 *     NtUserGetCaretBlinkTime
 *     xxxInjectTouchInput
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall CheckGrantedAccess(ACCESS_MASK a1, ACCESS_MASK a2)
{
  if ( RtlAreAllAccessesGranted(a1, a2) )
  {
    return 1LL;
  }
  UserSetLastError(5);
  return 0LL;
}
