/*
 * XREFs of ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x18031C210
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x18031CA10 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ComponentUIHostedAppFrame::IsApplicationTerminated(HANDLE *this)
{
  return WaitForSingleObject(this[19], 0) == 0;
}
