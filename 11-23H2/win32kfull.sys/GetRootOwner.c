/*
 * XREFs of ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?SetTopmostEnum@@YAXPEAUtagWND@@HH@Z
 *     ?TrackBackground@@YAHPEAUtagWINDOWPOS@@PEAUtagWND@@1111@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     _anonymous_namespace_::EligibleWindow
 *     SetWindowGroupBand
 * Callees:
 *     ?GetRealOwner@@YAPEAUtagWND@@PEAU1@@Z
 */

struct tagWND *__fastcall GetRootOwner(struct tagWND *a1)
{
  struct tagWND *RealOwner; // rax
  __int64 v3; // r8

  while ( 1 )
  {
    RealOwner = GetRealOwner(a1);
    if ( !RealOwner || *(char *)(*((_QWORD *)RealOwner + 5) + 19LL) < 0 )
    {
      break;
    }
    a1 = RealOwner;
  }
  return (struct tagWND *)v3;
}
